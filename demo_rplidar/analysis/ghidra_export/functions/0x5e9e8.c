
int FUN_0005e9e8(void *param_1)

{
  undefined4 *__msgp;
  int iVar1;
  void *pvVar2;
  
  if (((DAT_00468b50 == -1) && (puts("4 send_log_msg_to_wifi_app"), DAT_00468b50 == -1)) &&
     (iVar1 = FUN_0005e694(), iVar1 < 0)) {
    return -1;
  }
  __msgp = (undefined4 *)(malloc(0x10c));
  memset(__msgp + 2,0,0x104);
  iVar1 = FUN_0018f040((char *)(param_1));
  if (iVar1 == 0) {
    __msgp[2] = 1;
    pvVar2 = (void *)(memcpy(__msgp + 3,param_1,0x80));
    printf("1 send_log_msg_to_wifi_app %s\n",pvVar2);
    iVar1 = FUN_0018f040((char *)("/tmp/tmp_map"));
    if (iVar1 == 0) {
      __msgp[2] = __msgp[2] + 1;
      pvVar2 = (void *)(memcpy(__msgp + 0x23,"/tmp/tmp_map",0x80));
      printf("2 send_log_msg_to_wifi_app %s\n",pvVar2);
    }
  }
  else {
    printf("3 send_log_msg_to_wifi_app %d\n",iVar1);
  }
  __msgp[1] = 0x104;
  iVar1 = DAT_00468b50;
  *__msgp = 0x13;
  iVar1 = msgsnd(iVar1,__msgp,0x10c,0x800);
  free(__msgp);
  return iVar1;
}

