void getconsxy(const struct vc_data *vc, unsigned char xy[static 2])
{
	
	xy[0] = min(vc->state.x, 0xFFu);
	xy[1] = min(vc->state.y, 0xFFu);
}