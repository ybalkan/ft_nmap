# Tarama türleri ve sonuçlar

Subject altı tarama türünü zorunlu tutuyor. Her tür tek başına seçilebilmeli, birden çok tür de aynı çalıştırmada kullanılabilmeli. Kullanıcı tür seçimi yapmadığında altısı birlikte değerlendirilir.

## SYN

TCP bağlantısının başlangıcına ilişkin tepkileri inceler. Sonuç TCP uç noktasıyla ilgilidir.

## NULL

TCP kontrol bayraklarının boş olduğu durumu ele alır. Gözlemin yorumlanmasında karşı tarafın TCP davranışı rol oynar.

## ACK

TCP trafiğinin geçişi ve filtrelenmesi hakkında gözlem sağlar. `Unfiltered` durumu erişilebilirlik hakkında bilgi verirken servis durumunu belirsiz bırakabilir.

## FIN

TCP bağlantısının kapanışıyla ilişkilendirilen `FIN` bayrağının bulunduğu durumu inceler.

## XMAS

Birden fazla TCP kontrol bayrağının birlikte kullanıldığı durumu inceler.

## UDP

UDP portlarını inceler. UDP’de TCP’nin bağlantı kurma adımları bulunmaz. Cevap gelmemesinin birden fazla açıklaması olabileceği için sonuç belirsiz kalabilir.

## Sonuçları okumak

| Durum | Nasıl okunur? |
| --- | --- |
| `Open` | Portta bir hizmetin trafik kabul ettiğine işaret eder. |
| `Closed` | Portta ilgili protokol için dinleyen bir hizmet bulunmadığına işaret eder. |
| `Filtered` | Filtreleme nedeniyle portun açık veya kapalı olduğu belirlenememiştir. |
| `Unfiltered` | Trafik geçebiliyor görünür. Portun açık veya kapalı olduğu bu gözlemle belirlenememiştir. |
| `Open\|Filtered` | Gözlem, açık ve filtrelenmiş durumları birbirinden ayırmaya yetmemiştir. |

`Open|Filtered` gibi bir sonuç, belirsizliğin de raporlanabileceğini gösterir. Farklı tarama türleri farklı özellikleri gözlemlediğinden aynı port için ayrı ayrı sonuçlar görülebilir.

## Çıktıda ne görünmeli?

Subject’in örnek çıktıları hedefi, port sayısını, tarama türlerini, thread sayısını ve geçen süreyi gösteriyor. Port tablosunda port numarası, varsa servis adı, tür bazında sonuçlar ve genel bir sonuç yer alıyor. `80` için `http`, servis adı alanına verilebilecek bir örnek. Bu alan servis sürümünden bağımsızdır.

PDF, her tür için sonuçları birleştiren ayrıntılı bir kural tablosu vermiyor. Çıktı biçimini ve genel sonucun nasıl belirlendiğini ekipçe tutarlı biçimde belgeleyin.

Port ve protokol üzerinden bulunan servis adı bir etikettir. Gerçekte çalışan uygulamayı doğrulamak uygulama katmanından ayrı bir gözlem gerektirir. Savunmada tür bazında sonuçla genel sonucu ve servis etiketiyle doğrulanmış servis bilgisini açıklayabilin. [Nmap port durumları](https://nmap.org/book/man-port-scanning-basics.html).

Kaynak bölüm bilgisi, [subject v4.0, IV. bölüm, s. 5–7](../ft_nmap_eng.pdf#page=6).
