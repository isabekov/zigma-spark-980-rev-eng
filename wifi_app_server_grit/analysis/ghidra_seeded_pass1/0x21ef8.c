
undefined4 FUN_00021ef8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  sys_log(1,"request device info",param_3,param_4,param_4);
  DAT_0004a21c = 1;
  set_app_request_info();
  report_robot_state();
  report_voice_config();
  iVar1 = sys_log_save_check();
  if (iVar1 == 1) {
    sys_log(1,"request to get log");
    send_msg_to_hoslam_app(0x12,0);
  }
  return 0;
}

