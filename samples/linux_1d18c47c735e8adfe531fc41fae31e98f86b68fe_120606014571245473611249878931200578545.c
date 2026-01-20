static int do_sect_fault(unsigned long addr, unsigned int esr,
			 struct pt_regs *regs)
{
	do_bad_area(addr, esr, regs);
	return 0;
}