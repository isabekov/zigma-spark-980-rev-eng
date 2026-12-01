
bool sys_log_save_check(void)

{
  int iVar1;
  
  iVar1 = access("/root/app_server/app_server_log",4);
  return iVar1 == 0;
}

