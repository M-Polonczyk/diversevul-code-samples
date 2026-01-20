TRIO_PRIVATE void TrioUndoStreamFile TRIO_ARGS1((self), trio_class_t* self)
{
	FILE* file = (FILE*)self->location;

	assert(VALID(self));
	assert(VALID(file));

	if (self->actually.cached > 0)
	{
		assert(self->actually.cached == 1);

		self->current = ungetc(self->current, file);
		self->actually.cached = 0;
	}
}