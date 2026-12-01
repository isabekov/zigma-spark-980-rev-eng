
undefined4 wifi_app_firmware_upgrade_msg_parse(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_94;
  char acStack_90 [128];
  
  if (DAT_00049cf0 == 0) {
    DAT_00049cf0 = 1;
    snprintf(&DAT_00049cf4,0x80,"/tmp/%s","firmware");
    uVar1 = FUN_00019a98();
    sys_log(2,"firmware_upgrade: recv last msg, backup:%d",uVar1);
  }
  sys_log(1,"firmware_upgrade: recv status [%d] [%d] [%d]",param_1,*(undefined4 *)(param_2 + 4),
          *(undefined4 *)(param_2 + 8));
  if (0 < param_1) {
    if (param_1 < 6) goto LAB_0001a5ce;
    if (param_1 == 0xff) {
      iVar2 = *(int *)(param_2 + 4);
      if (iVar2 == 1) {
        local_94 = 2;
        strncpy(acStack_90,&DAT_00049cf4,0x80);
        send_msg_to_upgrade_app(0xff,&local_94,0x84);
      }
      else if (iVar2 == 4) {
        upgrade_success_wait = 1;
      }
      else if (iVar2 == 5) {
        inform_upgrade_state(4);
        sys_log(3,"firmware upgrade: reboot to retry");
        sys_shell("/root/bin/hold380");
        sys_shell("reboot");
      }
      goto LAB_0001a5ce;
    }
  }
  sys_log(3,"firmware_upgrade: UNKNOWN TYPE(%d)",param_1);
LAB_0001a5ce:
  wifi_app_msg_send(0xb,0xc,param_2);
  return 0;
}

