
undefined4 send_wifi_config_cloud(void)

{
  cJSON *object;
  int iVar1;
  char *msg;
  
  object = wifi_app_json_new();
  cJSON_AddStringToObject(object,"SoftAPMode","On");
  iVar1 = read_wifi_mode_value();
  if (iVar1 == 2) {
    sys_shell("bt.sh stop");
    usleep(500000);
    sys_shell("bt.sh start");
  }
  cJSON_AddBoolToObject(object,"BleSupport",(uint)(iVar1 == 2));
  msg = cJSON_PrintUnformatted(object);
  send_msg_to_wifi_app(1,msg);
  free(msg);
  cJSON_Delete(object);
  return 0;
}

