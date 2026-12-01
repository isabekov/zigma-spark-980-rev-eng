
void FUN_000170b4(void)

{
  int __fildes;
  
  if (DAT_0003f7f4 != (FILE *)0x0) {
    fflush(DAT_0003f7f4);
    __fildes = fileno(DAT_0003f7f4);
    fdatasync(__fildes);
    fclose(DAT_0003f7f4);
    DAT_0003f7f4 = (FILE *)0x0;
    sys_shell("cp %s /tmp/%s","/tmp/app_server.log","app_server_log");
    sys_shell("echo >> /tmp/%s","app_server_log");
    sys_shell("echo System Uptime: $(cat /proc/uptime) >> /tmp/%s","app_server_log");
    sys_shell("echo >> /tmp/%s","app_server_log");
    sys_shell("echo \"Meminfo:\" >> /tmp/%s","app_server_log");
    sys_shell("/root/bin/display_meminfo.sh >> /tmp/%s","app_server_log");
    sys_shell("echo >> /tmp/%s","app_server_log");
    sys_shell("echo \"Version:\" >> /tmp/%s","app_server_log");
    sys_shell("/root/bin/display_version.sh >> /tmp/%s","app_server_log");
    DAT_0003f7f4 = fopen("/tmp/app_server.log","a");
  }
  return;
}

