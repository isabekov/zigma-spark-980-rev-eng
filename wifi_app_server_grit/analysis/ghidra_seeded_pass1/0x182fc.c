
void report_robot_state(void)

{
  undefined4 in_r3;
  
  if (system_info_init == 0) {
    sys_log(2,"report robot state with init state");
  }
  wifi_app_msg_send(6,100,&DAT_00049c44,in_r3);
  return;
}

