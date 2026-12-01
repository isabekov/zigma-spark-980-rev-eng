
int sys_uart_open(char *param_1)

{
  int __fd;
  int iVar1;
  
  if (param_1 != (char *)0x0) {
    __fd = open(param_1,0x102);
    if (__fd == -1) {
      perror("open");
      return -1;
    }
    iVar1 = fcntl(__fd,4,0);
    if (-1 < iVar1) {
      return __fd;
    }
    puts("fcntl failed!");
  }
  return -1;
}

