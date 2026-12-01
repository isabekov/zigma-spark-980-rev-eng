
undefined4 FUN_000226bc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  void *__ptr;
  
  if ((param_1 == 0x80) && (param_2 != 0)) {
    uVar1 = FUN_000222f8();
    cJSON_AddStringToObject(uVar1,"LogFilePath",param_2);
    cJSON_AddStringToObject(uVar1,"LogType","exception_log");
    __ptr = (void *)cJSON_PrintUnformatted(uVar1);
    send_msg_to_wifi_app(7,__ptr);
    free(__ptr);
    cJSON_Delete(uVar1);
    return 0;
  }
  sys_log(3,"para ERROR",param_3,param_4,param_4);
  return 0xffffffff;
}

