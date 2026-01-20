  explicit Value(std::string &&s)
      : type_(STRING_TYPE), string_value_(std::move(s)) {}