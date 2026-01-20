int cap_capable (struct task_struct *tsk, int cap)
{
	
	if (cap_raised(tsk->cap_effective, cap))
		return 0;
	return -EPERM;
}