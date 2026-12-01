
undefined4 wifi_app_msg_send_current_map_updated(void)

{
  cJSON *object;
  char *msg;
  
  object = wifi_app_json_new();
  sys_log(2,"send current map updated");
  cJSON_AddBoolToObject(object,"NewMap",1);
  msg = cJSON_PrintUnformatted(object);
  send_msg_to_wifi_app(9,msg);
  free(msg);
  cJSON_Delete(object);
  return 0;
}

