
void set_app_online_flag(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    if (DAT_0003f624 == 0) {
      if (DAT_0004a298 == 0) {
        wifi_app_msg_send_map();
      }
    }
    else {
      DAT_0003f624 = 0;
      robot_config._4_4_ = 1;
      send_msg_to_hoslam_app(0x10,0);
    }
  }
  if (param_1 == DAT_0004a298) {
    return;
  }
  DAT_0004a298 = param_1;
  sys_log(1,"set app online flag: %d",param_1,param_4);
  return;
}

