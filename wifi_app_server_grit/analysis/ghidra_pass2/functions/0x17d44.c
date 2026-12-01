
void FUN_00017d44(void)

{
  int iVar1;
  char acStack_28 [32];
  
  if (DAT_000499f8 != (sys_timer_t *)0x0) {
    memset(acStack_28,0,0x20);
    iVar1 = sys_get_ip(acStack_28);
    if ((iVar1 == -1) && (DAT_000499fc == 0)) {
      sys_log(1,"restart wifi ...");
      sys_shell("/root/etc/init.d/S60wifi restart");
      sys_shell("/root/etc/init.d/S61network restart");
      sys_shell("killall -9 udhcpc");
      sys_shell("udhcpc -i wlan0 -s /root/etc/udhcpc.script &");
    }
    sys_timer_start(DAT_000499f8);
    sys_log(1,"restart wifi fault check timer");
  }
  return;
}

