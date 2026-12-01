
int send_msg_to_upgrade_app(int type,void *data,uint len)

{
  key_t __key;
  int *piVar1;
  char *pcVar2;
  int iVar3;
  char *fmt;
  int local_1024;
  undefined1 auStack_1020 [4100];
  
  if (0x1000 < len) {
    sys_log(3,"ERROR len!");
    return -1;
  }
  if (DAT_0003f600 == -1) {
    __key = ftok("/",0x15);
    DAT_0003f600 = msgget(__key,0x3b6);
    if (DAT_0003f600 == -1) {
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      fmt = "msgget: %s";
      goto LAB_0001b54e;
    }
  }
  memset(&local_1024,0,0x1004);
  local_1024 = type;
  if ((len != 0) && (data != (void *)0x0)) {
    memcpy(auStack_1020,data,len);
  }
  iVar3 = msgsnd(DAT_0003f600,&local_1024,0x1000,0x800);
  if (iVar3 != -1) {
    return 0;
  }
  piVar1 = __errno_location();
  pcVar2 = strerror(*piVar1);
  fmt = "send_msg_to_upgrade_app: %s";
LAB_0001b54e:
  sys_log(3,fmt,pcVar2);
  return -1;
}

