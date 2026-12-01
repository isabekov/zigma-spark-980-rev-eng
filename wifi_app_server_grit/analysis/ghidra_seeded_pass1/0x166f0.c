
undefined4 sys_get_ip(undefined4 param_1)

{
  FILE *__stream;
  char *pcVar1;
  char *pcVar2;
  char acStack_118 [260];
  
  __stream = (FILE *)sys_popen("ifconfig wlan0","r");
  if (__stream != (FILE *)0x0) {
    memset(acStack_118,0,0x100);
    do {
      pcVar1 = fgets(acStack_118,0x100,__stream);
      pcVar2 = (char *)0x0;
      if (pcVar1 == (char *)0x0) break;
      pcVar2 = strstr(acStack_118,"inet addr:");
    } while (pcVar2 == (char *)0x0);
    sys_pclose(__stream);
    if (pcVar2 != (char *)0x0) {
      __isoc99_sscanf(pcVar2 + 10,"%s",param_1);
      return 0;
    }
  }
  return 0xffffffff;
}

