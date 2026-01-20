extern "C" const char * aspell_version_string() {
  return VERSION NDEBUG_STR SLOPPY_STR;
}