  inline bool has_compatible_context(Item *item) const
  {
    
    if (cmp_context == (Item_result)-1 || item->cmp_context == cmp_context)
      return TRUE;
    
    if (is_datetime())
      return item->is_datetime() || item->cmp_context == STRING_RESULT;
    if (item->is_datetime())
      return is_datetime() || cmp_context == STRING_RESULT;
    return FALSE;
  }