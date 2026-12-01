
bool sys_read_customization_mode_value(void)

{
  FILE *__stream;
  char *pcVar1;
  int iVar2;
  bool bVar3;
  char local_91;
  char acStack_90 [132];
  
  __stream = fopen("/root/app_server/customization_mode_config","a+");
  if (__stream == (FILE *)0x0) {
    sys_log(3,"malloc customization mode fp error");
    bVar3 = false;
  }
  else {
    do {
      pcVar1 = fgets(acStack_90,0x80,__stream);
      if (pcVar1 == (char *)0x0) break;
      iVar2 = __isoc99_sscanf(acStack_90,"CUSTOMIZATION_MODE_SWITCH=%d\n",&local_91);
    } while (iVar2 != 1);
    fclose(__stream);
    bVar3 = local_91 == '\x01';
  }
  return bVar3;
}

