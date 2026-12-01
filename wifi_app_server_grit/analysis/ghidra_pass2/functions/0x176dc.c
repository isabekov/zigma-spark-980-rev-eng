
int sys_timer_start(sys_timer_t *t)

{
  int iVar1;
  longlong lVar2;
  itimerspec local_20;
  
  if (t != (sys_timer_t *)0x0) {
    iVar1 = t->interval_ms;
    local_20.it_value.tv_sec = __aeabi_idiv(iVar1,1000);
    lVar2 = __aeabi_idivmod(iVar1,1000);
    local_20.it_interval.tv_sec = 0;
    local_20.it_interval.tv_nsec = 0;
    local_20.it_value.tv_nsec = (int)((ulonglong)lVar2 >> 0x20) * 1000000;
    iVar1 = timer_settime(*(timer_t *)t->timerid,0,&local_20,(itimerspec *)0x0);
    if (iVar1 != -1) {
      t->running = 1;
      return 0;
    }
  }
  return -1;
}

