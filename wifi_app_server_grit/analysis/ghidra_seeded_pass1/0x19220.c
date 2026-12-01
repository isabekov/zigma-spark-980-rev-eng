
void recv_wifi_msg(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  
  if (DAT_00049a04 == 1) {
    FUN_00017db4();
    param_3 = extraout_r2;
    if (DAT_00049a08 == 0) {
      iVar1 = sys_timer_create(30000,0x17e11);
      if (iVar1 == 0) {
        sys_log(3,"sys_timer_create cpu_wakeup_timer ERROR");
        param_3 = extraout_r2_02;
      }
      else {
        iVar2 = sys_timer_start();
        if (iVar2 == -1) {
          sys_timer_delete(iVar1);
          param_3 = extraout_r2_01;
        }
        else {
          DAT_00049a08 = iVar1;
          param_3 = extraout_r2_00;
        }
      }
    }
  }
  else if ((DAT_00049a08 != 0) && (DAT_00049a00 - 2U < 2)) {
    sys_timer_start();
    param_3 = extraout_r2_03;
  }
  wifi_app_msg_parse(param_1,param_2,param_3,param_4);
  return;
}

