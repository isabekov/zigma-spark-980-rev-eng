
undefined4 FUN_00017e44(int param_1)

{
  sys_log(1,"recv rooms set result: %d",param_1);
  if (param_1 == 0) {
    send_msg_to_hoslam_app(0x2c,(void *)0x0,0);
    send_msg_to_hoslam_app(0x2d,(void *)0x0,0);
    send_msg_to_hoslam_app(0x10,(void *)0x0,0);
  }
  else {
    wifi_app_msg_send_zone_operate_result(param_1);
  }
  return 0;
}

