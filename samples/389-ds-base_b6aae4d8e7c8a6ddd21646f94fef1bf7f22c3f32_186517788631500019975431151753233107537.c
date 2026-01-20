dse_search_set_release(void **ss)
{
    dse_search_set_delete(*(dse_search_set **)ss);
}