#ifndef FT_CLI_H
#define FT_CLI_H

#include <stdbool.h>
#include "ft_nmap.h"

typedef enum e_ft_target_source
{
    FT_TARGET_SINGLE,
    FT_TARGET_FILE
} t_ft_target_source;

typedef struct s_ft_port_set
{
    uint16_t values[FT_MAX_PORTS];
    size_t count;
} t_ft_port_set;

typedef struct s_ft_config
{
    bool show_help;
    t_ft_target_source target_source;
    const char *target_input;
    t_ft_port_set ports;
    bool selected_scans[FT_SCAN_COUNT];
    size_t thread_count;
} t_ft_config;

typedef struct s_ft_target
{
    char ipv4[FT_IPV4_TEXT_SIZE];
    char *input_name;
} t_ft_target;

typedef struct s_ft_target_list
{
    t_ft_target *items;
    size_t count;
} t_ft_target_list;

/* target_input, argv içindeki metni ödünç alır. Yardımda show_help yeterlidir. */
t_ft_status ft_cli_parse(int argc, char *const argv[], t_ft_config *config);
void ft_cli_print_help(void);

/* config, önce port kümesini varsayılanla doldurur veya seçimi ayrıştırır. */
void ft_ports_set_defaults(t_ft_port_set *ports);
t_ft_status ft_ports_parse(const char *input, t_ft_port_set *ports);

/* Çağıran, sıfırlanmış liste verir ve sonunda listeyi serbest bırakır. */
t_ft_status ft_targets_load(const t_ft_config *config, t_ft_target_list *targets);
void ft_targets_destroy(t_ft_target_list *targets);

#endif
