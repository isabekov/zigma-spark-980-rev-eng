
undefined4 parse_wifi_status(cJSON *param_1)

{
  cJSON *pcVar1;
  int va1;
  int va1_00;
  
  pcVar1 = cJSON_GetObjectItem(param_1,"Connected");
  if ((pcVar1 == (cJSON *)0x0) || (1 < pcVar1->type - 1U)) {
    va1 = -1;
  }
  else {
    va1 = pcVar1->valueint;
    sys_log(1,"%s: %d",pcVar1->string,va1);
  }
  pcVar1 = cJSON_GetObjectItem(param_1,"WifiPwdError");
  if ((pcVar1 == (cJSON *)0x0) || (1 < pcVar1->type - 1U)) {
    va1_00 = 0;
  }
  else {
    va1_00 = pcVar1->valueint;
    sys_log(1,"%s: %d",pcVar1->string,va1_00);
  }
  pcVar1 = cJSON_GetObjectItem(param_1,"send_map_flag");
  if ((pcVar1 != (cJSON *)0x0) && (pcVar1->type - 1U < 2)) {
    set_app_online_flag(pcVar1->valueint);
  }
  if (va1 == 1) {
    set_app_request_info();
    report_robot_state();
    report_voice_config();
    wifi_app_msg_send_map_config();
    read_wifi_mode_value();
    DAT_0004a21c = 5;
  }
  else if (va1_00 == 1) {
    DAT_0004a21c = 3;
  }
  else if (va1 == 0) {
    DAT_0004a21c = 4;
  }
  if (DAT_0004a21c != 0) {
    inform_wifi_state(DAT_0004a21c);
  }
  return 0;
}

