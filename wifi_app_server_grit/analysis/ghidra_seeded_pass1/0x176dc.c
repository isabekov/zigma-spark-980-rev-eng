
undefined4 sys_timer_start(undefined4 *param_1)

{
  int iVar1;
  int extraout_r1;
  undefined4 uVar2;
  itimerspec local_20;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar2 = param_1[1];
    local_20.it_value.tv_sec = FUN_00026cb0(uVar2,1000);
    FUN_00026f44(uVar2,1000);
    local_20.it_interval.tv_sec = 0;
    local_20.it_interval.tv_nsec = 0;
    local_20.it_value.tv_nsec = extraout_r1 * 1000000;
    iVar1 = timer_settime(*(timer_t *)param_1[3],0,&local_20,(itimerspec *)0x0);
    if (iVar1 != -1) {
      *param_1 = 1;
      return 0;
    }
  }
  return 0xffffffff;
}

