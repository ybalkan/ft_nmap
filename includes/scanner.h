#ifndef FT_SCANNER_H
#define FT_SCANNER_H

#include "cli.h"
#include "result.h"

/*
 * Çağıran boş sonuç işaretçisi verir. Başarıda tablo ve süreyi alır.
 * Hatada kısmi tablo içeride temizlenir ve sonuç işaretçisi boş kalır.
 */
t_ft_status ft_scan_run(const t_ft_config *config, const t_ft_target_list *targets,
    t_ft_results **results, double *elapsed_seconds);

#endif
