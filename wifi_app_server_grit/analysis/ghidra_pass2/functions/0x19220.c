
void recv_wifi_msg(int type,char *msg)

{
  sys_timer_t *t;
  int iVar1;
  
  if (DAT_00049a04 == 1) {
    FUN_00017db4();
    if (DAT_00049a08 == (sys_timer_t *)0x0) {
      t = sys_timer_create(30000,FUN_00017e10 + 1);
      if (t == (sys_timer_t *)0x0) {
        sys_log(3,"sys_timer_create cpu_wakeup_timer ERROR");
      }
      else {
        iVar1 = sys_timer_start(t);
        if (iVar1 == -1) {
          sys_timer_delete(t);
        }
        else {
          DAT_00049a08 = t;
        }
      }
    }
  }
  else if ((DAT_00049a08 != (sys_timer_t *)0x0) && (DAT_00049a00 - 2U < 2)) {
    sys_timer_start(DAT_00049a08);
  }
  wifi_app_msg_parse(type,msg);
  return;
}

