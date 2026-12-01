
void wifi_app_send_msg_totol_map(char *param_1)

{
  cJSON *object;
  char *msg;
  
  object = wifi_app_json_new();
  cJSON_AddStringToObject(object,"TotalHismapFilePath",param_1);
  msg = cJSON_PrintUnformatted(object);
  sys_log(0,"%s",msg);
  send_msg_to_wifi_app(9,msg);
  free(msg);
  cJSON_Delete(object);
  return;
}

