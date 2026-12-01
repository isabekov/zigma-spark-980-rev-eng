
undefined4 robot_start_remote_control(int param_1)

{
  int iVar1;
  sys_timer_t *t;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = DAT_00049a28;
  if (DAT_00049a28 == 0) {
    uVar3 = 0;
    if (param_1 != 4) {
      t = sys_timer_create(200,robot_remote_control_tick + 1);
      if (t == (sys_timer_t *)0x0) {
        sys_log(3,"sys_timer_create remote_control_timer ERROR");
      }
      else {
        DAT_00049a2c = 0xffffffff;
        DAT_00049a28 = 1;
        DAT_00049a34 = iVar1;
        DAT_00049a30 = param_1;
        DAT_00049a38 = t;
        iVar2 = sys_timer_start(t);
        if (iVar2 != -1) {
          sys_log(1,"remote control start");
          return 0;
        }
        sys_timer_delete(t);
        DAT_00049a38 = (sys_timer_t *)iVar1;
        DAT_00049a34 = iVar1;
        DAT_00049a2c = 0xffffffff;
        DAT_00049a30 = -1;
        DAT_00049a28 = iVar1;
      }
      uVar3 = 0xffffffff;
    }
  }
  else {
    uVar3 = 0;
    DAT_00049a30 = param_1;
  }
  return uVar3;
}

