static int list_well_known(struct transaction_t *txn)
{
    static struct buf body = BUF_INITIALIZER;
    static time_t lastmod = 0;
    struct stat sbuf;
    int precond;    

    
    stat(config_filename, &sbuf);
    assert(!buf_len(&txn->buf));
    buf_printf(&txn->buf, "%ld-%ld-%ld",
	       compile_time, sbuf.st_mtime, sbuf.st_size);
    sbuf.st_mtime = MAX(compile_time, sbuf.st_mtime);

    
    txn->flags.ranges = 1;
    precond = check_precond(txn, NULL, buf_cstring(&txn->buf), sbuf.st_mtime);

    switch (precond) {
    case HTTP_OK:
    case HTTP_NOT_MODIFIED:
	
	txn->resp_body.etag = buf_cstring(&txn->buf);
	txn->resp_body.lastmod = sbuf.st_mtime;
	txn->resp_body.maxage = 86400;  
	txn->flags.cc |= CC_MAXAGE;

	if (precond != HTTP_NOT_MODIFIED) break;

    default:
	
	return precond;
    }

    if (txn->resp_body.lastmod > lastmod) {
	const char *proto = NULL, *host = NULL;
	unsigned i, level = 0;

	
	buf_reset(&body);
	buf_printf_markup(&body, level, HTML_DOCTYPE);
	buf_printf_markup(&body, level++, "<html>");
	buf_printf_markup(&body, level++, "<head>");
	buf_printf_markup(&body, level,
			  "<title>%s</title>", "Well-Known Locations");
	buf_printf_markup(&body, --level, "</head>");
	buf_printf_markup(&body, level++, "<body>");
	buf_printf_markup(&body, level,
			  "<h2>%s</h2>", "Well-Known Locations");
	buf_printf_markup(&body, level++, "<ul>");

	
	http_proto_host(txn->req_hdrs, &proto, &host);
	for (i = 0; namespaces[i]; i++) {

	    if (namespaces[i]->enabled && namespaces[i]->well_known) {
		buf_printf_markup(&body, level,
				  "<li><a href=\"%s://%s%s\">%s</a></li>",
				  proto, host, namespaces[i]->prefix,
				  namespaces[i]->well_known);
	    }
	}

	
	buf_printf_markup(&body, --level, "</ul>");
	buf_printf_markup(&body, --level, "</body>");
	buf_printf_markup(&body, --level, "</html>");

	lastmod = txn->resp_body.lastmod;
    }

    
    txn->resp_body.type = "text/html; charset=utf-8";
    write_body(precond, txn, buf_cstring(&body), buf_len(&body));

    return 0;
}