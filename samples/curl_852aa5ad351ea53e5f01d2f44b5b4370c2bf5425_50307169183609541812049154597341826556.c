static bool extract_if_dead(struct connectdata *conn,
                            struct Curl_easy *data)
{
  if(!CONN_INUSE(conn)) {
    
    bool dead;
    struct curltime now = Curl_now();
    if(conn_maxage(data, conn, now)) {
      
      dead = TRUE;
    }
    else if(conn->handler->connection_check) {
      
      unsigned int state;

      
      Curl_attach_connnection(data, conn);

      state = conn->handler->connection_check(data, conn, CONNCHECK_ISDEAD);
      dead = (state & CONNRESULT_DEAD);
      
      Curl_detach_connnection(data);

    }
    else {
      
      dead = SocketIsDead(conn->sock[FIRSTSOCKET]);
    }

    if(dead) {
      infof(data, "Connection %ld seems to be dead", conn->connection_id);
      Curl_conncache_remove_conn(data, conn, FALSE);
      return TRUE;
    }
  }
  return FALSE;
}