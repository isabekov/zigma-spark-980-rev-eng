
undefined4 send_msg_to_wifi_app(undefined4 param_1,char *param_2)

{
  key_t __key;
  int *piVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 local_1024;
  char acStack_1020 [4100];
  
  if (DAT_0003f5f0 == -1) {
    __key = ftok("/",2);
    DAT_0003f5f0 = msgget(__key,0x3b6);
    if (DAT_0003f5f0 == -1) {
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      pcVar4 = "msgget: %s";
      goto LAB_0001b0dc;
    }
    sys_log(0,"send_msg: key=0x%08x id=%d",__key,DAT_0003f5f0);
  }
  memset(&local_1024,0,0x1004);
  local_1024 = param_1;
  strncpy(acStack_1020,param_2,0x1000);
  iVar3 = msgsnd(DAT_0003f5f0,&local_1024,0x1000,0x800);
  if (iVar3 != -1) {
    return 0;
  }
  piVar1 = __errno_location();
  pcVar2 = strerror(*piVar1);
  pcVar4 = "send_msg_to_wifi_app: %s";
LAB_0001b0dc:
  sys_log(3,pcVar4,pcVar2);
  return 0xffffffff;
}

