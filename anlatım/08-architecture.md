# Yazılım mimarisi

Bu düzen ekip için bir uygulama önerisidir. Subject, dosya adlarını ve organizasyonu ekibe bırakır. [Subject III–IV, s. 4–7](../ft_nmap_eng.pdf#page=5).

## Kavramsal akış

Diyagram, bileşenler arasındaki iş ve veri akışını gösterir. Çağrı sırası geliştirme sırasında netleşecek.

```mermaid
flowchart TD
    Input["Kullanıcı girdisi"] --> CLI["CLI ve yapılandırma"]
    CLI --> Targets["Hedef ve port yönetimi"]
    Targets --> Scan["Tarama sürecini yönetme"]
    Scan --- Thread["Thread yönetimi"]
    Scan --- Network["Ağ kaynakları"]
    Scan --- Packet["Paket işleme"]
    Scan --- Capture["Paket yakalama"]
    Scan --> Results["Sonuçlar"]
    Results --> Report["Servis adı, çıktı ve süre"]
    Report --> Cleanup["Kaynakları temizleme"]
    CLI -. "hata" .-> Cleanup
    Scan -. "hata" .-> Cleanup
```

## Kaynak dosyaları

| Dosya | Sorumluluk |
| --- | --- |
| `main.c` | Giriş noktası, bileşenlerin çağrılması, çıkış durumu ve üst düzey temizleme. |
| `cli.c` | Argüman tanıma, yardım, seçeneklerin uyumu ve doğrulanmış çalışma yapılandırması. |
| `target.c` | IPv4, hostname, FQDN, hedef dosyası ve hedef listesinin yaşam döngüsü. |
| `ports.c` | Tekil değerler, liste, aralık, tekilleştirme ve port adedi sınırı. |
| `network.c` | Ağ kaynaklarının açılması, kullanılması ve kapatılması. |
| `packet.c` | Paket yapısı ve güvenli sınır kontrolleri. |
| `capture.c` | `libpcap` oturumu, arayüz, filtre, yakalanan veri ve okuma durumları. |
| `scanner.c` | Seçilen tarama türlerini ve bunlara ait gözlem akışını yönetme. Altı tür başlangıçta aynı modülde ele alınır. |
| `thread.c` | Worker yaşam döngüsü, iş paylaşımı, eşzamanlama ve kısmi başlatma sonrası temizleme. |
| `service.c` | Port ve taşıma protokolüne göre servis etiketi bulma. |
| `result.c` | Tür bazında gözlemler, genel sonucu oluşturma ve raporlama. |
| `utils.c` | Birden çok modülde gerçekten kullanılan küçük yardımcı işlemlere ayrılmış yer. |

## Header sınırları

| Header | Arayüzü ve kullanıldığı yer |
| --- | --- |
| `ft_nmap.h` | Ortak proje türleri ve sabitleri. Modüller arasında gerçekten ortak olan tanımlarla sınırlı tutulur. |
| `cli.h` | Yapılandırma ve girdi sözleşmesi. `main.c`, `cli.c`, `target.c` ve `ports.c` ile ilişkili. |
| `network.h` | Ağ ve yakalama yaşam döngüsü. `network.c`, `capture.c` ve `scanner.c` kullanır. |
| `packet.h` | Paket verisinin güvenli okunması ve yorumlanmış paket görünümü. `packet.c`, `capture.c` ve `scanner.c` kullanır. |
| `scanner.h` | Tarama türleri ve üst düzey çalışma arayüzü. `main.c` ile `scanner.c` arasındaki sınır. |
| `thread.h` | Worker başlatma, tamamlanma ve eşzamanlama arayüzü. `thread.c` ve `scanner.c` kullanır. |
| `result.h` | Sonuç modeli, rapor ve servis etiketi arayüzü. `result.c`, `service.c` ve sonuç üreten bileşenler kullanır. |

Header’lar yalnız gereken türleri içermeli. `libpcap` ayrıntılarını yakalama bileşeninde, `pthread` ayrıntılarını thread bileşeninde tutmak bağımlılıkların yayılmasını azaltır.

## Veri ve kaynak sahipliği

| Veri / kaynak | Sahibi ve ömrü |
| --- | --- |
| Yapılandırma | Ana akış doğrulandıktan sonra sahiplenir. Çalışma sırasında salt okunur kullanılır. |
| Hedef listesi ve port kümesi | Hedef ve port modülleri üretir. Başarıyla devredildiğinde ana akış işi bitirene kadar saklar. Yarım okuma başarısızsa üretici kısmi veriyi temizler. |
| Ağ ve yakalama kaynakları | İlgili bileşen açtığı kaynağı kapatır. Kapatma, o kaynağı kullanan tüm akışlar tamamlanınca yapılır. |
| Thread ve eşzamanlama kaynakları | Thread modülü başarıyla oluşturulan kaynakları izler ve temizler. |
| Gözlem ve sonuçlar | Sonuç bileşeni hedef, protokol, port ve tür bazında veriyi saklar. Raporlama tamamlanmış kayıtları kullanır. |

```mermaid
flowchart LR
    Main["Ana akış"] --> Config["Yapılandırma ve girdiler"]
    Main --> Run["Çalışma kaynakları"]
    Run --> Workers["Worker yaşam döngüsü"]
    Run --> IO["Ağ ve yakalama"]
    Run --> Results["Sonuç belleği"]
    Workers -->|tamamlanır| Cleanup["Serbest bırakma"]
    IO --> Cleanup
    Results -->|raporlandıktan sonra| Cleanup
```

Hata bilgisi, sorunu anlayacak kadar bağlamla üst akışa dönmelidir. Girdi hatası, çalışma zamanı hatası, geçerli bir zaman aşımı gözlemi ve servis adının bilinmemesi farklı durumlardır.

## Makefile ve Git planı

- `src/` kaynaklarından `build/` altında ayrı nesne dosyaları üretin. Her nesne yalnız kullandığı header’lara bağımlı olsun. Nesne değiştiğinde gerektiği kadar yeniden bağlayın.
- Varsayılan `all` hedefi `ft_nmap` üretsin. `clean` ara çıktıları, `fclean` ayrıca çalıştırılabilir dosyayı temizlesin. `re` temiz derlemeyi doğru sırayla tamamlasın.
- Bağlama aşamasını subject’te belirtilen `-lpcap` ve `-lpthread` için planlayın. Hedef adları alışılmış örneklerdir. [Subject II–III, s. 3–4](../ft_nmap_eng.pdf#page=4).
- [Git dışı bırakma listesi](../.gitignore), çalıştırılabilir dosyayı, nesneleri, bağımlılık çıktılarını, `build/` ve kişisel editör dosyalarını kapsıyor. Makefile, ilk geliştirme adımında eklenecek.
