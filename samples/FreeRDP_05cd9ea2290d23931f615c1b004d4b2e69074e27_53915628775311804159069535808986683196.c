TRIO_PUBLIC int trio_fscanfv TRIO_ARGS3((file, format, args), FILE* file, TRIO_CONST char* format,
                                        trio_pointer_t* args)
{
	static va_list unused;

	assert(VALID(file));
	assert(VALID(format));

	return TrioScan((trio_pointer_t)file, 0, TrioInStreamFile, TrioUndoStreamFile, format, unused,
	                TrioArrayGetter, args);
}