static void IndefItems_AddData(IndefItems* items, word32 length)
{
    items->len[items->idx].len += length;
}