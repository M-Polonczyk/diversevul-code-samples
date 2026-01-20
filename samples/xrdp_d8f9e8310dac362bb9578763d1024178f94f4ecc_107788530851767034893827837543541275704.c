g_signal_hang_up(void (*func)(int))
{
#if defined(_WIN32)
#else
  signal(SIGHUP, func);
#endif
}