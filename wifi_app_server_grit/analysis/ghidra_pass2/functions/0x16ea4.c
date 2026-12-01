
undefined4 read_wifi_mode_value(void)

{
  char cVar1;
  FILE *__stream;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  char local_110 [128];
  char acStack_90 [128];
  
  builtin_strncpy(local_110,"hello",6);
  memset(local_110 + 6,0,0x7a);
  if (DAT_0003f5ec == -1) {
    __stream = fopen("/root/etc/init.d/S60wifi","r");
    if (__stream == (FILE *)0x0) {
      puts("open S60wifi failed");
      uVar4 = 0xffffffff;
    }
    else {
      do {
        pcVar2 = fgets(acStack_90,0x80,__stream);
        if (pcVar2 == (char *)0x0) break;
        cVar1 = __isoc99_sscanf(acStack_90,"WIFI_DRV=%s\n",local_110);
      } while (cVar1 != '\x01');
      fclose(__stream);
      DAT_0003f5ec = 1;
      sys_log(1,"wifi_dev = %s\n",local_110);
      iVar3 = strcmp(local_110,"ssv6x5x.ko");
      if (iVar3 == 0) {
        DAT_0003f7f0 = 1;
      }
      else {
        iVar3 = strcmp(local_110,"8723ds.ko");
        if (iVar3 == 0) {
          DAT_0003f7f0 = 2;
        }
        else {
          DAT_0003f7f0 = 0;
        }
      }
      uVar4 = DAT_0003f7f0;
    }
  }
  else {
    uVar4 = DAT_0003f7f0;
  }
  return uVar4;
}

