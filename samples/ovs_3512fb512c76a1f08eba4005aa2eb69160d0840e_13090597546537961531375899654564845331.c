dp_packet_hwol_set_tx_ipv6(struct dp_packet *b)
{
    b->mbuf.ol_flags |= PKT_TX_IPV6;
}