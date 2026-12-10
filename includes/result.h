#ifndef FT_RESULT_H
#define FT_RESULT_H

#include <stdbool.h>
#include <stdio.h>
#include "ft_nmap.h"

typedef enum e_ft_port_state
{
    FT_PORT_OPEN,
    FT_PORT_CLOSED,
    FT_PORT_FILTERED,
    FT_PORT_UNFILTERED,
    FT_PORT_OPEN_OR_FILTERED
} t_ft_port_state;

typedef struct s_ft_observation
{
    size_t target_index;
    uint16_t port;
    t_ft_scan scan;
    t_ft_port_state state;
} t_ft_observation;

typedef struct s_ft_results t_ft_results;
struct s_ft_target_list;

/* Kayıt kopyalanır. Bir tabloya yazan akışlar dışarıda senkronize edilir. */
t_ft_status ft_results_create(t_ft_results **results);
t_ft_status ft_results_add(t_ft_results *results, const t_ft_observation *observation);
t_ft_status ft_results_print(FILE *output, const struct s_ft_target_list *targets,
    const t_ft_results *results, double elapsed_seconds);
void ft_results_destroy(t_ft_results *results);

/* Etiket çağıranın tamponuna yazılır. Etiket yoksa veya sığmazsa false. */
bool ft_service_name(uint16_t port, t_ft_protocol protocol, char *label,
    size_t label_size);

#endif
