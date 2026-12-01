
undefined4 read_wifi_mode_value(void)

{
  FILE *__stream;
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char local_110 [128];
  char acStack_90 [128];
  
  builtin_strncpy(local_110,"hello",6);
  memset(local_110 + 6,0,0x7a);
  if (DAT_0003f5ec == -1) {
    __stream = fopen("/root/etc/init.d/S60wifi","r");
    if (__stream == (FILE *)0x0) {
      puts("open S60wifi failed");
      uVar3 = 0xffffffff;
    }
    else {
      do {
        pcVar1 = fgets(acStack_90,0x80,__stream);
        if (pcVar1 == (char *)0x0) break;
        iVar2 = __isoc99_sscanf(acStack_90,"WIFI_DRV=%s\n",local_110);
      } while (iVar2 != 1);
      fclose(__stream);
      DAT_0003f5ec = 1;
      sys_log(1,"wifi_dev = %s\n",local_110);
      iVar2 = strcmp(local_110,"ssv6x5x.ko");
      if (iVar2 == 0) {
        DAT_0003f7f0 = 1;
      }
      else {
        iVar2 = strcmp(local_110,"8723ds.ko");
        if (iVar2 == 0) {
          DAT_0003f7f0 = 2;
        }
        else {
          DAT_0003f7f0 = 0;
        }
      }
      uVar3 = DAT_0003f7f0;
    }
  }
  else {
    uVar3 = DAT_0003f7f0;
  }
  return uVar3;
}

