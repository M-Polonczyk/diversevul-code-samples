int TS_RESP_verify_token(TS_VERIFY_CTX *ctx, PKCS7 *token)
	{
	TS_TST_INFO *tst_info = PKCS7_to_TS_TST_INFO(token);
	int ret = 0;
	if (tst_info)
		{
		ret = _TS_RESP_verify_token(ctx, token, tst_info);
		TS_TST_INFO_free(tst_info);
		}
	return ret;
	}