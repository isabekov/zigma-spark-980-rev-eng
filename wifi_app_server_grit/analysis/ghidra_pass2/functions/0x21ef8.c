
undefined4 parse_device_info_request(void)

{
  int iVar1;
  
  sys_log(1,"request device info");
  DAT_0004a21c = 1;
  set_app_request_info();
  report_robot_state();
  report_voice_config();
  iVar1 = sys_log_save_check();
  if (iVar1 == 1) {
    sys_log(1,"request to get log");
    send_msg_to_hoslam_app(0x12,(void *)0x0,0);
  }
  return 0;
}

