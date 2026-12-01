
void wifi_app_firmware_upgrade_backup_check(void)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  while (iVar1 = sys_is_process_exist("firmware_upgrader"), iVar1 != 0) {
    sleep(1);
  }
  iVar1 = 0;
  while ((system_info_init == 0 || (upgrade_success_wait == 0))) {
    iVar1 = iVar1 + 1;
    sleep(1);
    if (iVar1 == 0xf) {
LAB_0001a460:
      iVar1 = FUN_00019a98();
      if (iVar1 != 0) {
        iVar1 = sys_read_upgrade_value();
        sys_log(3,"firmware upgrade times:%d",iVar1);
        if (iVar1 < 3) {
          sys_write_upgrade_times(iVar1 + 1U & 0xff);
        }
        else {
          sys_write_upgrade_times(0);
          sys_log(3,"firmware upgrade: reboot to retry2");
          sys_shell("/root/bin/hold380");
          sys_shell("reboot");
        }
        iVar1 = access("/root/firmware.bak",0);
        if (iVar1 == 0) {
          pcVar2 = "/tmp/firmware.bak";
          sys_shell("cp -f %s %s","/root/firmware.bak","/tmp/firmware.bak");
        }
        else {
          pcVar2 = (char *)0x0;
        }
        iVar1 = access("/root/other.tar.gz",0);
        if (iVar1 == 0) {
          pcVar3 = "/tmp/other.tar.gz";
          sys_shell("cp -f %s %s","/root/other.tar.gz","/tmp/other.tar.gz");
        }
        else {
          pcVar3 = (char *)0x0;
        }
        sys_log(0,"firmwarepath=%s, otherpath=%s",pcVar2,pcVar3);
        iVar1 = FUN_00019b20(pcVar2,pcVar3);
        if (iVar1 != 0) {
          sys_log(3,"backup_firmware_upgrade: start upgrader failed");
          FUN_00019a34();
        }
      }
      return;
    }
  }
  sys_write_upgrade_times(0);
  inform_upgrade_state(3);
  sys_shell("echo > %s","/root/version");
  sys_log(1,"wifi_app_firmware_upgrade_version_clear");
  FUN_00019a34();
  if (DAT_00049cf0 != 0) {
    sys_shell("rm -rf %s",&DAT_00049cf4);
    sys_log(1,"firmware_upgrade: delete upgrade folder");
    DAT_00049cf0 = 0;
  }
  sys_log(0,"wait time = %d\n",iVar1);
  goto LAB_0001a460;
}

