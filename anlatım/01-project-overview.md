# Proje amacı

Bir makinede ağ üzerinden erişilebilen servisler genellikle belirli portlarda dinler. Port taraması, bir hedefin seçilen portları hakkında gözlem yapıp bunların durumunu raporlar. `ft_nmap`, bu işi yapan Nmap’in port tarama özelliklerinin bir bölümünü C ile yeniden yazma projesidir.

## Bizden beklenen akış

1. Komut satırından tek hedef veya hedef listesi dosyası al.
2. Port ve tarama türü seçimlerini, varsa thread sayısıyla birlikte yorumla.
3. Seçilen tarama türlerine ait ağ gözlemlerini işle.
4. Her port için servis adını, tarama türlerine göre sonuçları ve genel sonucu okunabilir biçimde göster. Geçen süreyi belirt.

## Bu projede neden iki kütüphane var?

- `libpcap`, ağ trafiğindeki paketleri yakalayıp programda inceleyebilmek için kullanılır. Bir ağ olayının hangi hedef ve portla ilgili olduğunu anlayabilmek bu işin parçasıdır.
- `pthread`, işleri paralel yürütmek için kullanılır. Tek tek beklemek yerine bağımsız işleri birlikte ilerletebilmek tarama süresini azaltmayı hedefler. Paylaşılan sonuçlara güvenli erişim de bu konunun parçasıdır.

## Kapsam ve kazanımlar

Nmap, port taramanın yanında servis ve işletim sistemi tanıma gibi daha geniş özelliklere sahip bir ağ aracıdır. Bu ödevin zorunlu kapsamı IPv4 hedeflerinde seçilen portların altı tarama türüyle incelenmesi, servis türünün raporlanması ve thread kullanımını kapsar. Servis sürümü ve işletim sistemi tespiti PDF’de bonus fikirleri arasında yer alır. [Subject I, IV ve V, s. 2, 5–8](../ft_nmap_eng.pdf#page=3).

Tamamlandığında tesliminiz, `ft_nmap` adlı çalıştırılabilir dosyayı üreten C kaynakları ve Makefile’dan oluşur. Genel kullanım ve savunma koşulları için [proje gereksinimlerine](02-project-requirements.md) bakın.

Kaynak bölüm bilgisi, [subject v4.0, I–II ve IV. bölümler, s. 2–3 ve 5–7](../ft_nmap_eng.pdf#page=3).
