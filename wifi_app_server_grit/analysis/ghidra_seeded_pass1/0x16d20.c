
uint sys_read_upgrade_value(void)

{
  FILE *__stream;
  char *pcVar1;
  int iVar2;
  uint uVar3;
  byte local_91;
  char acStack_90 [132];
  
  __stream = fopen("/root/app_server/upgrade_times","a+");
  if (__stream == (FILE *)0x0) {
    sys_log(3,"malloc mode fp error");
    uVar3 = 0;
  }
  else {
    do {
      pcVar1 = fgets(acStack_90,0x80,__stream);
      if (pcVar1 == (char *)0x0) break;
      iVar2 = __isoc99_sscanf(acStack_90,"UPGRADE_TIMES=%d\n",&local_91);
    } while (iVar2 != 1);
    fclose(__stream);
    uVar3 = (uint)local_91;
    if (2 < uVar3 - 1) {
      uVar3 = 0;
    }
  }
  return uVar3;
}

