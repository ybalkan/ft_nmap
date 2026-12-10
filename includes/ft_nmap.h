#ifndef FT_NMAP_H
#define FT_NMAP_H

#include <stddef.h>
#include <stdint.h>

#define FT_MAX_PORTS 1024
#define FT_DEFAULT_PORT_LAST 1024
#define FT_MAX_THREADS 250
#define FT_IPV4_TEXT_SIZE 16

/* Ortak hata sınıfları. Kullanıcıya gösterilecek ayrıntı modülde belirlenir. */
typedef enum e_ft_status
{
    FT_OK = 0,
    FT_INVALID_INPUT,
    FT_NO_MEMORY,
    FT_IO_ERROR,
    FT_SYSTEM_ERROR
} t_ft_status;

typedef enum e_ft_scan
{
    FT_SCAN_SYN,
    FT_SCAN_NULL,
    FT_SCAN_ACK,
    FT_SCAN_FIN,
    FT_SCAN_XMAS,
    FT_SCAN_UDP,
    FT_SCAN_COUNT
} t_ft_scan;

typedef enum e_ft_protocol
{
    FT_PROTOCOL_TCP,
    FT_PROTOCOL_UDP,
    FT_PROTOCOL_ICMP
} t_ft_protocol;

#endif
