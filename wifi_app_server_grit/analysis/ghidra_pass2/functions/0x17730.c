
int sys_timer_stop(sys_timer_t *t)

{
  int iVar1;
  itimerspec local_20;
  
  if (t != (sys_timer_t *)0x0) {
    local_20.it_value.tv_sec = 0;
    local_20.it_value.tv_nsec = 0;
    local_20.it_interval.tv_sec = 0;
    local_20.it_interval.tv_nsec = 0;
    iVar1 = timer_settime(*(timer_t *)t->timerid,0,&local_20,(itimerspec *)0x0);
    if (iVar1 != -1) {
      t->running = 0;
      return 0;
    }
  }
  return -1;
}

