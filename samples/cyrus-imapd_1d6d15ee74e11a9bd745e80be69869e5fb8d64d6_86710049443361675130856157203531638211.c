EXPORTED const char *mailbox_quotaroot(const struct mailbox *mailbox)
{
    return mailbox->h.quotaroot;
}