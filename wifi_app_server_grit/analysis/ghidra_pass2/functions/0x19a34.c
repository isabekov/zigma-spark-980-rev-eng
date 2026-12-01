
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void firmware_upgrade_delete_files(void)

{
  int iVar1;
  
  sys_shell("rm -f %s","/root/firmware.bak");
  sys_shell("rm -f %s","/root/other.tar.gz");
  iVar1 = sys_get_firmware_partition_exist_flag();
  if (iVar1 != 0) {
    sys_set_firmware_partition_writeable(1);
    sys_shell("rm -f %s","/root/firmware/arobot/backup/firmware.bak");
    sys_shell("rm -f %s","/root/firmware/arobot/backup/other.tar.gz");
    sys_shell("sync");
    sys_set_firmware_partition_writeable(0);
  }
  sys_log(1,"firmware_upgrade: delete upgrade file from flash");
  return;
}

