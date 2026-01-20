int ethtool_op_get_perm_addr(struct net_device *dev, struct ethtool_perm_addr *addr, u8 *data)
{
	unsigned char len = dev->addr_len;
	if ( addr->size < len )
		return -ETOOSMALL;
	
	addr->size = len;
	memcpy(data, dev->perm_addr, len);
	return 0;
}