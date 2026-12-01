
void FUN_000192c8(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;
  
  sys_shell("/root/etc/init.d/S99daemon stop 2>/dev/null");
  sys_shell("/root/etc/init.d/S70yg stop 2>/dev/null");
  sys_shell("killall -9 wpa_supplicant 2>/dev/null");
  sys_shell("killall -9 udhcpc 2>/dev/null");
  sys_shell("killall -9 hostapd 2>/dev/null");
  sys_shell("killall -9 udhcpd 2>/dev/null");
  sys_shell("%s restart","/root/etc/init.d/S61network",extraout_r2,in_r3);
  return;
}

