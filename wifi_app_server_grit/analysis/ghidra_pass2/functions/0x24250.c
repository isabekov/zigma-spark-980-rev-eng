
void set_app_online_flag(int flag)

{
  if (flag != 0) {
    if (DAT_0003f624 == 0) {
      if (DAT_0004a298 == 0) {
        wifi_app_msg_send_map();
      }
    }
    else {
      DAT_0003f624 = 0;
      robot_config._4_4_ = 1;
      send_msg_to_hoslam_app(0x10,(void *)0x0,0);
    }
  }
  if (flag == DAT_0004a298) {
    return;
  }
  DAT_0004a298 = flag;
  sys_log(1,"set app online flag: %d",flag);
  return;
}

