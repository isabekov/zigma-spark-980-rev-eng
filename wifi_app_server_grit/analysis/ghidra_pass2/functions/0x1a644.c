
int wifi_app_firmware_upgrade(char *param_1,char *param_2)

{
  int iVar1;
  char *va1;
  uchar v;
  char *va1_00;
  
  if ((param_1 == (char *)0x0) && (param_2 == (char *)0x0)) {
    return -1;
  }
  inform_upgrade_state('\x02');
  sleep(2);
  iVar1 = sys_shell("/root/app_server/daemon -c app_server -r 0x80000002");
  if (iVar1 != 1) {
    sys_shell("%s stop","/root/etc/init.d/S99daemon");
  }
  sys_shell("%s stop","/root/etc/init.d/S51hoslam");
  iVar1 = is_allow_to_upgrade();
  if (iVar1 == 1) {
    if ((param_1 == (char *)0x0) || (iVar1 = access(param_1,4), iVar1 == 0)) {
      if ((param_2 == (char *)0x0) || (iVar1 = access(param_2,4), iVar1 == 0)) {
        iVar1 = arobot_arf_file_format_parse(param_1);
        if (iVar1 != 0) {
          sys_log(3,"arf file_format_parse error");
        }
        va1_00 = "/root/firmware/arobot/backup/other.tar.gz";
        sys_set_firmware_partition_writeable(1);
        iVar1 = sys_get_firmware_partition_exist_flag();
        va1 = "/root/firmware/arobot/backup/firmware.bak";
        if (iVar1 == 0) {
          va1_00 = "/root/other.tar.gz";
          va1 = "/root/firmware.bak";
        }
        if (param_1 != (char *)0x0) {
          sys_shell("cp -f %s %s",param_1,va1);
        }
        iVar1 = access("/root/firmware/arobot/backup/other.bak",4);
        if ((iVar1 == 0) || (iVar1 = access("/root/other.bak",4), iVar1 == 0)) {
          sys_file_remove("/root/other.bak");
          sys_file_remove("/root/firmware/arobot/backup/other.bak");
          sys_log(1,"firmware_upgrade: delete old other file");
        }
        if (param_2 != (char *)0x0) {
          sys_shell("cp -f %s %s",param_2,va1_00);
        }
        iVar1 = sys_get_firmware_partition_exist_flag();
        if (iVar1 != 0) {
          if (param_1 != (char *)0x0) {
            sys_shell("ln -s %s %s","/root/firmware/arobot/backup/firmware.bak","/root/firmware.bak"
                     );
          }
          if (param_2 != (char *)0x0) {
            sys_shell("ln -s %s %s","/root/firmware/arobot/backup/other.tar.gz","/root/other.tar.gz"
                     );
          }
        }
        sys_set_firmware_partition_writeable(0);
        sys_log(1,"firmware_upgrade: copy upgrade file to flash");
        iVar1 = firmware_upgrade_start(param_1,param_2);
        if (iVar1 == 0) {
          upgrade_restart_daemon();
          return 0;
        }
        v = '\x04';
        sys_log(3,"firmware_upgrade: start upgrader failed");
        goto LAB_0001a772;
      }
    }
    else {
      param_2 = param_1;
    }
    sys_log(3,"firmware_upgrade: file is not exist(%s)",param_2);
    v = '\x04';
  }
  else {
    if (iVar1 == 0) {
      v = '\x01';
    }
    else {
      v = '\x04';
    }
    if (param_1 != (char *)0x0) {
      sys_shell("rm -f %s",param_1);
    }
    if (param_2 != (char *)0x0) {
      sys_shell("rm -f %s",param_2);
    }
  }
  iVar1 = -1;
LAB_0001a772:
  sys_log(2,"%s(%d) %s, begin, ret = %d\n",
          "E:/2022/forbidden/app-server/wifi_app_server_grit/src/common/wifi_app_firmware_upgrade.c"
          ,0x402,"wifi_app_firmware_upgrade",iVar1);
  firmware_upgrade_delete_files();
  sys_log(2,"%s(%d) %s, end\n",
          "E:/2022/forbidden/app-server/wifi_app_server_grit/src/common/wifi_app_firmware_upgrade.c"
          ,0x404,"wifi_app_firmware_upgrade");
  sys_shell("/root/bin/reset380");
  sys_shell("/root/etc/init.d/S51hoslam start");
  upgrade_restart_daemon();
  sleep(2);
  inform_upgrade_state(v);
  return iVar1;
}

