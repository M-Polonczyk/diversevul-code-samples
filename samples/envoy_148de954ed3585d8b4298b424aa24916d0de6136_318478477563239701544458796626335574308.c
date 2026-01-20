void ActiveStreamFilterBase::commonHandleBufferData(Buffer::Instance& provided_data) {

  
  
  
  
  
  
  if (bufferedData().get() != &provided_data) {
    if (!bufferedData()) {
      bufferedData() = createBuffer();
    }
    bufferedData()->move(provided_data);
  }
}