sm_has_header (SoupMessage *msg, const char *header)
{
  return soup_message_headers_get_one (msg->response_headers, header) != NULL;
}