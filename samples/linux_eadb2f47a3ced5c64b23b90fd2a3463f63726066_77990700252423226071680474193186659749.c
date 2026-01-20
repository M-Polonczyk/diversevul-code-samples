int __weak kgdb_skipexception(int exception, struct pt_regs *regs)
{
	return 0;
}