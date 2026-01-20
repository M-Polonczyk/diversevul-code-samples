  int  store_hex_hybrid(const char *str, size_t length)
  {
    return store(str, length, &my_charset_bin);
  }