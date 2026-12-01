
void * wifi_app_firmware_upgrade_backup_check(void *arg)

{
  int iVar1;
  void *extraout_r0;
  void *pvVar2;
  char *firmware_path;
  char *other_path;
  
  while (iVar1 = sys_is_process_exist("firmware_upgrader"), iVar1 != 0) {
    sleep(1);
  }
  iVar1 = 0;
  while ((system_info_init == 0 || (upgrade_success_wait == 0))) {
    iVar1 = iVar1 + 1;
    sleep(1);
    if (iVar1 == 0xf) {
LAB_0001a460:
      iVar1 = firmware_upgrade_backup_exists();
      pvVar2 = (void *)0x0;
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
          firmware_path = "/tmp/firmware.bak";
          sys_shell("cp -f %s %s","/root/firmware.bak","/tmp/firmware.bak");
        }
        else {
          firmware_path = (char *)0x0;
        }
        iVar1 = access("/root/other.tar.gz",0);
        if (iVar1 == 0) {
          other_path = "/tmp/other.tar.gz";
          sys_shell("cp -f %s %s","/root/other.tar.gz","/tmp/other.tar.gz");
        }
        else {
          other_path = (char *)0x0;
        }
        sys_log(0,"firmwarepath=%s, otherpath=%s",firmware_path,other_path);
        iVar1 = firmware_upgrade_start(firmware_path,other_path);
        pvVar2 = (void *)0x0;
        if (iVar1 != 0) {
          sys_log(3,"backup_firmware_upgrade: start upgrader failed");
          firmware_upgrade_delete_files();
          pvVar2 = extraout_r0;
        }
      }
      return pvVar2;
    }
  }
  sys_write_upgrade_times(0);
  inform_upgrade_state('\x03');
  sys_shell("echo > %s","/root/version");
  sys_log(1,"wifi_app_firmware_upgrade_version_clear");
  firmware_upgrade_delete_files();
  if (DAT_00049cf0 != 0) {
    sys_shell("rm -rf %s",&DAT_00049cf4);
    sys_log(1,"firmware_upgrade: delete upgrade folder");
    DAT_00049cf0 = 0;
  }
  sys_log(0,"wait time = %d\n",iVar1);
  goto LAB_0001a460;
}

