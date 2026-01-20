void ConnectionManagerImpl::ActiveStreamEncoderFilter::responseDataTooLarge() {
  if (parent_.state_.encoder_filters_streaming_) {
    onEncoderFilterAboveWriteBufferHighWatermark();
  } else {
    parent_.connection_manager_.stats_.named_.rs_too_large_.inc();

    
    if (!headers_continued_) {
      
      parent_.state_.encoder_filters_streaming_ = true;
      allowIteration();
      parent_.stream_info_.setResponseCodeDetails(
          StreamInfo::ResponseCodeDetails::get().ResponsePayloadTooLarge);
      
      
      
      
      Http::Utility::sendLocalReply(
          parent_.state_.destroyed_,
          Utility::EncodeFunctions{
              [&](ResponseHeaderMap& response_headers, Code& code, std::string& body,
                  absl::string_view& content_type) -> void {
                parent_.connection_manager_.config_.localReply().rewrite(
                    parent_.request_headers_.get(), response_headers, parent_.stream_info_, code,
                    body, content_type);
              },
              [&](ResponseHeaderMapPtr&& response_headers, bool end_stream) -> void {
                parent_.response_headers_ = std::move(response_headers);
                parent_.encodeHeadersInternal(*parent_.response_headers_, end_stream);
              },
              [&](Buffer::Instance& data, bool end_stream) -> void {
                parent_.encodeDataInternal(data, end_stream);
              }},
          Utility::LocalReplyData{Grpc::Common::hasGrpcContentType(*parent_.request_headers_),
                                  Http::Code::InternalServerError,
                                  CodeUtility::toString(Http::Code::InternalServerError),
                                  absl::nullopt, parent_.state_.is_head_request_});
      parent_.maybeEndEncode(parent_.state_.local_complete_);
    } else {
      ENVOY_STREAM_LOG(
          debug, "Resetting stream. Response data too large and headers have already been sent",
          *this);
      resetStream();
    }
  }
}