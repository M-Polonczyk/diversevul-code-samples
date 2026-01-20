static void rewritecfg_file(void)
{
	commit_parameters(GLOBAL_SECTION_SNUM);
	save_reload(-1);
	printf("<H2>%s</H2>\n", _("Note: smb.conf file has been read and rewritten"));
}