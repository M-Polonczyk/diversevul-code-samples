static void power_mem_write(void *opaque, hwaddr addr,
                            uint64_t val, unsigned size)
{
    
    if (val & 0x1000000) {
        qemu_system_shutdown_request(SHUTDOWN_CAUSE_GUEST_SHUTDOWN);
    }
}