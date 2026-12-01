
undefined4 wifi_app_msg_send_set_map_result(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  void *__ptr;
  char *pcVar3;
  int iVar4;
  pthread_t pStack_40;
  pthread_attr_t pStack_3c;
  
  pthread_attr_init(&pStack_3c);
  pthread_attr_setdetachstate(&pStack_3c,1);
  iVar1 = DAT_0004a32c;
  DAT_0004a32c = 0;
  sys_log(3,"clear get reuse map");
  uVar2 = FUN_000222f8();
  iVar4 = *param_2;
  sys_log(2,"send set map result: %d",iVar4);
  if (iVar4 == 0) {
    cJSON_AddBoolToObject(uVar2,"SetHistMap",1);
    edit_rooms_flag = 0;
    send_msg_to_hoslam_app(0x2d,0,0);
    send_msg_to_hoslam_app(0x2c,0,0);
    send_msg_to_hoslam_app(0x2b,0,0);
    iVar4 = pthread_create(&pStack_40,&pStack_3c,wait_read_policy_file + 1,param_2);
    if (iVar4 != 0) {
      puts("create thread_recv_upgrade_msg ERROR!");
      return 0xffffffff;
    }
    puts("create thread_recv_upgrade_msg success!");
  }
  else {
    cJSON_AddBoolToObject(uVar2,"SetHistMap",0);
  }
  if (iVar1 == 0) {
    pcVar3 = "set map no extern";
  }
  else {
    sys_log(0,&DAT_0002dcbd);
    cJSON_AddItemToObject(uVar2,"extend",iVar1);
    pcVar3 = "5553335";
  }
  sys_log(0,pcVar3);
  __ptr = (void *)cJSON_PrintUnformatted(uVar2);
  send_msg_to_wifi_app(9,__ptr);
  free(__ptr);
  cJSON_Delete(uVar2);
  return 0;
}

