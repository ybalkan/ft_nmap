#include "network.h"

/*
 * Burada kurgula (ft_capture_open, ft_capture_next, ft_capture_close).
 * libpcap oturumunun ömrünü bu modülde tut.
 * Okuma sonucu, zaman aşımı, atlanan kayıt ve hatayı ayrı bildir.
 * Paket verisinin yapısal geçerliliğini packet.c'ye bırak.
 */
