int qemu_chr_fe_get_msgfds(CharBackend *be, int *fds, int len)
{
    CharDriverState *s = be->chr;

    if (!s) {
        return -1;
    }

    return s->get_msgfds ? s->get_msgfds(s, fds, len) : -1;
}