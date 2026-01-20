encoding_table_get_name_core(table, enc_arg, error_mode)
     VALUE table;
     VALUE enc_arg;
     VALUE error_mode;
{
  volatile VALUE enc = enc_arg;
  volatile VALUE name = Qnil;
  volatile VALUE tmp = Qnil;
  volatile VALUE interp = rb_ivar_get(table, ID_at_interp);
  struct tcltkip *ptr = (struct tcltkip *) NULL;
  int idx;

  
  if (!NIL_P(interp)) {
    ptr = get_ip(interp);
    if (deleted_ip(ptr)) {
      ptr = (struct tcltkip *) NULL;
    }
  }

  
  
  if (ptr && NIL_P(enc)) {
    if (rb_respond_to(interp, ID_encoding_name)) {
      enc = rb_funcallv(interp, ID_encoding_name, 0, 0);
    }
  }
  
  if (NIL_P(enc)) {
    enc = rb_enc_default_internal();
  }
  
  if (NIL_P(enc)) {
    enc = rb_str_new2(Tcl_GetEncodingName((Tcl_Encoding)NULL));
  }
  
  if (NIL_P(enc)) {
    enc = rb_enc_default_external();
  }
  
  if (NIL_P(enc)) {
    enc = rb_locale_charmap(rb_cEncoding);
  }

  if (RTEST(rb_obj_is_kind_of(enc, cRubyEncoding))) {
    
    name = rb_hash_lookup(table, enc);
    if (!NIL_P(name)) {
      
      return name;
    }

    
    
    if (update_encoding_table(table, interp, error_mode)) {
      
      
      name = rb_hash_lookup(table, enc);
      if (!NIL_P(name)) {
	
	return name;
      }
    }
    

  } else {
    
    name = rb_funcallv(enc, ID_to_s, 0, 0);

    if (!NIL_P(rb_hash_lookup(table, name))) {
      
      return name;
    }

    
    idx = rb_enc_find_index(StringValueCStr(name));
    if (idx >= 0) {
      enc = rb_enc_from_encoding(rb_enc_from_index(idx));

      
      tmp = rb_hash_lookup(table, enc);
      if (!NIL_P(tmp)) {
	
	return tmp;
      }

      
      if (update_encoding_table(table, interp, error_mode)) {
	
	
	tmp = rb_hash_lookup(table, enc);
	if (!NIL_P(tmp)) {
	  
	  return tmp;
	}
      }
    }
    
  }

  if (RTEST(error_mode)) {
    enc = rb_funcallv(enc_arg, ID_to_s, 0, 0);
    rb_raise(rb_eArgError, "unsupported Tk encoding '%s'", RSTRING_PTR(enc));
  }
  return Qnil;
}