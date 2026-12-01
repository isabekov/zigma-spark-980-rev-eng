
int sys_log_get(char *path,uint len)

{
  int iVar1;
  size_t sVar2;
  char acStack_90 [128];
  
  if ((path != (char *)0x0) && (0 < (int)len)) {
    iVar1 = access("/root/app_server/app_server_log",4);
    if (iVar1 == 0) {
      strcpy(acStack_90,"/root/app_server/app_server_log");
      sVar2 = strlen(acStack_90);
      if (sVar2 < len) {
        strncpy(path,"/root/app_server/app_server_log",len);
        sys_log(0,"%s is read","app_server_log");
        return 0;
      }
    }
    else {
      snprintf(acStack_90,0x80,"/tmp/%s","app_server_log");
      sVar2 = strlen(acStack_90);
      if (sVar2 < len) {
        iVar1 = access(acStack_90,4);
        if (iVar1 == 0) {
          sys_shell("rm -f %s",acStack_90);
        }
        FUN_000170b4();
        iVar1 = access(acStack_90,4);
        if (iVar1 == 0) {
          strncpy(path,acStack_90,len);
          return 0;
        }
        return -1;
      }
    }
    *path = '\0';
  }
  return -1;
}

