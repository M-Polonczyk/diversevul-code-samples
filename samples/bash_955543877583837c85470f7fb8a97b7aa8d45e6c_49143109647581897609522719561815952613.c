job_exit_status (job)
     int job;
{
  return (process_exit_status (raw_job_exit_status (job)));
}