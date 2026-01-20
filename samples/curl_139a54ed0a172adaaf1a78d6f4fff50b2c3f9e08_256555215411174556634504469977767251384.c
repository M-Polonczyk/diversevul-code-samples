static CURLcode verify_header(struct Curl_easy *data)
{
  struct SingleRequest *k = &data->req;
  const char *header = Curl_dyn_ptr(&data->state.headerb);
  size_t hlen = Curl_dyn_len(&data->state.headerb);
  char *ptr = memchr(header, 0x00, hlen);
  if(ptr) {
    
    failf(data, "Nul byte in header");
    return CURLE_WEIRD_SERVER_REPLY;
  }
  if(k->headerline < 2)
    
    return CURLE_OK;
  ptr = memchr(header, ':', hlen);
  if(!ptr) {
    
    failf(data, "Header without colon");
    return CURLE_WEIRD_SERVER_REPLY;
  }
  return CURLE_OK;
}