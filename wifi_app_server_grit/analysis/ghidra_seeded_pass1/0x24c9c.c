
undefined4 wifi_app_msg_send_current_map_updated(void)

{
  undefined4 uVar1;
  void *__ptr;
  
  uVar1 = FUN_000222f8();
  sys_log(2,"send current map updated");
  cJSON_AddBoolToObject(uVar1,"NewMap",1);
  __ptr = (void *)cJSON_PrintUnformatted(uVar1);
  send_msg_to_wifi_app(9,__ptr);
  free(__ptr);
  cJSON_Delete(uVar1);
  return 0;
}

