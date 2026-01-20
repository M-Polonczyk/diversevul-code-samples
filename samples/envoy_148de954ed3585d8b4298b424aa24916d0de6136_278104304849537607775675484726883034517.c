bool ActiveStreamEncoderFilter::canContinue() {
  
  
  return !parent_.state_.remote_encode_complete_;
}