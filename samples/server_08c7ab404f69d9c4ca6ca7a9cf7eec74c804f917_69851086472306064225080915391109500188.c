    information_schema_numeric_attributes() const
  {
    uint tmp= dec ? 2 : 1; 
    return Information_schema_numeric_attributes(field_length - tmp, dec);
  }