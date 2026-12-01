
undefined4 wifi_app_msg_send_zone_enable(void)

{
  undefined4 uVar1;
  void *__ptr;
  undefined4 in_r3;
  
  uVar1 = FUN_000222f8();
  cJSON_AddBoolToObject(uVar1,"zone_policy_enable",room_mode_flag,&room_mode_flag,in_r3);
  __ptr = (void *)cJSON_PrintUnformatted(uVar1);
  send_msg_to_wifi_app(4,__ptr);
  free(__ptr);
  cJSON_Delete(uVar1);
  return 0;
}

