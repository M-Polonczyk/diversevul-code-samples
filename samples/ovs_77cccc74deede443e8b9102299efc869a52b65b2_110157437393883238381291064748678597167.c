encode_BUNDLE(const struct ofpact_bundle *bundle,
              enum ofp_version ofp_version OVS_UNUSED,
              struct ofpbuf *out)
{
    int members_len = ROUND_UP(2 * bundle->n_members, OFP_ACTION_ALIGN);
    struct nx_action_bundle *nab;
    ovs_be16 *members;
    size_t i;

    nab = (bundle->dst.field
           ? put_NXAST_BUNDLE_LOAD(out)
           : put_NXAST_BUNDLE(out));
    nab->len = htons(ntohs(nab->len) + members_len);
    nab->algorithm = htons(bundle->algorithm);
    nab->fields = htons(bundle->fields);
    nab->basis = htons(bundle->basis);
    nab->member_type = htonl(mf_nxm_header(MFF_IN_PORT));
    nab->n_members = htons(bundle->n_members);
    if (bundle->dst.field) {
        nab->ofs_nbits = nxm_encode_ofs_nbits(bundle->dst.ofs,
                                              bundle->dst.n_bits);
        nab->dst = htonl(nxm_header_from_mff(bundle->dst.field));
    }

    members = ofpbuf_put_zeros(out, members_len);
    for (i = 0; i < bundle->n_members; i++) {
        members[i] = htons(ofp_to_u16(bundle->members[i]));
    }
}