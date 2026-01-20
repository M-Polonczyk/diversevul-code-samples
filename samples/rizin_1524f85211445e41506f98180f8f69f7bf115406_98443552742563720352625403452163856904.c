static void free_rz_bin_class(RzBinClass *bclass) {
	if (!bclass) {
		return;
	}
	rz_list_free(bclass->methods);
	rz_list_free(bclass->fields);
	free(bclass->name);
	free(bclass->super);
	free(bclass->visibility_str);
	free(bclass);
}