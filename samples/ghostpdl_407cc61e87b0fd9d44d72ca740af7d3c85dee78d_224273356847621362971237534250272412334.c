try_stdout_redirect(gs_main_instance * minst,
    const char *command, const char *filename)
{
    if (strcmp(command, "stdout") == 0) {
        minst->heap->gs_lib_ctx->stdout_to_stderr = 0;
        minst->heap->gs_lib_ctx->stdout_is_redirected = 0;
        
        if (minst->heap->gs_lib_ctx->fstdout2
            && (minst->heap->gs_lib_ctx->fstdout2 != minst->heap->gs_lib_ctx->fstdout)
            && (minst->heap->gs_lib_ctx->fstdout2 != minst->heap->gs_lib_ctx->fstderr)) {
            fclose(minst->heap->gs_lib_ctx->fstdout2);
            minst->heap->gs_lib_ctx->fstdout2 = (FILE *)NULL;
        }
        
        if ( (filename != 0) && strlen(filename) &&
            strcmp(filename, "-") && strcmp(filename, "%stdout") ) {
            if (strcmp(filename, "%stderr") == 0) {
                minst->heap->gs_lib_ctx->stdout_to_stderr = 1;
            }
            else if ((minst->heap->gs_lib_ctx->fstdout2 =
                      gp_fopen(filename, "w")) == (FILE *)NULL)
                return_error(e_invalidfileaccess);
            minst->heap->gs_lib_ctx->stdout_is_redirected = 1;
        }
        return 0;
    }
    return 1;
}