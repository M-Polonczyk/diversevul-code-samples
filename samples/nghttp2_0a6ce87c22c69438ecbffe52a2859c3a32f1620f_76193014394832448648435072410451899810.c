static ssize_t eof_recv_callback(nghttp2_session *session, uint8_t *data,
                                 size_t len, int flags, void *user_data) {
  (void)session;
  (void)data;
  (void)len;
  (void)flags;
  (void)user_data;

  return NGHTTP2_ERR_EOF;
}