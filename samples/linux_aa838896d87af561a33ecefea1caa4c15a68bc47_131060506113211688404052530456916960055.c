void unregister_sysfs_loader(void)
{
	class_unregister(&firmware_class);
}