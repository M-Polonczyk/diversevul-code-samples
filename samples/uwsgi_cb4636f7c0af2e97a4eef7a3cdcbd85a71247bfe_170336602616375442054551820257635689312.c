void *uwsgi_calloc_shared(size_t size) {
	void *ptr = uwsgi_malloc_shared(size);
	
	

	
	
	
	memset(ptr, 0, size);
	return ptr;
}