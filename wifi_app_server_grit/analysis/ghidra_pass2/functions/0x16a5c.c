
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sys_get_firmware_partition_free(void)

{
  int iVar1;
  statfs sStack_48;
  
  iVar1 = sys_grep_string_from_file("/proc/mtd","firmware");
  if (iVar1 == 1) {
    statfs("/root/firmware/arobot",&sStack_48);
    sStack_48.f_bsize = sStack_48.f_bfree * sStack_48.f_bsize;
  }
  else {
    sStack_48.f_bsize = -1;
  }
  return sStack_48.f_bsize;
}

