
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void robot_remote_control_tick(void)

{
  int iVar1;
  undefined4 in_r1;
  char *fmt;
  undefined1 local_14;
  undefined1 local_13;
  undefined2 uStack_12;
  
  iVar1 = DAT_00049a30;
  if (DAT_00049a30 == 4) {
    sys_timer_delete(DAT_00049a38);
    fmt = "remote control stop";
    DAT_00049a30 = -1;
LAB_00017fee:
    DAT_00049a38 = (sys_timer_t *)0x0;
    DAT_00049a34 = 0;
    DAT_00049a28 = 0;
    DAT_00049a2c = DAT_00049a30;
    sys_log(1,fmt);
  }
  else {
    uStack_12 = (undefined2)((uint)in_r1 >> 0x10);
    if (DAT_00049a30 == -1) {
      DAT_00049a34 = DAT_00049a34 + 1;
      if (0x14 < DAT_00049a34) {
        sys_timer_delete(DAT_00049a38);
        fmt = "remote control timeout";
        DAT_00049a30 = iVar1;
        goto LAB_00017fee;
      }
      _local_14 = CONCAT11((char)DAT_00049a2c,0x21);
      send_packet('\x02',&local_14,2);
    }
    else {
      _local_14 = CONCAT11((char)DAT_00049a30,0x21);
      send_packet('\x02',&local_14,2);
      DAT_00049a2c = iVar1;
      DAT_00049a30 = -1;
      DAT_00049a34 = 0;
    }
    sys_timer_start(DAT_00049a38);
  }
  return;
}

