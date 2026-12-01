
int sys_kmsg_get(char *path,uint len)

{
  size_t sVar1;
  int iVar2;
  char acStack_90 [128];
  
  if ((path != (char *)0x0) && (0 < (int)len)) {
    strcpy(acStack_90,"/tmp/kernel_msg");
    sVar1 = strlen(acStack_90);
    if (sVar1 < len) {
      sys_shell("dmesg -c 1>%s 2>%s",acStack_90,acStack_90);
      iVar2 = access(acStack_90,4);
      if (iVar2 == 0) {
        strncpy(path,acStack_90,len);
        return 0;
      }
    }
    else {
      *path = '\0';
    }
  }
  return -1;
}

