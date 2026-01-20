longlong Item_direct_ref::val_time_packed()
{
  longlong tmp = (*ref)->val_time_packed();
  null_value= (*ref)->null_value;
  return tmp;
}