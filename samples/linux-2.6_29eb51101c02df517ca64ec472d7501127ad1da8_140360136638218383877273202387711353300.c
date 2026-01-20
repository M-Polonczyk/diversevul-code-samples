static void clear_singlestep(struct task_struct *child)
{
	
	clear_tsk_thread_flag(child, TIF_SINGLESTEP);

	
	if (child->ptrace & PT_DTRACE) {
		struct pt_regs *regs = task_pt_regs(child);
		regs->eflags &= ~TRAP_FLAG;
		child->ptrace &= ~PT_DTRACE;
	}
}