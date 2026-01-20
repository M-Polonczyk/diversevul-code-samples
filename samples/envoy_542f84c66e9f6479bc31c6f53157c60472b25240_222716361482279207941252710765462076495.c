InstanceImpl::~InstanceImpl() {
  terminate();

  
  
  file_logger_.reset();

  
  
  
  
  
  
  
  
  
  ENVOY_LOG(debug, "destroying listener manager");
  listener_manager_.reset();
  ENVOY_LOG(debug, "destroyed listener manager");
}