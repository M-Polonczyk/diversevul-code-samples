void TABLE::initialize_quick_structures()
{
  TRASH_ALLOC(quick_rows, sizeof(quick_rows));
  TRASH_ALLOC(quick_key_parts, sizeof(quick_key_parts));
  TRASH_ALLOC(quick_costs, sizeof(quick_costs));
  TRASH_ALLOC(quick_n_ranges, sizeof(quick_n_ranges));
}