
undefined4 send_factory_test_result(void)

{
  cJSON *object;
  int iVar1;
  char *msg;
  char acStack_90 [132];
  
  object = wifi_app_json_new();
  cJSON_AddBoolToObject(object,"FactoryTestMode",1);
  iVar1 = access("/root/app_server/factory_test_result",4);
  if (iVar1 == 0) {
    strcpy(acStack_90,"/tmp/factory_test_result.json");
    sys_shell("cp -f %s %s","/root/app_server/factory_test_result",acStack_90);
    cJSON_AddStringToObject(object,"FactoryTestResult",acStack_90);
  }
  msg = cJSON_PrintUnformatted(object);
  send_msg_to_wifi_app(10,msg);
  free(msg);
  cJSON_Delete(object);
  return 0;
}

