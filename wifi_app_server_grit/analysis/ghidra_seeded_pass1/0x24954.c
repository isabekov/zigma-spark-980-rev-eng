
void wifi_app_send_msg_totol_map(undefined4 param_1)

{
  undefined4 uVar1;
  void *__ptr;
  
  uVar1 = FUN_000222f8();
  cJSON_AddStringToObject(uVar1,"TotalHismapFilePath",param_1);
  __ptr = (void *)cJSON_PrintUnformatted(uVar1);
  sys_log(0,"%s",__ptr);
  send_msg_to_wifi_app(9,__ptr);
  free(__ptr);
  cJSON_Delete(uVar1);
  return;
}

