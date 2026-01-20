inline ssize_t Http2Session::OnSelectPadding(nghttp2_session* handle,
                                             const nghttp2_frame* frame,
                                             size_t maxPayloadLen,
                                             void* user_data) {
  Http2Session* session = static_cast<Http2Session*>(user_data);
  ssize_t padding = frame->hd.length;

  return session->padding_strategy_ == PADDING_STRATEGY_MAX
    ? session->OnMaxFrameSizePadding(padding, maxPayloadLen)
    : session->OnCallbackPadding(padding, maxPayloadLen);
}