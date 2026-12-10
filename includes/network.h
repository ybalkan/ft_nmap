#ifndef FT_NETWORK_H
#define FT_NETWORK_H

#include "packet.h"

typedef struct s_ft_network t_ft_network;
typedef struct s_ft_capture t_ft_capture;

typedef enum e_ft_capture_event
{
    FT_CAPTURE_PACKET,
    FT_CAPTURE_TIMEOUT,
    FT_CAPTURE_SKIPPED,
    FT_CAPTURE_ERROR
} t_ft_capture_event;

/* Açılışta out parametresi boş olmalı. Başarıda kaynak çağırana devredilir. */
t_ft_status ft_network_open(t_ft_network **network);
void ft_network_close(t_ft_network *network);

/* Yakalama oturumu kendi kaynağını sahiplenir. interface_name açıkça verilir. */
t_ft_status ft_capture_open(const char *interface_name, t_ft_capture **capture);
t_ft_capture_event ft_capture_next(t_ft_capture *capture, t_ft_packet_view *packet);
void ft_capture_close(t_ft_capture *capture);

#endif
