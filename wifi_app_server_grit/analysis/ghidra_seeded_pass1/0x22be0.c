
undefined4 FUN_00022be0(undefined4 param_1,void *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  pthread_t pStack_30;
  pthread_attr_t pStack_2c;
  
  pthread_attr_init(&pStack_2c);
  pthread_attr_setdetachstate(&pStack_2c,1);
  iVar1 = pthread_create(&pStack_30,&pStack_2c,send_wifi_config_cloud + 1,param_2);
  if (iVar1 == 0) {
    pcVar3 = "create thread_recv_upgrade_msg success!\n";
    uVar2 = 1;
  }
  else {
    pcVar3 = "create thread_recv_upgrade_msg ERROR!\n";
    uVar2 = 3;
  }
  sys_log(uVar2,pcVar3);
  return 0xffffffff;
}

