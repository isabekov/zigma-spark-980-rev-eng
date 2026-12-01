
void cpu_busy_check(void)

{
  int iVar1;
  char *fmt;
  undefined4 in_r3;
  
  iVar1 = sys_get_cpu_use();
  if (iVar1 < 0x47) {
    if (DAT_000499fc != 1) {
      return;
    }
    fmt = "cpu free";
    DAT_000499fc = 0;
  }
  else {
    if (DAT_000499fc != 0) {
      return;
    }
    fmt = "cpu busy";
    DAT_000499fc = 1;
  }
  sys_log(1,fmt,0,in_r3);
  return;
}

