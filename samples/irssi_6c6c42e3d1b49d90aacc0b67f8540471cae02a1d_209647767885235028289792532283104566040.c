static void check_query_changes(IRC_SERVER_REC *server, const char *nick,
				const char *address, const char *target)
{
	QUERY_REC *query;

	if (server_ischannel(SERVER(server), target))
		return;

	query = irc_query_find(server, nick);
	if (query == NULL)
		return;

	if (g_strcmp0(query->name, nick) != 0) {
		
		query_change_nick(query, nick);
	}

	if (address != NULL && (query->address == NULL ||
				g_strcmp0(query->address, address) != 0)) {
                
		query_change_address(query, address);
	}
}