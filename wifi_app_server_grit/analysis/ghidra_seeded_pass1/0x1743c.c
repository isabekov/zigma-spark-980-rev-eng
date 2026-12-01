
undefined4 sys_kmsg_get(char *param_1,uint param_2)

{
  size_t sVar1;
  int iVar2;
  char acStack_90 [128];
  
  if ((param_1 != (char *)0x0) && (0 < (int)param_2)) {
    strcpy(acStack_90,"/tmp/kernel_msg");
    sVar1 = strlen(acStack_90);
    if (sVar1 < param_2) {
      sys_shell("dmesg -c 1>%s 2>%s",acStack_90,acStack_90);
      iVar2 = access(acStack_90,4);
      if (iVar2 == 0) {
        strncpy(param_1,acStack_90,param_2);
        return 0;
      }
    }
    else {
      *param_1 = '\0';
    }
  }
  return 0xffffffff;
}

