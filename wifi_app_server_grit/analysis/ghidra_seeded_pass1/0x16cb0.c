
undefined4 sys_write_customzation_switch(int param_1)

{
  FILE *__s;
  undefined4 uVar1;
  char acStack_90 [132];
  
  memset(acStack_90,0,0x80);
  __s = fopen("/root/app_server/customization_mode_config","wb+");
  if (__s == (FILE *)0x0) {
    sys_log(3,"fopen error write_custozation switch");
    uVar1 = 0xff;
  }
  else {
    sprintf(acStack_90,"%s=%d","CUSTOMIZATION_MODE_SWITCH",param_1);
    sys_log(1,"%s",acStack_90);
    fwrite(acStack_90,1,0x80,__s);
    fclose(__s);
    uVar1 = 0;
  }
  return uVar1;
}

