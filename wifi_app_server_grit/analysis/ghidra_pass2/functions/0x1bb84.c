
void report_voice_config(void)

{
  wifi_app_msg_send(0xf4,(void *)0x3c,&DAT_00049d90);
  return;
}

