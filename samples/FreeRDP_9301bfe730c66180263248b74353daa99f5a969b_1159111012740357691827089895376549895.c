void rdp_write_security_header(wStream* s, UINT16 flags)
{
	
	Stream_Write_UINT16(s, flags); 
	Stream_Write_UINT16(s, 0);     
}