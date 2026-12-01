
undefined4 send_wifi_config(undefined4 param_1,void *param_2)

{
  int iVar1;
  char *fmt;
  pthread_t pStack_30;
  pthread_attr_t pStack_2c;
  
  pthread_attr_init(&pStack_2c);
  pthread_attr_setdetachstate(&pStack_2c,1);
  iVar1 = pthread_create(&pStack_30,&pStack_2c,send_wifi_config_cloud + 1,param_2);
  if (iVar1 == 0) {
    fmt = "create thread_recv_upgrade_msg success!\n";
    iVar1 = 1;
  }
  else {
    fmt = "create thread_recv_upgrade_msg ERROR!\n";
    iVar1 = 3;
  }
  sys_log(iVar1,fmt);
  return 0xffffffff;
}

