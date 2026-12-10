#include "thread.h"

/*
 * Burada kurgula (ft_jobs_run).
 * Worker'lara iş indeksleri ver. İşin içeriğini çağıran modül bilir.
 * 0 worker için aynı işi çağıran akışta yürüt.
 * Paylaşılan iş durumunu koru. Kısmi hatada önce başlatılan worker'ları topla.
 */
