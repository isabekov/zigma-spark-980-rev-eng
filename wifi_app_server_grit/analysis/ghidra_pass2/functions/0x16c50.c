
bool sys_read_customization_mode_value(void)

{
  char cVar1;
  FILE *__stream;
  char *pcVar2;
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
      pcVar2 = fgets(acStack_90,0x80,__stream);
      if (pcVar2 == (char *)0x0) break;
      cVar1 = __isoc99_sscanf(acStack_90,"CUSTOMIZATION_MODE_SWITCH=%d\n",&local_91);
    } while (cVar1 != '\x01');
    fclose(__stream);
    bVar3 = local_91 == '\x01';
  }
  return bVar3;
}

