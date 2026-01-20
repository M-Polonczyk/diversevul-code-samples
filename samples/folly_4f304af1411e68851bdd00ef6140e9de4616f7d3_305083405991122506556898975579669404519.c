void* IOBuf::operator new(size_t , void* ptr) {
  return ptr;
}