TRIO_PRIVATE void TrioOutStreamString TRIO_ARGS2((self, output), trio_class_t* self, int output)
{
	char** buffer;

	assert(VALID(self));
	assert(VALID(self->location));

	buffer = (char**)self->location;
	**buffer = (char)output;
	(*buffer)++;
	self->processed++;
	self->actually.committed++;
}