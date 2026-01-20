input_start_timer(struct input_ctx *ictx)
{
	struct timeval	tv = { .tv_usec = 100000 };

	event_del(&ictx->timer);
	event_add(&ictx->timer, &tv);
}