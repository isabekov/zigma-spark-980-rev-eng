sys_timer_t * sys_timer_create(int interval_ms, void *callback)
{
  sys_timer_t *t;
  timer_t *timerid;
  struct sigevent sev;

  if (callback == NULL || (t = malloc(sizeof(*t))) == NULL)
    return NULL;
  timerid = malloc(sizeof(timer_t));
  if (timerid != NULL) {
    memset(&sev, 0, sizeof(sev));
    sev.sigev_value.sival_ptr = t;
    sev.sigev_signo = SIGRTMIN;
    sev.sigev_notify = SIGEV_THREAD;
    sev.sigev_notify_function = (void (*)(union sigval))sys_timer_notify;
    sev.sigev_notify_attributes = NULL;
    if (timer_create(CLOCK_REALTIME, &sev, timerid) != -1) {
      t->running = 0;
      t->interval_ms = interval_ms;
      t->timerid = timerid;
      t->callback = (void (*)(void))callback;
      return t;
    }
    free(timerid);
  }
  free(t);
  return NULL;
}
