  static void async_set_pht_entry_from_index(volatile page_hash_table db,
                                             size_t index)
  {
    int update_dummy;
    currently_updating = &update_dummy;
    set_pht_entry_from_index(db, index);
    
    
    if (currently_updating != &update_dummy) {
        set_pht_entry_from_index_safe(db, index);
        
        
        
        
        
        
    }
  }