
undefined4 FUN_0001ec58(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  sys_log(1,"wifi_app_msg_json_parser_log: request to get log",param_3,param_4,param_4);
  send_msg_to_hoslam_app(0x12,0);
  return 0;
}

