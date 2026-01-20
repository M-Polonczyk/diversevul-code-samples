extern "C" void *SUB_CALLOC(size_t nmemb, size_t size)
{
    void *ptr = NULL;
#if MBED_MEM_TRACING_ENABLED
    mbed_mem_trace_lock();
#endif
#if MBED_HEAP_STATS_ENABLED
    
    ptr = malloc(nmemb * size);
    if (ptr != NULL) {
        memset(ptr, 0, nmemb * size);
    }

    {
        volatile uint8_t dummy = 0;
        if (dummy != 0) { 
            
            
            
            SUPER_CALLOC(NULL, 0);
        }
    }
#else 
    ptr = SUPER_CALLOC(nmemb, size);
#endif 
#if MBED_MEM_TRACING_ENABLED
    mbed_mem_trace_calloc(ptr, nmemb, size, MBED_CALLER_ADDR());
    mbed_mem_trace_unlock();
#endif 
    return ptr;
}