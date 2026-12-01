
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void upgrade_restart_daemon(void)

{
  int iVar1;
  
  iVar1 = sys_shell("/root/app_server/daemon -c app_server -r 0x80000004");
  if (iVar1 == 1) {
    return;
  }
  sys_shell("/root/etc/init.d/S99daemon start");
  return;
}

