static int smack_file_set_fowner(struct file *file)
{
	file->f_security = current_security();
	return 0;
}