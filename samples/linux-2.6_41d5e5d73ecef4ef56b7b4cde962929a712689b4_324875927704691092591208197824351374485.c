pfm_lazy_save_regs (struct task_struct *task)
{
	pfm_context_t *ctx;
	unsigned long flags;

	{ u64 psr  = pfm_get_psr();
	  BUG_ON(psr & IA64_PSR_UP);
	}

	ctx = PFM_GET_CTX(task);

	
	PROTECT_CTX(ctx,flags);

	
	SET_PMU_OWNER(NULL, NULL);

	
	pfm_save_pmds(ctx->th_pmds, ctx->ctx_used_pmds[0]);

	
	ctx->th_pmcs[0] = ia64_get_pmc(0);

	
	if (ctx->th_pmcs[0] & ~0x1UL) pfm_unfreeze_pmu();

	
	UNPROTECT_CTX(ctx,flags);
}