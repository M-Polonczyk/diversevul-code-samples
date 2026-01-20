static bool sql_unusable_for_discovery(THD *thd, handlerton *engine,
                                       const char *sql)
{
  LEX *lex= thd->lex;
  HA_CREATE_INFO *create_info= &lex->create_info;

  
  if (lex->sql_command != SQLCOM_CREATE_TABLE &&
      lex->sql_command != SQLCOM_CREATE_SEQUENCE)
    return 1;
  
  if (lex->create_info.like())
    return 1;
  
  if (lex->select_lex.item_list.elements)
    return 1;
  
  if (create_info->tmp_table())
    return 1;
  
  if (lex->create_info.if_not_exists())
    return 1;

  
  
  if (lex->part_info)
    return 1;
  
  if (create_info->used_fields & HA_CREATE_USED_UNION)
    return 1;
  
  if (create_info->data_file_name || create_info->index_file_name)
    return 1;
  
  DBUG_ASSERT(lex->m_sql_cmd);
  if (lex->create_info.used_fields & HA_CREATE_USED_ENGINE)
  {
    
    Storage_engine_name *opt= lex->m_sql_cmd->option_storage_engine_name();
    DBUG_ASSERT(opt); 
    if (opt->resolve_storage_engine_with_error(thd, &create_info->db_type,
                                               false) ||
        (create_info->db_type && create_info->db_type != engine))
      return 1;
  }
  
  if (create_info->versioned())
    return 1;

  return 0;
}