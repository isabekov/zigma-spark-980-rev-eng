
undefined4 send_log_file(int param_1,char *param_2)

{
  cJSON *object;
  char *msg;
  
  if ((param_1 == 0x80) && (param_2 != (char *)0x0)) {
    object = wifi_app_json_new();
    cJSON_AddStringToObject(object,"LogFilePath",param_2);
    msg = cJSON_PrintUnformatted(object);
    send_msg_to_wifi_app(7,msg);
    free(msg);
    cJSON_Delete(object);
    return 0;
  }
  sys_log(3,"para ERROR");
  return 0xffffffff;
}

