
undefined4 is_allow_to_upgrade(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 in_r3;
  undefined8 uVar3;
  
  uVar3 = sys_get_mem_free();
  iVar1 = (int)uVar3;
  if (iVar1 < 0xa00000) {
    sys_log(2,"out of memory, can not upgrade, mem_free: %d Byte");
    return 0xffffffff;
  }
  iVar1 = sys_get_firmware_partition_free(iVar1,(int)((ulonglong)uVar3 >> 0x20),iVar1);
  if (iVar1 < 1) {
    iVar1 = sys_get_disk_free();
    if (iVar1 < 0x600000) {
      pcVar2 = "out of disk space, can not upgrade, disk_free: %d Byte";
      goto LAB_00018404;
    }
  }
  else if (iVar1 < 0x400000) {
    pcVar2 = "out of flash space, can not upgrade, firmware partition free: %d Byte";
LAB_00018404:
    sys_log(2,pcVar2,iVar1);
    return 0xfffffffe;
  }
  if (DAT_00049c50 != 0) {
    if (DAT_00049c44 - 1U < 2) {
      if (0x1d < DAT_00049c50) {
        return 1;
      }
    }
    else if (DAT_00049c44 == 4) {
      if (0x1d < DAT_00049c50) {
        return 1;
      }
      goto LAB_0001844a;
    }
    if (1 < DAT_00049c44 - 0x1eU) {
LAB_0001844a:
      sys_log(2,"can not upgrade, state: %d, battery: %d",DAT_00049c44,DAT_00049c50,in_r3);
      return 0;
    }
  }
  return 1;
}

