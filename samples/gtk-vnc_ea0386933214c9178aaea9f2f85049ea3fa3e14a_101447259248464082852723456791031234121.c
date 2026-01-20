static void test_common_bounds_server(GInputStream *is, GOutputStream *os)
{
    
    test_send_u16(os, 100);
    test_send_u16(os, 100);

    
    test_send_u8(os, 32);
    test_send_u8(os, 8);
    test_send_u8(os, 1);
    test_send_u8(os, 1);

    
    test_send_u16(os, 255);
    test_send_u16(os, 255);
    test_send_u16(os, 255);
    test_send_u8(os, 0);
    test_send_u8(os, 8);
    test_send_u8(os, 16);

    guint8 pad[3] = {0};
    test_send_bytes(os, pad, G_N_ELEMENTS(pad));

    
    guint8 name[] = { 'T', 'e', 's', 't' };
    test_send_u32(os, G_N_ELEMENTS(name));
    test_send_bytes(os, name, G_N_ELEMENTS(name));
}