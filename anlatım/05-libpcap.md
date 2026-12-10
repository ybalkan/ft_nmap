# libpcap ve paket yakalama

Packet capture, seçilen arayüzde gözlemlenen ağ paketlerinin bir programa aktarılmasıdır. `libpcap` bu işi bir yakalama oturumu üzerinden yapmaya yarayan kütüphanedir. `ft_nmap` mimarisinde oturum ve paket okuma `capture.c`, ham verinin yapısal yorumlanması `packet.c` kapsamındadır.

## Bir gözlemin yaşam döngüsü

1. Yerel VM’de gözlem yapılacak arayüz belirlenir. Fiziksel ve sanal arayüzlerin görünür trafiği değişebilir.
2. Yakalama oturumu açılır. Capture filter, inceleme kapsamına girmeyen trafiği ayıklamak için kullanılır.
3. Program paketin yakalanmış uzunluğunu ve bağlantı katmanı biçimini dikkate alarak veriyi değerlendirir. Yakalama, paketin tamamını içermeyebilir. [The Tcpdump Group libpcap kılavuzu](https://github.com/the-tcpdump-group/libpcap/blob/master/pcap.3pcap.in).
4. Okuma beklemesi, yakalama hatası ve gözlem süresinin dolması ayrı durumlar olarak ele alınır.
5. Oturum açılmışsa iş bitiminde veya hata yolunda sahibi tarafından kapatılır.

Paket gönderme ağ trafiği üretir. Paket yakalama arayüzde görülen veriyi okur. Bu iki işin ayrı sorumluluklar olması, testte bilinen yerel trafikle yakalama katmanını tek başına incelemeyi kolaylaştırır.

## Projede ve savunmada

- Hangi arayüzün hangi trafiği görebileceğini açıklayın.
- Geçici yakalama verisinin ömrünü ve hangi durumda kalıcı bir kayıt gerektiğini takip edin.
- Kısa yakalanmış paket, yakalama hatası ve zaman aşımının raporda nasıl ayrılacağını açıklayın.

[Subject II ve IV, s. 3 ve 5–7](../ft_nmap_eng.pdf#page=4).
