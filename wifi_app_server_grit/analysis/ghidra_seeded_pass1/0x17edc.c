
undefined4 robot_start_remote_control(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = DAT_00049a28;
  if (DAT_00049a28 == 0) {
    uVar4 = 0;
    if (param_1 != 4) {
      iVar2 = sys_timer_create(200,0x17fcd);
      if (iVar2 == 0) {
        sys_log(3,"sys_timer_create remote_control_timer ERROR");
      }
      else {
        DAT_00049a2c = 0xffffffff;
        DAT_00049a28 = 1;
        DAT_00049a34 = iVar1;
        DAT_00049a30 = param_1;
        DAT_00049a38 = iVar2;
        iVar3 = sys_timer_start();
        if (iVar3 != -1) {
          sys_log(1,"remote control start");
          return 0;
        }
        sys_timer_delete(iVar2);
        DAT_00049a38 = iVar1;
        DAT_00049a34 = iVar1;
        DAT_00049a2c = 0xffffffff;
        DAT_00049a30 = -1;
        DAT_00049a28 = iVar1;
      }
      uVar4 = 0xffffffff;
    }
  }
  else {
    uVar4 = 0;
    DAT_00049a30 = param_1;
  }
  return uVar4;
}

