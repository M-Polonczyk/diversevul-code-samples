static inline unsigned int io_sqring_entries(struct io_ring_ctx *ctx)
{
	struct io_rings *rings = ctx->rings;

	
	return smp_load_acquire(&rings->sq.tail) - ctx->cached_sq_head;
}