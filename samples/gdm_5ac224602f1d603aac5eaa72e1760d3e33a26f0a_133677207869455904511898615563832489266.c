gdm_session_get_session_id (GdmSession *self)
{
        GdmSessionConversation *conversation;

        g_return_val_if_fail (GDM_IS_SESSION (self), NULL);

        conversation = self->priv->session_conversation;

        if (conversation == NULL) {
                return NULL;
        }

        return conversation->session_id;
}