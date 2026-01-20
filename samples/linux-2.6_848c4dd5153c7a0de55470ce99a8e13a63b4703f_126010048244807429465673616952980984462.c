static inline unsigned dio_pages_present(struct dio *dio)
{
	return dio->tail - dio->head;
}