void prepareLuaClient(void) {
    
    selectDb(server.lua_client,server.lua_caller->db->id);
    server.lua_client->resp = 2; 

    
    if (server.lua_caller->flags & CLIENT_MULTI) {
        server.lua_client->flags |= CLIENT_MULTI;
    }
}