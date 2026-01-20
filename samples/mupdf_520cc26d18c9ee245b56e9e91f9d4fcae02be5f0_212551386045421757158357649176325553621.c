page_objects_insert(fz_context *ctx, page_objects **ppo, int i)
{
	page_objects *po;

	
	if (*ppo == NULL)
		*ppo = page_objects_create(ctx);

	po = *ppo;
	
	if (po->len == po->cap)
	{
		po = fz_resize_array(ctx, po, 1, sizeof(page_objects) + (po->cap*2 - 1)*sizeof(int));
		po->cap *= 2;
		*ppo = po;
	}
	po->object[po->len++] = i;
}