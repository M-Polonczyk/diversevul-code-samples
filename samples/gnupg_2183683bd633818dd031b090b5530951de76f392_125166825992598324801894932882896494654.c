get_nks_version (int slot)
{
  unsigned char *result = NULL;
  size_t resultlen;
  int type;

  if (iso7816_apdu_direct (slot, "\x80\xaa\x06\x00\x00", 5, 0,
                           &result, &resultlen))
    return 2; 

  
  if (resultlen < 16)
    type = 0;  
  else
    type = result[8];
  xfree (result);

  return type;
}