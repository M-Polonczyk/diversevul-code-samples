bool Item_default_value::get_date(MYSQL_TIME *ltime,ulonglong fuzzydate)
{
  calculate();
  return Item_field::get_date(ltime, fuzzydate);
}