
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void report_robot_state(void)

{
  if (system_info_init == 0) {
    sys_log(2,"report robot state with init state");
  }
  wifi_app_msg_send(6,(void *)0x64,&DAT_00049c44);
  return;
}

