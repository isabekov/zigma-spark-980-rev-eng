
undefined4 wifi_app_msg_send_zone_clean(void)

{
  undefined4 uVar1;
  cJSON *object;
  float *numbers;
  float *numbers_00;
  float *pfVar2;
  cJSON *pcVar3;
  char *map;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  
  object = wifi_app_json_new();
  uVar1 = robot_config._24_4_;
  if (robot_config._24_4_ == 0) {
    pcVar3 = cJSON_CreateArray();
    cJSON_AddItemToObject(object,"planning_rect_x",pcVar3);
    pcVar3 = cJSON_CreateArray();
    cJSON_AddItemToObject(object,"planning_rect_y",pcVar3);
LAB_00023004:
    map = cJSON_PrintUnformatted(object);
    send_map_to_wifi_app(map);
    free(map);
    cJSON_Delete(object);
    return 0;
  }
  iVar6 = *(int *)robot_config._24_4_;
  numbers = malloc(iVar6 << 4);
  if (numbers == (float *)0x0) {
    cJSON_Delete(object);
  }
  else {
    numbers_00 = malloc(iVar6 << 4);
    if (numbers_00 != (float *)0x0) {
      iVar7 = *(int *)uVar1;
      iVar6 = 0;
      pfVar2 = numbers;
      pfVar4 = numbers_00;
      pfVar5 = (float *)(uVar1 + 4);
      while( true ) {
        if (iVar6 == iVar7) break;
        iVar6 = iVar6 + 1;
        *pfVar2 = *pfVar5;
        pfVar2[1] = pfVar5[2];
        pfVar2[2] = pfVar5[4];
        pfVar2[3] = pfVar5[6];
        *pfVar4 = pfVar5[1];
        pfVar4[1] = pfVar5[3];
        pfVar4[2] = pfVar5[5];
        pfVar4[3] = pfVar5[7];
        pfVar2 = pfVar2 + 4;
        pfVar4 = pfVar4 + 4;
        pfVar5 = pfVar5 + 8;
      }
      pcVar3 = cJSON_CreateFloatArray(numbers,iVar6 << 2);
      cJSON_AddItemToObject(object,"planning_rect_x",pcVar3);
      pcVar3 = cJSON_CreateFloatArray(numbers_00,*(int *)robot_config._24_4_ << 2);
      cJSON_AddItemToObject(object,"planning_rect_y",pcVar3);
      free(numbers);
      free(numbers_00);
      goto LAB_00023004;
    }
    cJSON_Delete(object);
    free(numbers);
  }
  sys_log(3,"send_zone_clean: malloc ERROR!");
  return 0xffffffff;
}

