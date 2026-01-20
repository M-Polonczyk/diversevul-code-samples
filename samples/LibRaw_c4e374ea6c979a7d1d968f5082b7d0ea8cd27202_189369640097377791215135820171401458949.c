LibRaw_byte_buffer *LibRaw_abstract_datastream::make_byte_buffer(unsigned int sz)
{
  if(sz> 2*1024*1024*1024) 
      throw LIBRAW_EXCEPTION_ALLOC;

    LibRaw_byte_buffer *ret = new LibRaw_byte_buffer(sz);
    if(!ret) 
      throw LIBRAW_EXCEPTION_ALLOC;
    read(ret->get_buffer(),sz,1);
    return ret;
}