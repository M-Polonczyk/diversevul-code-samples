  uint decimal_precision() const
  { return (uint)(max_length - test(value < 0)); }