# ft_nmap

## Project Overview

`ft_nmap`, 42 kapsamında Nmap’in port tarama özelliklerinin bir bölümünü C ile yeniden geliştirme projesidir. Proje şu anda dokümantasyon ve mimari hazırlık aşamasında.

## Project Objectives

IPv4 ağ trafiğini yorumlamayı, `libpcap` ile paket yakalamayı, `pthread` ile paralel çalışmayı ve bu bileşenlerin kaynaklarını güvenli biçimde yönetmeyi öğrenmek.

## Features

Planlanan zorunlu kapsam, IPv4 ve hostname hedefleri, hedef dosyası, port seçimi, altı tarama türü, ayarlanabilir thread sayısı, servis adı ve süreyi içeren sonuç raporudur.

## Technical Stack

C, standart C kütüphanesi, `libpcap`, `pthread` ve Makefile. Savunma ortamı Linux çekirdeği `3.14`’ten büyük bir VM.

## Project Architecture

Girdi ve yapılandırma, ağ bileşenleri, eşzamanlılık ve raporlama kendi sorumluluklarına göre düzenlenecek. Modül sınırları ve kaynak sahipliği [mimari planda](anlatım/08-architecture.md) yer alıyor.

## Project Structure

```text
ft_nmap/
├── .gitignore
├── README.md
├── ft_nmap_eng.pdf
├── Makefile                           (planlanan)
├── includes/
│   ├── ft_nmap.h
│   ├── cli.h
│   ├── network.h
│   ├── packet.h
│   ├── scanner.h
│   ├── thread.h
│   └── result.h
├── src/
│   ├── main.c
│   ├── cli.c
│   ├── target.c
│   ├── ports.c
│   ├── network.c
│   ├── packet.c
│   ├── capture.c
│   ├── scanner.c
│   ├── thread.c
│   ├── service.c
│   ├── result.c
│   └── utils.c
├── anlatım/
│   ├── README.md
│   ├── 01-project-overview.md
│   ├── 02-project-requirements.md
│   ├── 03-network-fundamentals.md
│   ├── 04-scanning-fundamentals.md
│   ├── 05-libpcap.md
│   ├── 06-pthread.md
│   ├── 07-cli-and-inputs.md
│   ├── 08-architecture.md
│   ├── 09-development-roadmap.md
│   ├── 10-testing-and-evaluation.md
│   └── 11-subject-audit.md
└── tests/
    ├── targets.txt
    └── test_cases.md
```

## Documentation

Konu sırası [Türkçe dokümantasyon dizininde](anlatım/README.md). Zorunlu kapsam, bonus ve savunma riskleri [subject denetiminde](anlatım/11-subject-audit.md).

## Development Roadmap

İlk öğrenme konusu IPv4, TCP ve UDP. İlk geliştirme hedefi, Linux VM’de derleme girişini kurup yardım ekranı ve girdi doğrulamayı başlatmak. [Öğrenme ve geliştirme yol haritası](anlatım/09-development-roadmap.md).

## Build and Usage

Kaynak dosyaları modül notlarını, header dosyaları başlangıç tiplerini ve fonksiyon prototiplerini içerir. Fonksiyon gövdeleri, Makefile ve çalıştırılabilir dosya geliştirme aşamasında eklenecek. [Makefile planı](anlatım/08-architecture.md#makefile-ve-git-planı) ve [CLI sözleşmesi](anlatım/07-cli-and-inputs.md).

## Testing

Yerel, izole Linux VM için [test matrisi](tests/test_cases.md) ve [teslim kontrol listesi](anlatım/10-testing-and-evaluation.md) hazır.

## References

- [ft_nmap subject v4.0](ft_nmap_eng.pdf)
- [Nmap port durumları](https://nmap.org/book/man-port-scanning-basics.html)
- [Linux pthreads(7)](https://man7.org/linux/man-pages/man7/pthreads.7.html)
- [TCP standardı, RFC 9293](https://www.rfc-editor.org/rfc/rfc9293.html)
