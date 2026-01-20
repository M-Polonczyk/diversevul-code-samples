void __init console_init(void)
{
	initcall_t *call;

	
	tty_ldisc_begin();

	
	call = __con_initcall_start;
	while (call < __con_initcall_end) {
		(*call)();
		call++;
	}
}