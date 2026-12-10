#ifndef FT_THREAD_H
#define FT_THREAD_H

#include "ft_nmap.h"

typedef t_ft_status (*t_ft_job_fn)(size_t job_index, void *context);

/*
 * 0 worker, çağıran akışta seri çalışır.
 * İş bağlamı dönüşe kadar geçerlidir. Başlatılan worker'lar dönmeden toplanır.
 */
t_ft_status ft_jobs_run(size_t job_count, size_t thread_count, t_ft_job_fn job,
    void *context);

#endif
