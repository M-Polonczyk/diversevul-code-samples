static void acceptCommonHandler(int fd) {
    redisClient *c;
    if ((c = createClient(fd)) == NULL) {
        redisLog(REDIS_WARNING,"Error allocating resoures for the client");
        close(fd); 
        return;
    }
    
    if (server.maxclients && listLength(server.clients) > server.maxclients) {
        char *err = "-ERR max number of clients reached\r\n";

        
        if (write(c->fd,err,strlen(err)) == -1) {
            
        }
        freeClient(c);
        return;
    }
    server.stat_numconnections++;
}