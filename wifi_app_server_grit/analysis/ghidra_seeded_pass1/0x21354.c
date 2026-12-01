
undefined4 FUN_00021354(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = cJSON_GetObjectItem(param_1,"Connected");
  if ((iVar1 == 0) || (1 < *(int *)(iVar1 + 0xc) - 1U)) {
    iVar2 = -1;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x14);
    sys_log(1,"%s: %d",*(undefined4 *)(iVar1 + 0x20),iVar2);
  }
  iVar1 = cJSON_GetObjectItem(param_1,"WifiPwdError");
  if ((iVar1 == 0) || (1 < *(int *)(iVar1 + 0xc) - 1U)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar1 + 0x14);
    sys_log(1,"%s: %d",*(undefined4 *)(iVar1 + 0x20),iVar3);
  }
  iVar1 = cJSON_GetObjectItem(param_1,"send_map_flag");
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) - 1U < 2)) {
    set_app_online_flag(*(undefined4 *)(iVar1 + 0x14));
  }
  if (iVar2 == 1) {
    set_app_request_info();
    report_robot_state();
    report_voice_config();
    wifi_app_msg_send_map_config();
    read_wifi_mode_value();
    DAT_0004a21c = 5;
  }
  else if (iVar3 == 1) {
    DAT_0004a21c = 3;
  }
  else if (iVar2 == 0) {
    DAT_0004a21c = 4;
  }
  if (DAT_0004a21c != 0) {
    inform_wifi_state();
  }
  return 0;
}

