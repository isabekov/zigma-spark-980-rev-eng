
undefined4 send_msg_to_upgrade_app(undefined4 param_1,void *param_2,uint param_3)

{
  key_t __key;
  int *piVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 local_1024;
  undefined1 auStack_1020 [4100];
  
  if (0x1000 < param_3) {
    sys_log(3,"ERROR len!");
    return 0xffffffff;
  }
  if (DAT_0003f600 == -1) {
    __key = ftok("/",0x15);
    DAT_0003f600 = msgget(__key,0x3b6);
    if (DAT_0003f600 == -1) {
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      pcVar4 = "msgget: %s";
      goto LAB_0001b54e;
    }
  }
  memset(&local_1024,0,0x1004);
  local_1024 = param_1;
  if ((param_3 != 0) && (param_2 != (void *)0x0)) {
    memcpy(auStack_1020,param_2,param_3);
  }
  iVar3 = msgsnd(DAT_0003f600,&local_1024,0x1000,0x800);
  if (iVar3 != -1) {
    return 0;
  }
  piVar1 = __errno_location();
  pcVar2 = strerror(*piVar1);
  pcVar4 = "send_msg_to_upgrade_app: %s";
LAB_0001b54e:
  sys_log(3,pcVar4,pcVar2);
  return 0xffffffff;
}

