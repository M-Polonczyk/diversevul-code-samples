void IOBuf::coalesceSlow() {
  
  
  DCHECK(isChained());

  
  std::size_t newLength = 0;
  IOBuf* end = this;
  do {
    newLength += end->length_;
    end = end->next_;
  } while (end != this);

  coalesceAndReallocate(newLength, end);
  
  DCHECK(!isChained());
}