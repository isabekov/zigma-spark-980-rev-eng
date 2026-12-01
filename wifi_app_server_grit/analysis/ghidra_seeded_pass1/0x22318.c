
undefined4 send_wifi_config_cloud(void)

{
  undefined4 uVar1;
  int iVar2;
  void *__ptr;
  
  uVar1 = FUN_000222f8();
  cJSON_AddStringToObject(uVar1,"SoftAPMode",&DAT_0002cb5e);
  iVar2 = read_wifi_mode_value();
  if (iVar2 == 2) {
    sys_shell("bt.sh stop");
    usleep(500000);
    sys_shell("bt.sh start");
  }
  cJSON_AddBoolToObject(uVar1,"BleSupport",iVar2 == 2);
  __ptr = (void *)cJSON_PrintUnformatted(uVar1);
  send_msg_to_wifi_app(1,__ptr);
  free(__ptr);
  cJSON_Delete(uVar1);
  return 0;
}

