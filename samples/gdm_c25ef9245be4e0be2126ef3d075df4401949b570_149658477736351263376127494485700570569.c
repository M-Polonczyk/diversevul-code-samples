attempt_to_load_user_settings (GdmSessionWorker *worker,
                               const char       *username)
{
        gdm_session_settings_load (worker->priv->user_settings,
                                   username,
                                   NULL);
}