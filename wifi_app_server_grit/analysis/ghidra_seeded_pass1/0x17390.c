
undefined4 sys_log_get(char *param_1,uint param_2)

{
  int iVar1;
  size_t sVar2;
  char acStack_90 [128];
  
  if ((param_1 != (char *)0x0) && (0 < (int)param_2)) {
    iVar1 = access("/root/app_server/app_server_log",4);
    if (iVar1 == 0) {
      strcpy(acStack_90,"/root/app_server/app_server_log");
      sVar2 = strlen(acStack_90);
      if (sVar2 < param_2) {
        strncpy(param_1,"/root/app_server/app_server_log",param_2);
        sys_log(0,"%s is read","app_server_log");
        return 0;
      }
    }
    else {
      snprintf(acStack_90,0x80,"/tmp/%s","app_server_log");
      sVar2 = strlen(acStack_90);
      if (sVar2 < param_2) {
        iVar1 = access(acStack_90,4);
        if (iVar1 == 0) {
          sys_shell("rm -f %s",acStack_90);
        }
        FUN_000170b4();
        iVar1 = access(acStack_90,4);
        if (iVar1 == 0) {
          strncpy(param_1,acStack_90,param_2);
          return 0;
        }
        return 0xffffffff;
      }
    }
    *param_1 = '\0';
  }
  return 0xffffffff;
}

