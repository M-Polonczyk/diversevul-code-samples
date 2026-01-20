is_kdesktop_present (void)
{
#ifdef UGLY_HACK_TO_DETECT_KDE
	
	return look_for_kdesktop_recursive (GDK_ROOT_WINDOW ());
#else
	return FALSE;
#endif
}