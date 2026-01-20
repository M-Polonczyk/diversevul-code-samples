TRIO_PRIVATE int TrioReadWideChar TRIO_ARGS4((self, target, flags, width), trio_class_t* self,
                                             trio_wchar_t* target, trio_flags_t flags, int width)
{
	int i;
	int j;
	int size;
	int amount = 0;
	trio_wchar_t wch;
	char buffer[MB_LEN_MAX + 1];

	assert(VALID(self));
	assert(VALID(self->InStream));

	for (i = 0; (self->current != EOF) && (i < width); i++)
	{
		if (isascii(self->current))
		{
			if (TrioReadChar(self, buffer, flags, 1) == 0)
				return 0;
			buffer[1] = NIL;
		}
		else
		{
			
			j = 0;
			do
			{
				buffer[j++] = (char)self->current;
				buffer[j] = NIL;
				self->InStream(self, NULL);
			} while ((j < (int)sizeof(buffer)) && (mblen(buffer, (size_t)j) != j));
		}
		if (target)
		{
			size = mbtowc(&wch, buffer, sizeof(buffer));
			if (size > 0)
				target[i] = wch;
		}
		amount += size;
		self->InStream(self, NULL);
	}
	return amount;
}