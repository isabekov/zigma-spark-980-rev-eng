
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int firmware_upgrade_backup_exists(void)

{
  int iVar1;
  
  iVar1 = access("/root/firmware.bak",0);
  if ((iVar1 == 0) || (iVar1 = access("/root/other.tar.gz",0), iVar1 == 0)) {
    return 1;
  }
  iVar1 = sys_get_firmware_partition_exist_flag();
  if ((iVar1 != 0) &&
     ((iVar1 = access("/root/firmware/arobot/backup/firmware.bak",0), iVar1 == 0 ||
      (iVar1 = access("/root/firmware/arobot/backup/other.tar.gz",0), iVar1 == 0)))) {
    sys_log(3,"delete incomplete save firmware");
    sys_set_firmware_partition_writeable(1);
    sys_shell("rm -f %s","/root/firmware/arobot/backup/firmware.bak");
    sys_shell("rm -f %s","/root/firmware/arobot/backup/other.tar.gz");
    sys_shell("sync");
    sys_set_firmware_partition_writeable(0);
  }
  return 0;
}

