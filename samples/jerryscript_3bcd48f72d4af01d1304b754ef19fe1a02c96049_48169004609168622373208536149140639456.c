ecma_date_value_to_time_string (ecma_number_t datetime_number) 
{
  return ecma_date_to_string_format (datetime_number, "$h:$m:$s GMT$z$Z");
} 