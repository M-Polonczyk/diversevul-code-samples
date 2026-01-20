evutil_weakrand_(struct evutil_weakrand_state *state)
{
	
	state->seed = ((state->seed) * 1103515245 + 12345) & 0x7fffffff;
	return (ev_int32_t)(state->seed);
}