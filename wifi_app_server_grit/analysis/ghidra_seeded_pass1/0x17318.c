
void sys_log_save(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = access("/root/app_server/app_server_log",4);
  if (iVar1 == 0) {
    sys_shell("rm -f %s","/root/app_server/app_server_log");
  }
  iVar1 = access("/tmp/app_server_log",4);
  if (iVar1 == 0) {
    sys_shell("rm -f /tmp/%s","app_server_log");
  }
  FUN_000170b4();
  iVar1 = access("/tmp/app_server_log",4);
  if (iVar1 == 0) {
    sys_shell("mv /tmp/%s %s","app_server_log","/root/app_server",in_r3);
    return;
  }
  return;
}

