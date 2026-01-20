gs_manager_set_throttled (GSManager *manager,
                          gboolean   throttled)
{
        g_return_if_fail (GS_IS_MANAGER (manager));

        if (manager->priv->throttled != throttled) {
                GSList *l;

                manager->priv->throttled = throttled;

                if (! manager->priv->dialog_up) {

                        manager_throttle_jobs (manager);

                        for (l = manager->priv->windows; l; l = l->next) {
                                gs_window_clear (l->data);
                        }
                }
        }
}