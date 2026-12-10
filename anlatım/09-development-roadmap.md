# Öğrenme ve geliştirme yol haritası

## Öğrenme sırası

| Sıra | Konu | Bittiğinde açıklayabileceğiniz şey |
| --- | --- | --- |
| 1 | [Subject analizi](02-project-requirements.md) | Teslim, varsayılanlar, sınırlar ve ekipçe seçilecek biçimler. |
| 2 | [Ağ temelleri](03-network-fundamentals.md) | Arayüz, adres, port ve servis ilişkisi. |
| 3 | [TCP, UDP ve ICMP](03-network-fundamentals.md#taşıma-ve-paket-yapısı) | Bağlantı, datagram ve kontrol bildirimlerinin farklı rolleri. |
| 4 | [Socket programming](03-network-fundamentals.md#taşıma-ve-paket-yapısı) | Ağ uç noktası ve kaynağın yaşam döngüsü. |
| 5 | [Tarama türleri](04-scanning-fundamentals.md) | Tür bazında gözlemler, genel sonuç ve belirsizlik. |
| 6 | [libpcap](05-libpcap.md) | Yerel yakalama, paket sınırları ve temizleme. |
| 7 | [pthread](06-pthread.md) | Thread yaşam döngüsü, yarış durumları ve süre ölçümü. |
| 8 | [Yazılım mimarisi](08-architecture.md) | Modül sınırları, kaynak sahipliği ve hata yayılımı. |

## Geliştirme kontrol listesi

- [x] **1. Proje başlangıcı.** Dosya ağacını ve modül sınırlarını belirle. Gereksinimler okundu. Çıktı, `src/` içinde modül notları, `includes/` içinde tipler ve prototipler ile proje kılavuzu.
- [ ] **2. Derleme.** Bağımlılık takibini öğren. İskelete dayanan Makefile, çalışır bir giriş noktası eklendikten sonra temiz ve artımlı derlemeyi geçsin.
- [ ] **3. Argümanlar.** `cli.c` içinde seçenek biçimlerini ve hata mesajlarını tasarla. Derleme girişi hazırken yardım ve eksik değer davranışı denenebilsin.
- [ ] **4. Yapılandırma.** `cli.c` ve `cli.h` ile varsayılanları ve hedef seçeneklerinin uyumunu doğrula. Seçenek okumadan çıkan değerler tek yerde doğrulanabilsin.
- [ ] **5. Hedefler.** `target.c` içinde IPv4, hostname ve dosya girişini ele al. Yapılandırma hazırken bozuk ve okunamayan girdiler kontrollü sonuçlansın.
- [ ] **6. Portlar.** `ports.c` içinde tekil değer, aralık, tekrar ve sınırları ele al. 1024 ve 1025 farklı port senaryoları ölçülebilsin.
- [ ] **7. Sonuç modeli.** `result.c` içinde kayıt ve tablo görünümünü örnek verilerle tasarla. Tür bazında sonuç ve belirsizlik okunabilsin.
- [ ] **8. Ağ kaynakları.** Socket ve arayüz konularından sonra `network.c` yaşam döngüsünü yerel VM’de değerlendir. Başlatma hatası ve temizleme gözlemlenebilsin.
- [ ] **9. Paket işleme.** Header ve uzunluk bilgisiyle `packet.c` sınır kontrollerini dene. Kısa örnek veri güvenle işlenebilsin.
- [ ] **10. Yakalama.** `capture.c` oturumunu sahiplik kurallarına bağla. Bilinen yerel trafik ve oturum hatası ile doğrulanabilsin.
- [ ] **11. Tarama yönetimi.** Girdi, ağ gözlemleri ve sonuç modeli hazırken `scanner.c` seçim davranışını doğrula. Tek, çoklu ve varsayılan altı tür ayrı test edilebilsin.
- [ ] **12. Eşzamanlılık.** Seri davranış doğrulandıktan sonra `thread.c` ile worker yaşam döngüsünü bağla. Sonuç tutarlılığı ve kısmi başlatma senaryoları geçsin.
- [ ] **13. Servis etiketi.** Sonuç modeline `service.c` verisini ekle. Protokole göre etiket ve bilinmeyen servis durumu gösterilsin.
- [ ] **14. Hata ve temizleme.** `main.c` ve kaynak sahibi modüllerde başarısızlık yollarını gözden geçir. Her açılan kaynak bir kez serbest bırakılsın.
- [ ] **15. Test.** [Yerel test matrisini](../tests/test_cases.md) tamamla. Girdi, kaynak ve tutarlılık sonuçlarını kaydet.
- [ ] **16. Savunma.** [Teslim kontrol listesini](10-testing-and-evaluation.md) VM’de doğrula. Ekip, mimari ve sınır kararlarını açıklayabilsin.
