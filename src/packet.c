#include "packet.h"

/*
 * Burada kurgula (ft_packet_read).
 * Bağlantı katmanı biçimini doğrula. Her alanı okumadan önce uzunluğu kontrol et.
 * Kısa veya desteklenmeyen veriyi kontrollü biçimde atla.
 * Çıkış yapısı yalnız sahip olduğu alanları taşır; ham paket belleğini saklama.
 */
