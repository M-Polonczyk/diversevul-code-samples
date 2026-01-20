static inline struct key *key_get(struct key *key)
{
	return key ? __key_get(key) : key;
}