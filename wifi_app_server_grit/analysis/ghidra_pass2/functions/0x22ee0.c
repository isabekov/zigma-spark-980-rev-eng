
undefined4 wifi_app_msg_send_zone_enable(void)

{
  cJSON *object;
  char *msg;
  
  object = wifi_app_json_new();
  cJSON_AddBoolToObject(object,"zone_policy_enable",(uint)room_mode_flag);
  msg = cJSON_PrintUnformatted(object);
  send_msg_to_wifi_app(4,msg);
  free(msg);
  cJSON_Delete(object);
  return 0;
}

