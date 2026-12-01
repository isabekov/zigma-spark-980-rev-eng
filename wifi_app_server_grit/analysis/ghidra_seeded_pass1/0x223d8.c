
undefined4 FUN_000223d8(void)

{
  undefined4 uVar1;
  int iVar2;
  void *__ptr;
  char acStack_90 [132];
  
  uVar1 = FUN_000222f8();
  cJSON_AddBoolToObject(uVar1,"FactoryTestMode",1);
  iVar2 = access("/root/app_server/factory_test_result",4);
  if (iVar2 == 0) {
    strcpy(acStack_90,"/tmp/factory_test_result.json");
    sys_shell("cp -f %s %s","/root/app_server/factory_test_result",acStack_90);
    cJSON_AddStringToObject(uVar1,"FactoryTestResult",acStack_90);
  }
  __ptr = (void *)cJSON_PrintUnformatted(uVar1);
  send_msg_to_wifi_app(10,__ptr);
  free(__ptr);
  cJSON_Delete(uVar1);
  return 0;
}

