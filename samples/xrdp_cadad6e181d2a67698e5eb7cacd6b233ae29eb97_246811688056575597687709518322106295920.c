g_fork(void)
{
#if defined(_WIN32)
  return 0;
#else
  int rv;

  rv = fork();
  if (rv == 0) 
  {
    g_mk_temp_dir(0);
  }
  return rv;
#endif
}