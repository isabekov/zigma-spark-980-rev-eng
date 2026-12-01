
undefined4 sys_uart_set_timeout(int param_1,undefined4 param_2)

{
  int iVar1;
  char *__s;
  termios tStack_4c;
  
  iVar1 = tcgetattr(param_1,&tStack_4c);
  if (iVar1 < 0) {
    __s = "tcgetattr";
  }
  else {
    tStack_4c.c_cc[5] = FUN_00026cb0(param_2,100);
    tStack_4c.c_cc[6] = '\0';
    if (tStack_4c.c_cc[5] == '\0') {
      tStack_4c.c_cc[5] = '\x01';
    }
    iVar1 = tcsetattr(param_1,0,&tStack_4c);
    if (-1 < iVar1) {
      return 0;
    }
    __s = "tcsetattr";
  }
  perror(__s);
  return 0xffffffff;
}

