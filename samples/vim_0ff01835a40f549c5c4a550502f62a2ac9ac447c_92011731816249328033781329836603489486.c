ins_compl_next(
    int	    allow_get_expansion,
    int	    count,		
				
    int	    insert_match,	
    int	    in_compl_func)	
{
    int	    num_matches = -1;
    int	    todo = count;
    int	    advance;
    int	    started = compl_started;
    buf_T   *orig_curbuf = curbuf;

    
    
    if (compl_shown_match == NULL)
	return -1;

    if (compl_leader != NULL && !match_at_original_text(compl_shown_match))
	
	ins_compl_update_shown_match();

    if (allow_get_expansion && insert_match
	    && (!(compl_get_longest || compl_restarting) || compl_used_match))
	
	ins_compl_delete();

    
    
    advance = count != 1 || !allow_get_expansion || !compl_get_longest;

    
    if (compl_restarting)
    {
	advance = FALSE;
	compl_restarting = FALSE;
    }

    
    
    if (find_next_completion_match(allow_get_expansion, todo, advance,
							&num_matches) == -1)
	return -1;

    if (curbuf != orig_curbuf)
    {
	
	
	return -1;
    }

    
    if (compl_no_insert && !started)
    {
	ins_bytes(compl_orig_text + get_compl_len());
	compl_used_match = FALSE;
    }
    else if (insert_match)
    {
	if (!compl_get_longest || compl_used_match)
	    ins_compl_insert(in_compl_func);
	else
	    ins_bytes(compl_leader + get_compl_len());
    }
    else
	compl_used_match = FALSE;

    if (!allow_get_expansion)
    {
	
	ins_compl_upd_pum();

	if (pum_enough_matches())
	    
	    pum_call_update_screen();
	else
	    
	    
	    update_screen(0);

	
	ins_compl_show_pum();
#ifdef FEAT_GUI
	if (gui.in_use)
	{
	    
	    setcursor();
	    out_flush_cursor(FALSE, FALSE);
	}
#endif

	
	
	ins_compl_delete();
    }

    
    
    if (compl_no_insert && !started)
	compl_enter_selects = TRUE;
    else
	compl_enter_selects = !insert_match && compl_match_array != NULL;

    
    if (compl_shown_match->cp_fname != NULL)
	ins_compl_show_filename();

    return num_matches;
}