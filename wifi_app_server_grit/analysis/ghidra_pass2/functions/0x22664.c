
void FUN_00022664(void)

{
  sys_log(1,"request to update working rooms");
  send_msg_to_hoslam_app(0x2c,(void *)0x0,0);
  sys_timer_start(DAT_0004a278);
  return;
}

