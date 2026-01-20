  void next_row()
  {
    if (end_of_partition)
      return;
    
    walk_till_non_peer();
  }