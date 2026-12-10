#ifndef FT_PACKET_H
#define FT_PACKET_H

#include <stdbool.h>
#include "ft_nmap.h"

typedef struct s_ft_packet_view
{
    t_ft_protocol protocol;
    char source_ipv4[FT_IPV4_TEXT_SIZE];
    char destination_ipv4[FT_IPV4_TEXT_SIZE];
    bool has_ports;
    uint16_t source_port;
    uint16_t destination_port;
} t_ft_packet_view;

/* captured_size okunabilir sınırdır. Görünüm yakalama belleğini ödünç almaz. */
bool ft_packet_read(int link_type, const uint8_t *bytes, size_t captured_size,
    t_ft_packet_view *packet);

#endif
