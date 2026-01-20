void Field_enum::store_type(ulonglong value)
{
  store_lowendian(value, ptr, packlength);
}