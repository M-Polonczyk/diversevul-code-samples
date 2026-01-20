UpdateFullPageWrites(void)
{
	XLogCtlInsert *Insert = &XLogCtl->Insert;

	
	if (fullPageWrites == Insert->fullPageWrites)
		return;

	START_CRIT_SECTION();

	
	if (fullPageWrites)
	{
		WALInsertSlotAcquire(true);
		Insert->fullPageWrites = true;
		WALInsertSlotRelease();
	}

	
	if (XLogStandbyInfoActive() && !RecoveryInProgress())
	{
		XLogRecData rdata;

		rdata.data = (char *) (&fullPageWrites);
		rdata.len = sizeof(bool);
		rdata.buffer = InvalidBuffer;
		rdata.next = NULL;

		XLogInsert(RM_XLOG_ID, XLOG_FPW_CHANGE, &rdata);
	}

	if (!fullPageWrites)
	{
		WALInsertSlotAcquire(true);
		Insert->fullPageWrites = false;
		WALInsertSlotRelease();
	}
	END_CRIT_SECTION();
}