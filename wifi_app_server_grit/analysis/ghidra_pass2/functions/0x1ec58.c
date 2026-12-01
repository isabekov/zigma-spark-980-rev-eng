
undefined4 parse_log_request(void)

{
  sys_log(1,"wifi_app_msg_json_parser_log: request to get log");
  send_msg_to_hoslam_app(0x12,(void *)0x0,0);
  return 0;
}

