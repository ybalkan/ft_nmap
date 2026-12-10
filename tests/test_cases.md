# Yerel test matrisi

Durum, planlandı. Testler uygulama hazır olduğunda izole ve izinli Linux VM’de yürütülecek. [Test ve savunma kılavuzu](../anlatım/10-testing-and-evaluation.md).

| Alan | Senaryo | Beklenen gözlem |
| --- | --- | --- |
| Derleme | Temiz derleme, ikinci derleme, tek bir header değişikliği | Çalıştırılabilir dosya üretilir. İkinci derleme iş yapmaz. Header değişikliğinde yalnız bağımlı nesneler ve gerektiğinde bağlantı güncellenir. |
| Yardım | Tek başına yardım seçeneği | Seçenekler, biçimler ve sınırlar gösterilir. |
| Hedef | Loopback IPv4, yerel hostname, VM’de IPv4 ile eşleştirilmiş yerel FQDN ve karışık hedef dosyası | Tek hedef ve dosya yolları yerel uçtan uca senaryoda sonuç üretir. |
| Hatalı hedef | Bozuk IPv4, çözümleme hatası, okunamayan dosya veya iki hedef seçeneğini birlikte verme | Anlaşılır hata ve kontrollü çıkış. |
| Port | Varsayılan seçim, tekil port, karışık seçim, örtüşen aralıklar, 1024 ve 1025 farklı port | Varsayılan 1–1024. Önerilen tekilleştirme sonrası 1024 kabul edilir, 1025 reddedilir. |
| Hatalı port | Ters aralık, boş öğe, geçersiz sayı veya sınır dışı değer | Girdi aşamasında açıklayıcı hata. |
| Thread | Seçenek yok, 0, 1, 250, 251 ve negatif sayı | Varsayılan 0. İlk üç açık değer geçerli, 251 ve negatif değer geçersiz. |
| Tür seçimi | Altı tür ayrı ayrı, çoklu seçim, seçenek yok, geçersiz tür | Seçim uygulanır. Varsayılanda altı tür etkin. Geçersiz tür açıklanır. |
| Çoklu tür yürütme | İzole VM’de birkaç türü birlikte seç | Çalışma kaydı türlerin yürütme aralıklarının çakıştığını gösterir. Bir türün beklemesi diğerlerinin sonuçlarını kaybettirmez. |
| Sonuç ve servis | Elle hazırlanmış açık, kapalı, belirsiz ve servis adı bilinmeyen kayıtlar | Tür bazındaki sonuçlar korunur, genel durum ve süre gösterilir. Bilinmeyen isim için belirgin bir gösterim kullanılır. |
| Tutarlılık | Aynı yerel senaryoda seri ve paralel çalıştırma | Hedef ve port kayıtları eksiksiz ve tutarlı kalır. Süre farkı ayrı kaydedilir. |
| Kaynaklar | Dosya okuma hatası, yakalama kaynağı açılamaması ve kısmi thread başlatma | Açılmış kaynaklar kapanır, başladıysa thread’ler sonlanır ve hata raporlanır. |
| VM ve teslim | Temiz Git kopyasında doğru dosya adlarıyla derleme, çekirdek ve gerekli kütüphaneler, yerel yakalama testi | Savunma adımları aynı VM’de tekrarlanabilir. Yetki ya da arayüz hatasında program kontrollü çıkar. |

[`targets.txt`](targets.txt) yalnız loopback ve yerel hostname girdileri içerir. FQDN denemesi için adı VM içinde yerel olarak tanımlayın.
