int sys_shell_result_to_int(char *fmt, ...)
{
  FILE *fp;
  int result;
  char out[32];
  char cmd[0x100];
  va_list ap;

  va_start(ap, fmt);
  vsnprintf(cmd, sizeof(cmd), fmt, ap);
  va_end(ap);
  cmd[sizeof(cmd) - 1] = '\0';
  fp = popen(cmd, "r");
  if (fp == NULL)
    return -1;
  if (fgets(out, sizeof(out), fp) == NULL)
    result = -1;
  else
    result = atoi(out);
  pclose(fp);
  return result;
}
