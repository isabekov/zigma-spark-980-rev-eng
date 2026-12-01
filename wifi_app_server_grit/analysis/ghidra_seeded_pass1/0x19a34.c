
void FUN_00019a34(void)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar2;
  undefined4 in_r3;
  
  sys_shell("rm -f %s","/root/firmware.bak");
  sys_shell("rm -f %s","/root/other.tar.gz");
  iVar1 = sys_get_firmware_partition_exist_flag();
  uVar2 = extraout_r2;
  if (iVar1 != 0) {
    sys_set_firmware_partition_writeable(1);
    sys_shell("rm -f %s","/root/firmware/arobot/backup/firmware.bak");
    sys_shell("rm -f %s","/root/firmware/arobot/backup/other.tar.gz");
    sys_shell(&DAT_00029d8f);
    sys_set_firmware_partition_writeable(0);
    uVar2 = extraout_r2_00;
  }
  sys_log(1,"firmware_upgrade: delete upgrade file from flash",uVar2,in_r3);
  return;
}

