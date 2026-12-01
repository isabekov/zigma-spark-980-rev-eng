
undefined4 wifi_app_msg_send_choice_clean_result(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *__ptr;
  undefined4 uVar5;
  int iVar6;
  uint in_fpscr;
  undefined8 uVar7;
  
  iVar6 = *param_2;
  sys_log(1,"choice clean: %d",iVar6);
  uVar2 = FUN_000222f8();
  cJSON_AddStringToObject(uVar2,"rsp_cmd","selected_zone_clean");
  if (iVar6 == 0) {
    iVar6 = 3;
    cJSON_AddNumberToObject(0,uVar2,"result_code");
    sys_log(1,"send choice clean result: %d");
    uVar3 = cJSON_CreateObject();
    uVar4 = cJSON_CreateArray();
    while (robot_config._44_4_ == 0) {
      sleep(1);
      iVar6 = iVar6 + -1;
      if (iVar6 == 0) break;
      sys_log(2,"robot_config.select_clean == NULL");
    }
    iVar6 = 0;
    while (iVar6 < *(int *)robot_config._44_4_) {
      uVar5 = cJSON_CreateObject();
      iVar1 = iVar6 * 0x10;
      iVar6 = iVar6 + 1;
      uVar7 = VectorSignedToFloat(*(undefined4 *)(robot_config._44_4_ + iVar1 + 4),
                                  (byte)(in_fpscr >> 0x16) & 3);
      cJSON_AddNumberToObject((int)uVar7,uVar5,"room_id");
      cJSON_AddItemToArray(uVar4,uVar5);
    }
    cJSON_AddItemToObject(uVar3,"selected_zone",uVar4);
  }
  else {
    robot_config_mutex_lock();
    free((void *)robot_config._24_4_);
    robot_config._24_4_ = 0;
    robot_config_mutex_unlock();
    cJSON_AddNumberToObject(0,uVar2,"result_code");
    sys_log(1,"send choice clean result: %d",0);
    uVar3 = cJSON_CreateObject();
    uVar4 = cJSON_CreateArray();
    cJSON_AddItemToObject(uVar3,"selected_zone",uVar4);
  }
  cJSON_AddItemToObject(uVar2,"data",uVar3);
  __ptr = (void *)cJSON_PrintUnformatted(uVar2);
  sys_log(2,"%s",__ptr);
  send_msg_to_wifi_app(0xc,__ptr);
  free(__ptr);
  cJSON_Delete(uVar2);
  return 0;
}

