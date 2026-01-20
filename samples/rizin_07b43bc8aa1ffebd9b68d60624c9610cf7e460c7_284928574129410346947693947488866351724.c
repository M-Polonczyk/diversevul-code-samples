static void bin_object_decode_all_base64_strings(RzList *strings) {
	rz_return_if_fail(strings);

	RzBinString *bstr;
	RzListIter *iter;
	rz_list_foreach (strings, iter, bstr) {
		rz_bin_string_decode_base64(bstr);
	}
}