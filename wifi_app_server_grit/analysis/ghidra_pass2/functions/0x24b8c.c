
undefined4 wifi_app_msg_send_set_map_result(undefined4 param_1,int *param_2)

{
  cJSON *item;
  cJSON *object;
  char *pcVar1;
  int iVar2;
  pthread_t pStack_40;
  pthread_attr_t pStack_3c;
  
  pthread_attr_init(&pStack_3c);
  pthread_attr_setdetachstate(&pStack_3c,1);
  item = DAT_0004a32c;
  DAT_0004a32c = (cJSON *)0x0;
  sys_log(3,"clear get reuse map");
  object = wifi_app_json_new();
  iVar2 = *param_2;
  sys_log(2,"send set map result: %d",iVar2);
  if (iVar2 == 0) {
    cJSON_AddBoolToObject(object,"SetHistMap",1);
    edit_rooms_flag = 0;
    send_msg_to_hoslam_app(0x2d,(void *)0x0,0);
    send_msg_to_hoslam_app(0x2c,(void *)0x0,0);
    send_msg_to_hoslam_app(0x2b,(void *)0x0,0);
    iVar2 = pthread_create(&pStack_40,&pStack_3c,wait_read_policy_file + 1,param_2);
    if (iVar2 != 0) {
      puts("create thread_recv_upgrade_msg ERROR!");
      return 0xffffffff;
    }
    puts("create thread_recv_upgrade_msg success!");
  }
  else {
    cJSON_AddBoolToObject(object,"SetHistMap",0);
  }
  if (item == (cJSON *)0x0) {
    pcVar1 = "set map no extern";
  }
  else {
    sys_log(0,"333");
    cJSON_AddItemToObject(object,"extend",item);
    pcVar1 = "5553335";
  }
  sys_log(0,pcVar1);
  pcVar1 = cJSON_PrintUnformatted(object);
  send_msg_to_wifi_app(9,pcVar1);
  free(pcVar1);
  cJSON_Delete(object);
  return 0;
}

