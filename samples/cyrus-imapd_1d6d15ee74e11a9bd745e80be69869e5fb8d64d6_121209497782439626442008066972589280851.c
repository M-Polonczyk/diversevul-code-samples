EXPORTED const char *mailbox_meta_newfname(const struct mailbox *mailbox, int metafile)
{
    static char fnamebuf[MAX_MAILBOX_PATH];
    uint32_t legacy_dirs = (mailbox_mbtype(mailbox) & MBTYPE_LEGACY_DIRS);
    const char *src;

    src = mboxname_metapath(mailbox_partition(mailbox), mailbox_name(mailbox),
                            legacy_dirs ? NULL : mailbox_uniqueid(mailbox),
                            metafile, 1);
    if (!src) return NULL;

    xstrncpy(fnamebuf, src, MAX_MAILBOX_PATH);
    return fnamebuf;
}