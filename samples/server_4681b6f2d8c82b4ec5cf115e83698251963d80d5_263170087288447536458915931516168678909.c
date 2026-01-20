  inline void force_one_auto_inc_interval(ulonglong next_id)
  {
    auto_inc_intervals_forced.empty(); 
    auto_inc_intervals_forced.append(next_id, ULONGLONG_MAX, 0);
  }