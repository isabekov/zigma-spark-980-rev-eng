
void sys_log(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  FILE *__s;
  size_t sVar2;
  tm *__tp;
  char *__src;
  time_t tStack_88;
  undefined4 *local_84;
  undefined1 auStack_80 [44];
  int local_54;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (DAT_0003f7f4 == (FILE *)0x0) {
    sys_shell("rm -f %s","/tmp/app_server.log");
    DAT_0003f7f4 = fopen("/tmp/app_server.log","w");
    if (DAT_0003f7f4 == (FILE *)0x0) {
      return;
    }
    iVar1 = fileno(DAT_0003f7f4);
    fcntl(iVar1,2,1);
  }
  iVar1 = fileno(DAT_0003f7f4);
  FUN_000270f8(iVar1,auStack_80);
  if (0x32000 < local_54) {
    puts("log file clear");
    ftruncate(iVar1,0);
    fflush(DAT_0003f7f4);
    fdatasync(iVar1);
    fclose(DAT_0003f7f4);
    __s = fopen("/tmp/app_server.log","w");
    if (__s == (FILE *)0x0) {
      DAT_0003f7f4 = __s;
      return;
    }
    DAT_0003f7f4 = __s;
    strcpy(&DAT_0003f7f8,"log file clear\r\n");
    sVar2 = strlen(&DAT_0003f7f8);
    fwrite(&DAT_0003f7f8,sVar2,1,__s);
  }
  time(&tStack_88);
  __tp = localtime(&tStack_88);
  strftime(&DAT_0003f7f8,0x200,"[%Y-%m-%d %H:%M:%S ",__tp);
  if (param_1 == 0) {
    __src = "D] ";
  }
  else if (param_1 == 1) {
    __src = "I] ";
  }
  else if (param_1 == 2) {
    __src = "W] ";
  }
  else if (param_1 == 3) {
    __src = "C] ";
  }
  else {
    __src = "L] ";
  }
  strcat(&DAT_0003f7f8,__src);
  DAT_0003f9f8 = 0;
  strcat(&DAT_0003f9f8,&DAT_0003f7f8);
  local_84 = &uStack_8;
  sVar2 = strlen(&DAT_0003f7f8);
  vsnprintf(&DAT_0003f7f8 + sVar2,0x200 - sVar2,param_2,&uStack_8);
  sVar2 = strlen(&DAT_0003f9f8);
  vsnprintf(&DAT_0003f9f8 + sVar2,0xa000 - sVar2,param_2,local_84);
  puts(&DAT_0003f9f8);
  if (tf_card == '\x01') {
    sVar2 = strlen(&DAT_0003f9f8);
    ulog_write_appserver("app_server_log.txt",&DAT_0003f9f8,sVar2);
  }
  if (0 < param_1) {
    strcat(&DAT_0003f7f8,"\r\n");
    sVar2 = strlen(&DAT_0003f7f8);
    fwrite(&DAT_0003f7f8,sVar2,1,DAT_0003f7f4);
    fflush(DAT_0003f7f4);
    iVar1 = fileno(DAT_0003f7f4);
    fdatasync(iVar1);
  }
  return;
}

