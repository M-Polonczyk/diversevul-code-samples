flow_wildcards_clear_non_packet_fields(struct flow_wildcards *wc)
{
    
    BUILD_ASSERT_DECL(FLOW_WC_SEQ == 40);

    memset(&wc->masks.metadata, 0, sizeof wc->masks.metadata);
    memset(&wc->masks.regs, 0, sizeof wc->masks.regs);
    wc->masks.actset_output = 0;
    wc->masks.conj_id = 0;
}