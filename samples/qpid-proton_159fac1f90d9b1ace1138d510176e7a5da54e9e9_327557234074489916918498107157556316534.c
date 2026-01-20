
bool get_check_queues(pn_connection_t *c) {
  return (bool)pn_connection_get_context(c);