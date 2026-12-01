
void FUN_00017fcc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 local_14;
  undefined4 uStack_10;
  
  iVar1 = DAT_00049a30;
  local_14 = param_2;
  uStack_10 = param_3;
  if (DAT_00049a30 == 4) {
    sys_timer_delete(DAT_00049a38);
    pcVar2 = "remote control stop";
    DAT_00049a30 = -1;
LAB_00017fee:
    DAT_00049a38 = 0;
    DAT_00049a34 = 0;
    DAT_00049a28 = 0;
    DAT_00049a2c = DAT_00049a30;
    sys_log(1,pcVar2);
  }
  else {
    local_14._2_2_ = (undefined2)((uint)param_2 >> 0x10);
    if (DAT_00049a30 == -1) {
      DAT_00049a34 = DAT_00049a34 + 1;
      if (0x14 < DAT_00049a34) {
        sys_timer_delete(DAT_00049a38);
        pcVar2 = "remote control timeout";
        DAT_00049a30 = iVar1;
        goto LAB_00017fee;
      }
      local_14._0_2_ = CONCAT11((char)DAT_00049a2c,0x21);
      send_packet(2,&local_14,2,DAT_00049a2c,param_1);
    }
    else {
      local_14._0_2_ = CONCAT11((char)DAT_00049a30,0x21);
      send_packet(2,&local_14,2,0x21,param_1);
      DAT_00049a2c = iVar1;
      DAT_00049a30 = -1;
      DAT_00049a34 = 0;
    }
    sys_timer_start(DAT_00049a38);
  }
  return;
}

