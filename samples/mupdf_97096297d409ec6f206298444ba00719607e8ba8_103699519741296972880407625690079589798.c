pdf_filter_Tz(fz_context *ctx, pdf_processor *proc, float scale)
{
	
	pdf_filter_processor *p = (pdf_filter_processor*)proc;
	filter_flush(ctx, p, 0);
	p->gstate->pending.text.scale = scale / 100;
}