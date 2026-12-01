
undefined4 sys_timer_stop(undefined4 *param_1)

{
  int iVar1;
  itimerspec local_20;
  
  if (param_1 != (undefined4 *)0x0) {
    local_20.it_value.tv_sec = 0;
    local_20.it_value.tv_nsec = 0;
    local_20.it_interval.tv_sec = 0;
    local_20.it_interval.tv_nsec = 0;
    iVar1 = timer_settime(*(timer_t *)param_1[3],0,&local_20,(itimerspec *)0x0);
    if (iVar1 != -1) {
      *param_1 = 0;
      return 0;
    }
  }
  return 0xffffffff;
}

