void sys_log(int level, char *fmt, ...)
{
  int fd;
  FILE *fp;
  struct tm *tp;
  const char *tag;
  size_t n;
  time_t now;
  struct stat st;
  va_list ap, ap2;
  char *line = (char *)&DAT_0003f7f8;      /* 0x200-byte file line buffer */
  char *console = (char *)&DAT_0003f9f8;   /* 0xa000-byte console/ulog buffer */

  if (DAT_0003f7f4 == NULL) {
    sys_shell("rm -f %s", "/tmp/app_server.log");
    DAT_0003f7f4 = fopen("/tmp/app_server.log", "w");
    if (DAT_0003f7f4 == NULL)
      return;
    fcntl(fileno(DAT_0003f7f4), F_SETFD, FD_CLOEXEC);
  }
  fd = fileno(DAT_0003f7f4);
  fstat(fd, &st);
  if (0x32000 < st.st_size) {              /* rotate at 200 KiB */
    puts("log file clear");
    ftruncate(fd, 0);
    fflush(DAT_0003f7f4);
    fdatasync(fd);
    fclose(DAT_0003f7f4);
    fp = fopen("/tmp/app_server.log", "w");
    DAT_0003f7f4 = fp;
    if (fp == NULL)
      return;
    strcpy(line, "log file clear\r\n");
    fwrite(line, strlen(line), 1, fp);
  }
  time(&now);
  tp = localtime(&now);
  strftime(line, 0x200, "[%Y-%m-%d %H:%M:%S ", tp);
  if (level == 0) tag = "D] ";
  else if (level == 1) tag = "I] ";
  else if (level == 2) tag = "W] ";
  else if (level == 3) tag = "C] ";
  else tag = "L] ";
  strcat(line, tag);
  console[0] = '\0';
  strcat(console, line);

  va_start(ap, fmt);
  va_copy(ap2, ap);
  n = strlen(line);
  vsnprintf(line + n, 0x200 - n, fmt, ap);
  n = strlen(console);
  vsnprintf(console + n, 0xa000 - n, fmt, ap2);
  va_end(ap2);
  va_end(ap);

  puts(console);
  if (tf_card == 1)
    ulog_write_appserver("app_server_log.txt", console, strlen(console));
  if (0 < level) {                         /* debug level goes to console only */
    strcat(line, "\r\n");
    fwrite(line, strlen(line), 1, DAT_0003f7f4);
    fflush(DAT_0003f7f4);
    fdatasync(fileno(DAT_0003f7f4));
  }
}
