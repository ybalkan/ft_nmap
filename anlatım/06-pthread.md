# pthread ve eşzamanlılık

Process, çalışan bir programın kaynaklarıyla birlikte yürütme ortamıdır. Thread aynı process içindeki yürütme akışıdır. Thread’ler genel belleği ve açık dosyalar gibi kaynakları paylaşabilir, her thread kendi stack’ine sahiptir. Concurrency, birden fazla işin aynı zaman aralığında ilerlemesidir. Parallelism, birden fazla işin aynı anda çalışmasıdır. [Linux pthreads(7)](https://man7.org/linux/man-pages/man7/pthreads.7.html).

## Thread yaşam döngüsü ve paylaşım

| Kavram | Projedeki karşılığı |
| --- | --- |
| Worker thread ve thread pool | Worker bir işi yürütür. Pool, thread’leri tekrar kullanma modelidir ve subject belirli bir model şart koşmaz. |
| Race condition | Sonucun thread’lerin zamanlamasına göre değişmesi. İki thread’in aynı sonuç kaydını güncellemesi örnektir. |
| Mutex ve synchronization | Mutex ile ortak veriye erişim düzenlenir. Eşzamanlama, bir işlemin başka bir işlemin bitişini beklemesini de kapsar. |
| Deadlock | Birbirini bekleyen akışlar ilerleyemez. Kilit edinme sırası ve kilit tutulurken yapılan işler gözden geçirilir. |
| Thread safety | Bir bileşenin aynı anda kullanıldığında tutarlılığını koruması. Okunabilir yapılandırma ile değiştirilebilir sonuç verisi için farklı sahiplik gerekir. |

Uygulama önerisi olarak `0`, ek worker kullanmadan ana akışta çalışır. Pozitif değer worker sayısını sınırlar. Başlatılan thread’ler tamamlanmadan kullandıkları yapılandırma, ağ kaynakları ve sonuç belleği serbest bırakılmaz. Başlatma kısmen başarılı olursa yalnız başlatılan thread’ler toplanır.

## Ölçüm ve savunma

Aynı yerel test ortamında aynı girdilerle seri ve paralel çalışma sürelerini karşılaştırın. Önce sonuç kayıtlarının aynı kapsamı kapsadığını doğrulayın. Worker sayısı arttığında senkronizasyon maliyetinin ve ağ beklemelerinin süreyi nasıl etkileyebileceğini açıklayın.

[Subject II ve IV, s. 3 ve 5](../ft_nmap_eng.pdf#page=4).
