
long sys_get_system_uptime(void)

{
  int iVar1;
  sysinfo local_48;
  
  iVar1 = sysinfo(&local_48);
  if (iVar1 != 0) {
    perror("sysinfo");
    local_48.uptime = -1;
  }
  return local_48.uptime;
}

