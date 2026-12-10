# Teslim ve savunma

Subject, çalışmanın Git deposuna teslim edilmesini ister. Savunmada deponun içeriği değerlendirilir. Linux çekirdeği `3.14`’ten büyük olan bir VM hazırlayın. PDF’ye göre değerlendirme Debian 7.0 stable üzerinde tasarlanmış.

## Test ortamı ve ölçüm

Ağ testleri yerel, izole ve izinli Linux VM’de planlandı. İlk kontrolde ayrıştırma, varsayılanlar ve çıktı tablosu ağ trafiğinden bağımsız örneklerle değerlendirilebilir. Sonra aynı yerel senaryoda seri ve paralel koşuların sonuç kapsamı karşılaştırılır. Süre ölçümünde girdiyi, worker sayısını ve tekrarlar arasındaki farkı kaydedin. [Ayrıntılı test matrisi](../tests/test_cases.md).

## Teslim kontrol listesi

- [ ] Temiz bir derleme `ft_nmap` dosyasını üretiyor. İkinci `make` çağrısı gereksiz derleme ve bağlama yapmıyor.
- [ ] `--help` seçenekleri ve seçtiğimiz giriş biçimlerini açıklıyor.
- [ ] `--ip` ve `--file` ayrı ayrı çalışıyor. IPv4 ve hostname/FQDN girdileri denenmiş.
- [ ] Tekil port, aralık ve karışık seçimler çalışıyor. Varsayılan `1–1024` ve en fazla `1024` port sınırı doğrulanmış.
- [ ] Altı tarama türünün her biri tek başına çalışıyor. Birden çok türün eşzamanlı yürütüldüğü bir deneme var. `--scan` yokken altısı da kullanılıyor.
- [ ] Thread sayısı verilmediğinde `0` uygulanıyor. `250` sınırı ve sınırın üzerindeki girdiler denenmiş.
- [ ] Servis türü/adı, tarama sonuçları ve geçen süre okunabiliyor.
- [ ] Geçersiz girdiler ve kaynak hataları kontrollü işleniyor.
- [ ] Zorunlu bölüm yalnızca izin verilen kütüphaneleri kullanıyor. Program gerçek `nmap` çağırmıyor.
- [ ] Teslim edilecek kaynaklar ve Makefile Git deposunda. Proje savunma VM’inde denenmiş.

## Savunmada açıklayabilmeniz gerekenler

- Bir hedef girdisinden port tablosuna kadar programın akışı nasıl ilerliyor?
- Tür bazında bir sonuç ile genel sonuç arasındaki ilişki ne?
- Birden çok thread aynı sonuç verisine eriştiğinde veri tutarlılığı nasıl sağlanıyor?
- Bir işlem yarıda kalırsa program hangi kaynakları kapatıyor?
- Makefile, kaynak veya başlık dosyası değiştiğinde neyi yeniden derliyor?

## Bonus

Bonus ancak zorunlu bölüm eksiksiz ve hatasız çalıştığında değerlendirilir. PDF’deki fikirlerin tamamı ve bonus kuralları [gereksinimler sayfasında](02-project-requirements.md#bonus-ve-ekip-kararları).

- [ ] Zorunlu bölümün tüm maddeleri tamamlandı.
- [ ] Seçilen bonusun amacı ve ek bağımlılıkları açıklanabiliyor.
- [ ] Bonus denemeleri yerel VM’de yapıldı ve zorunlu işleyiş yeniden doğrulandı.

Kaynak bölüm bilgisi, [subject v4.0, III–VI. bölümler, s. 4–9](../ft_nmap_eng.pdf#page=5). Savunma soruları hazırlık içindir.
