
undefined4 sys_get_firmware_partition_exist_flag(void)

{
  int iVar1;
  
  if (DAT_0003f644 == 0) {
    iVar1 = sys_grep_string_from_file("/proc/mtd","firmware");
    if (iVar1 == 1) {
      DAT_0003f648 = 1;
    }
    DAT_0003f644 = 1;
  }
  return DAT_0003f648;
}

