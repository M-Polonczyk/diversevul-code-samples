check_l4_icmp(const void *data, size_t size, bool validate_checksum)
{
    if (validate_checksum && csum(data, size) != 0) {
        COVERAGE_INC(conntrack_l4csum_err);
        return false;
    } else {
        return true;
    }
}