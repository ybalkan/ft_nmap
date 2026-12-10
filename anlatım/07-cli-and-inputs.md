# Komut satırı ve girdiler

| Seçenek | Ne yapar? | Varsayılan veya sınır |
| --- | --- | --- |
| `--help` | Kullanımı ve seçenekleri gösterir. | Yardım menüsü zorunlu. |
| `--ip` | Tek hedef alır. Subject, IPv4 adresi ve hostname belirtir. | Tek hedef biçimi. |
| `--file` | Hedef listesini dosyadan okur. | Dosyanın biçimini ekip belirleyebilir. |
| `--ports` | Tekil portlar, aralıklar veya bir karışımını alır. | Varsayılan `1-1024`, seçilen toplam port sayısı en fazla `1024`. |
| `--speedup` | Paralel çalışmada kullanılacak thread sayısını seçer. | Varsayılan `0`, en fazla `250`. |
| `--scan` | Bir veya birden fazla tarama türü seçer. | Verilmezse altı türün tamamı seçilir. |

Subject iki hedef giriş biçimi gösteriyor. Bir çalıştırmada `--ip` ile tek hedef veya `--file` ile dosya kullanılıyor. Dosya için satır başına bir hedef, komut satırında birden fazla tarama türü için virgülle ayırma, ekipçe seçilebilecek kolay biçimlerdir. Seçtiğiniz biçimi `--help` çıktısına yazın.

## Girdiyi okurken dikkat edilecekler

- `1,2,3` bir liste, `1-10` bir aralık, `1,5-15` ikisinin bir karışımıdır. `1024` sınırı, seçilen port adediyle ilgilidir. Örneğin `8443` tek port seçer.
- FQDN, `host.example` gibi tam bir alan adıdır. Subject bu girdilerin ele alınmasını ister ve DNS çözümlemesini zorunlu tutmadığını söyler. Savunma için yerel olarak IPv4 ile eşleştirilmiş bir FQDN ile girişten sonuca kadar akışı doğrulamak ve çözümlenemeyen ad için anlaşılır hata göstermek önerilen uygulama yaklaşımıdır.
- `--speedup` varsayılanının `0` olması bir gereksinimdir. Ek worker thread açmadan ana akışta çalışmak bu değere verilebilecek bir uygulama anlamıdır.
- Eksik değerler, ters port aralığı, tanınmayan tarama türü, `250` üzeri thread sayısı ve okunamayan dosya, girdi tarafında kontrol edilecek örneklerdir.

## Önerilen girdi sözleşmesi

| Alan | Önerilen davranış |
| --- | --- |
| `--help` | Tek başına başarıyla yardım gösterir ve çıkış yapar. |
| `--ip`, `--file` | Normal çalıştırmada tam olarak biri verilir. Boş hedef, birlikte kullanım ve okunamayan dosya açıklanır. |
| Hedef dosyası | Her dolu satır bir hedef içerir. Çevresindeki boşlukları kırpın. Hatalı satırı satır numarasıyla gösterin. |
| `--ports` | Ondalık değer ve uçları dahil aralıklar virgülle ayrılır. Örtüşmeler tekilleştirilir. `1–65535` dışındaki değerler, ters aralık ve boş öğeler hata verir. |
| `--speedup` | `0–250` aralığında bir tam sayı beklenir. Eksik değer, negatif sayı ve sayısal taşma reddedilir. |
| `--scan` | Virgülle ayrılan bilinen tarama adları seçilir. Boş veya bilinmeyen adlara hata verilir. |

Doğrulanmış yapılandırma hedef kaynağını, port kümesini, tarama türlerini ve thread sayısını taşır. Girdi ayrıştırılırken ortaya çıkan hatalar çalışma başlamadan bildirilir.

## PDF’deki örnek farkları

Kullanım satırı ve yardım örneği `--ports`, çalıştırma örnekleri ise `--port` yazıyor. Bu kılavuz kullanım satırındaki `--ports` adını esas alır. Çalıştırma örneklerindeki port sayıları da uçlar dahil okunan aralıklarla uyuşmuyor. Örneğin `70–90`, iki uç dahil `21` port eder. Programın sayacı için gerçekten seçilen portları esas almak uygun bir uygulama tercihidir.

Kaynak bölüm bilgisi, [subject v4.0, IV. bölüm, s. 5–7](../ft_nmap_eng.pdf#page=6).
