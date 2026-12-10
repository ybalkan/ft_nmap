# Subject v4.0 kapsam denetimi

Bu tablo, PDF’de yer alan şartların kılavuzdaki karşılığını gösterir. Uygulama ve savunma doğrulamaları, program ve Makefile hazır olduğunda yapılacak.

| Subject | Kılavuzda karşılığı | Savunmada gösterilecek kanıt |
| --- | --- | --- |
| I–II, s. 2–3 | [Amaç](01-project-overview.md), [libpcap](05-libpcap.md), [pthread](06-pthread.md) | Nmap’in ödev kapsamına giren işlevleri ve iki kütüphanenin rolü açıklanır. |
| III, s. 4 | [Dil, izinli kütüphaneler ve Makefile](02-project-requirements.md) | C kaynakları, izinli bağımlılıklar, temiz ve artımlı derleme, kontrollü hata davranışı. |
| IV, s. 5 | [Girdiler ve sınırlar](07-cli-and-inputs.md) | `ft_nmap`, yardım, tek IPv4/hostname ve dosya girişi, FQDN, tekil port ve aralık, varsayılan 1–1024, en fazla 1024 port, varsayılan 0 ve en fazla 250 thread. |
| IV, s. 5–7 | [Tarama ve rapor](04-scanning-fundamentals.md), [test matrisi](../tests/test_cases.md) | Altı tür tek tek çalışır, çoklu tür eşzamanlı denenir ve seçim yokken altısı kullanılır. Servis türü, sonuç ve süre okunur. Gerçek Nmap çağrısı yapılmadığı kaynaklardan kontrol edilir. |
| V, s. 8 | [Bonus listesi ve değerlendirme şartı](02-project-requirements.md#bonus-ve-ekip-kararları) | Zorunlu bölüm bütünüyle çalıştıktan sonra seçilen bonus ve varsa ek kütüphane gerekçesi gösterilir. |
| VI, s. 9 | [Teslim ve savunma](10-testing-and-evaluation.md) | Temiz Git kopyası, doğru dosya adları ve Linux çekirdeği 3.14’ten büyük VM. Debian 7.0 stable, değerlendirmenin tasarlandığı ortam olarak geçer. |

## Savunmada risk oluşturabilecek yorumlar

1. **Çoklu seçim ve eşzamanlı yürütme.** Subject, birkaç türün eşzamanlı çalışmasını ister. Birden çok adı kabul eden CLI bu şartın yalnız girdi kısmını karşılar. Çalıştırma kanıtı ayrı tutulmalı.
2. **FQDN şartı ve DNS sınırı.** PDF FQDN girdisini ister ve DNS çözümlemesini zorunlu tutmaz. Yerel bir IPv4 eşlemesiyle uçtan uca deneme, yalnız metin olarak kabul edildiğini göstermekten daha doğrudan kanıt sağlar.
3. **Port sınırı ve örnek sayacı.** 1024 bir port adedi sınırıdır. Yardım ekranı `--ports` der, örnek komutlar `--port` yazar. Uçlar dahil örnek aralıkların doğru adetleri 21 ve 11’dir. PDF, dosyadaki birden fazla hedefle sınırın nasıl sayılacağını ayrıntılandırmaz. Kılavuzun tercihi, tekilleştirilmiş port kümesini en fazla 1024 portla sınırlayıp aynı kümeyi her hedefe uygulamaktır.
4. **Sonucun kesinliği.** PDF’nin örnek tablosu tür bazında sonuçla genel sonucu gösterir. Durumları birleştiren eksiksiz bir kural tanımlamaz. Servis adı etiketi gerçek uygulamanın sürümünü doğrulamaz. Birleştirme kararı, belirsiz kayıtlarla test edilmeli.
5. **VM ve teslim.** Çekirdek şartı, derleme bağımlılıkları ve paket yakalama davranışı savunmada kullanılacak VM’de doğrulanmalı. Temiz Git kopyasından derlemek, yanlış dosya adı ve yerelde kalmış dosya riskini azaltır.

[Resmî subject v4.0](../ft_nmap_eng.pdf).
