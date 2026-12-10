# Proje gereksinimleri

## Kod ve derleme kuralları

| Başlık | Subject’in istediği |
| --- | --- |
| Dil | C |
| Çalıştırılabilir dosya | `ft_nmap` |
| Zorunlu bölümde izinli kütüphaneler | Standart C kütüphanesi, `libpcap` ve `pthread` |
| Bağlama seçenekleri | Subject, `-lpcap` ve `-lpthread` seçeneklerini belirtir. |
| Makefile | Projeyi derlemeli, alışılmış kuralları içermeli ve yalnızca gerektiğinde yeniden derlemeli veya bağlamalı. |
| Hata yönetimi | Hatalar kontrollü ele alınmalı. Segmentation fault, bus error ve double free gibi beklenmedik sonlanmalar olmamalı. |
| Dosya düzeni | Kaynak dosyalarının adlandırması ve düzeni ekibe bırakılmış. |
| Gerçek Nmap | Programın gerçek `nmap` çalıştırması yasak. |

Makefile için `all`, `clean`, `fclean` ve `re` alışılmış örneklerdir. PDF bu isimleri tek tek sıralamadan alışılmış kuralları ister. Art arda iki `make` çalıştırarak ikinci çağrıda gereksiz derleme ve bağlama olup olmadığını kontrol edebilirsiniz.

## Programın zorunlu davranışları

- Yardım menüsü sunmalı.
- Tek IPv4 adresi veya hostname alabilmeli. Ayrıca bir dosyadan IPv4 adresi ve hostname listesi okuyabilmeli.
- FQDN girdisini ele almalı. PDF, DNS çözümlemesini zorunlu tutmadığını söylüyor. Hostname ve FQDN desteğinin nasıl gösterileceği ekip kararıdır.
- Thread sayısının seçilmesine izin vermeli. Varsayılan `0`, üst sınır `250`.
- `SYN`, `NULL`, `ACK`, `FIN`, `XMAS` ve `UDP` taramalarını desteklemeli. Her tür bağımsız çalışmalı ve birden çok tür eşzamanlı yürütülebilmeli. Tür seçilmezse altısı da kullanılmalı.
- Tekil portları ve port aralıklarını kabul etmeli. Varsayılan aralık `1–1024`, taranabilecek toplam port sayısı en fazla `1024`.
- Servis türünü/adını göstermeli. Servis sürümü zorunlu kapsamın dışında.
- Sonuçları ve geçen süreyi okunabilir biçimde raporlamalı.

## Ortam ve değerlendirme

Savunma için Linux çekirdeği `3.14`’ten büyük olan bir VM gerekiyor. PDF, değerlendirmenin Debian 7.0 stable üzerinde tasarlandığını belirtiyor. Değerlendirme insanlar tarafından yapılıyor ve Git deposundaki çalışma esas alınıyor.

## Bonus ve ekip kararları

PDF beş bonus fikri listeliyor. Bunlar DNS ve servis sürümü yönetimi, işletim sistemi tespiti, IDS/firewall atlatmaya yönelik seçenek, kaynak adresini gizleme ve ek seçenekler. Bonus ancak zorunlu bölüm tamamen ve hatasız çalışırsa değerlendirilir. Ek bonus kütüphanelerinin kullanımını gerekçelendirmek gerekir. `-v` ve `-V` bonus olarak kabul edilmez. [Subject III ve V, s. 4 ve 8](../ft_nmap_eng.pdf#page=9).

**Örneklerdeki tutarsızlıklar.** Kullanım ve yardım ekranında `--ports`, çalıştırma örneklerinde `--port` yazıyor. Uçlar dahil `70–90` ve `75–85` örnekleri sırasıyla 21 ve 11 port eder. PDF bunları 20 ve 10 gösteriyor.

**Ekip kararları.** Argüman ve hedef dosyası biçimleri serbest. Kılavuz `--ports` yazımını esas alıyor. FQDN ve DNS çözümleme sınırını, önerilen dosya biçimini ve girdi hatalarını [CLI sayfası](07-cli-and-inputs.md) açıklıyor.

Kaynak bölüm bilgisi, [subject v4.0, II–IV ve VI. bölümler, s. 3–7 ve 9](../ft_nmap_eng.pdf#page=4).
