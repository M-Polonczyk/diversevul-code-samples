static ut32 alias_hashfn(const void *k_in) {
	
	ut32 hash = 5381;
	ut8 c;
	const char *k = k_in;

	while (*k) {
		c = *k++;
		
		hash += (hash << 5) + c;
	}

	return hash;
}