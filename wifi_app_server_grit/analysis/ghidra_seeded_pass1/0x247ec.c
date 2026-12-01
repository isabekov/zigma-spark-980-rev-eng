
undefined4 wifi_app_msg_send_current_map_id(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  void *__ptr;
  int param2;
  char acStack_20 [20];
  
  uVar1 = FUN_000222f8();
  param2 = *param_2;
  DAT_0004a290 = param2;
  sys_log(2,"send current map id: %d",param2);
  sprintf(acStack_20,"%d",param2);
  cJSON_AddStringToObject(uVar1,"HisMapId",acStack_20);
  __ptr = (void *)cJSON_PrintUnformatted(uVar1);
  send_msg_to_wifi_app(9,__ptr);
  free(__ptr);
  cJSON_Delete(uVar1);
  return 0;
}

