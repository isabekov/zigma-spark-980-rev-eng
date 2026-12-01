
undefined4 wifi_app_msg_send_current_map_id(undefined4 param_1,int *param_2)

{
  cJSON *object;
  char *msg;
  int va0;
  char acStack_20 [20];
  
  object = wifi_app_json_new();
  va0 = *param_2;
  DAT_0004a290 = va0;
  sys_log(2,"send current map id: %d",va0);
  sprintf(acStack_20,"%d",va0);
  cJSON_AddStringToObject(object,"HisMapId",acStack_20);
  msg = cJSON_PrintUnformatted(object);
  send_msg_to_wifi_app(9,msg);
  free(msg);
  cJSON_Delete(object);
  return 0;
}

