
undefined4 wifi_app_msg_send_choice_clean_result(undefined4 param_1,int *param_2)

{
  int iVar1;
  cJSON *object;
  cJSON *object_00;
  cJSON *pcVar2;
  char *msg;
  cJSON *object_01;
  int iVar3;
  uint in_fpscr;
  double number;
  
  iVar3 = *param_2;
  sys_log(1,"choice clean: %d",iVar3);
  object = wifi_app_json_new();
  cJSON_AddStringToObject(object,"rsp_cmd","selected_zone_clean");
  if (iVar3 == 0) {
    iVar3 = 3;
    cJSON_AddNumberToObject(object,"result_code",1.0);
    sys_log(1,"send choice clean result: %d",1);
    object_00 = cJSON_CreateObject();
    pcVar2 = cJSON_CreateArray();
    while (robot_config._44_4_ == 0) {
      sleep(1);
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) break;
      sys_log(2,"robot_config.select_clean == NULL");
    }
    iVar3 = 0;
    while (iVar3 < *(int *)robot_config._44_4_) {
      object_01 = cJSON_CreateObject();
      iVar1 = iVar3 * 0x10;
      iVar3 = iVar3 + 1;
      number = BITCAST(double, VCVT_S32_TO_F64(*(undefined4 *)(robot_config._44_4_ + iVar1 + 4),
                                           (byte)(in_fpscr >> 0x16) & 3));
      cJSON_AddNumberToObject(object_01,"room_id",number);
      cJSON_AddItemToArray(pcVar2,object_01);
    }
    cJSON_AddItemToObject(object_00,"selected_zone",pcVar2);
  }
  else {
    robot_config_mutex_lock();
    free((void *)robot_config._24_4_);
    robot_config._24_4_ = 0;
    robot_config_mutex_unlock();
    cJSON_AddNumberToObject(object,"result_code",0.0);
    sys_log(1,"send choice clean result: %d",0);
    object_00 = cJSON_CreateObject();
    pcVar2 = cJSON_CreateArray();
    cJSON_AddItemToObject(object_00,"selected_zone",pcVar2);
  }
  cJSON_AddItemToObject(object,"data",object_00);
  msg = cJSON_PrintUnformatted(object);
  sys_log(2,"%s",msg);
  send_msg_to_wifi_app(0xc,msg);
  free(msg);
  cJSON_Delete(object);
  return 0;
}

