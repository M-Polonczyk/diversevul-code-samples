bool Field::can_optimize_range(const Item_bool_func *cond,
                               const Item *item,
                               bool is_eq_func) const
{
  DBUG_ASSERT(cmp_type() != TIME_RESULT);   
  DBUG_ASSERT(cmp_type() != STRING_RESULT); 
  return item->cmp_type() != TIME_RESULT;
}