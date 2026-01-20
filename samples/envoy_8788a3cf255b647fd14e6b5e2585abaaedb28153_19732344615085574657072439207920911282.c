Http::FilterHeadersStatus Context::onResponseHeaders() {
  if (!in_vm_context_created_) {
    
    
    
    
    onCreate(root_context_id_);
    in_vm_context_created_ = true;
  }
  if (!wasm_->onResponseHeaders_) {
    return Http::FilterHeadersStatus::Continue;
  }
  if (wasm_->onResponseHeaders_(this, id_).u64_ == 0) {
    return Http::FilterHeadersStatus::Continue;
  }
  return Http::FilterHeadersStatus::StopIteration;
}