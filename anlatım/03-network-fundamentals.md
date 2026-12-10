# Ağ temelleri

## Makineden ağa

Ağ, cihazların ortak kurallar kullanarak veri alışverişi yapmasını sağlar. İstemci (client) bir servisten işlem ister, sunucu (server) bu istekleri karşılar. Bir program aynı anda farklı bağlantılarda iki rolü de üstlenebilir.

OSI, ağ işlevlerini yedi katmana bölen kavramsal bir modeldir. TCP/IP modeli bu projede daha doğrudan bir okuma sırası sunar. Bağlantı katmanında Ethernet, internet katmanında IPv4 ve ICMP, taşıma katmanında TCP ve UDP, uygulama katmanında HTTP ve DNS gibi protokoller görülür. Yakalanan veri okunurken iç içe gelen bu katmanların sınırları ayrı ele alınır.

## Arayüz, adres ve servis

| Kavram | Projedeki karşılığı |
| --- | --- |
| Network interface | Ağ trafiğinin geçtiği fiziksel veya sanal arayüz. Loopback, aynı makinedeki yerel denemelerde kullanılır. |
| Ethernet ve MAC address | Ethernet yerel ağda çerçeveler taşır. MAC adresleri bu bağlantı katmanındaki uçları belirtir. Yakalanan her veri Ethernet biçiminde olmayabilir. |
| IPv4 address | Ağ katmanında hedefi tanımlar. Programın hedef girdi biçimlerinden biridir. |
| Subnet mask | IPv4 adresinin ağ ön ekini belirtir. Subject’in tek hedef ve dosyadan liste kapsamı için ağ temeli olarak öğrenilir. |
| Port ve service | Port taşıma protokolündeki uç noktayı belirtir. Servis, o uç noktada dinleyen uygulamanın sunduğu işlevdir. Aynı numaranın TCP ve UDP karşılıkları ayrıdır. |
| Hostname, FQDN ve DNS | Hostname hedefin adıdır. FQDN, alan adı hiyerarşisindeki tam adıdır. DNS ad çözümlemesinde kullanılır. Subject, FQDN girdisini işleyebilmeyi ister. |

## Taşıma ve paket yapısı

TCP bağlantı durumunu takip eder. Bağlantının başlangıcında three-way handshake olarak bilinen SYN, SYN-ACK ve ACK alışverişi vardır. TCP bayrakları bağlantının aşaması hakkında bilgi taşır. UDP bağlantı kurmadan datagram iletir. ICMP, IPv4 için hata ve durum bildirimleri taşır. Bu farklılıklar, ağdan gelen gözlemlerin anlamını değiştirir. [TCP standardı, RFC 9293](https://www.rfc-editor.org/rfc/rfc9293.html).

Socket, programın işletim sistemindeki ağ yığınıyla iletişim kurduğu uç noktadır. Raw socket, paket katmanına daha doğrudan erişim sağlayan bir socket türüdür. Program içinde soket kaynaklarının yaşam döngüsü ağ katmanına aittir. [Linux socket(7)](https://man7.org/linux/man-pages/man7/socket.7.html).

Header, protokolün adres, uzunluk veya kontrol bilgisi gibi alanlarını taşır. Payload, header’ın taşıdığı veridir ve başka bir katmanın header’ını içerebilir. Network byte order, birden çok baytlı alanların ağdaki sırasını tanımlar. Checksum veri bozulmalarını tespit etmeye yardımcı olur. Paket uzunluğu, alanlara erişmeden önce kontrol edilmelidir.

Firewall trafiği kurallara göre geçirebilir veya engelleyebilir. Timeout, gözlem için ayrılan sürenin bitmesidir. Cevabın süre içinde gelmemesi bir gözlemdir ve tek başına portun gerçek durumunu kesinleştirmez. [Nmap port durumları](https://nmap.org/book/man-port-scanning-basics.html).

## Savunmada

IPv4 adresi, MAC adresi ve portun neyi tanımladığını; TCP, UDP ve ICMP’nin rollerini; kısa bir paketin neden doğrudan okunamayacağını açıklayabilin.

Proje kapsamı için [subject IV, s. 5–7](../ft_nmap_eng.pdf#page=6).
