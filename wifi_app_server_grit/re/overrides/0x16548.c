int sys_shell(char *fmt, ...)
{
  int status;
  char cmd[0x100];
  va_list ap;

  va_start(ap, fmt);
  vsnprintf(cmd, sizeof(cmd), fmt, ap);
  va_end(ap);
  cmd[sizeof(cmd) - 1] = '\0';
  status = sys_system(cmd);
  if (status != -1) {
    if ((status & 0x7f) == 0)              /* WIFEXITED */
      status = (status & 0xffff) >> 8;     /* WEXITSTATUS */
    else
      status = -1;
  }
  return status;
}
