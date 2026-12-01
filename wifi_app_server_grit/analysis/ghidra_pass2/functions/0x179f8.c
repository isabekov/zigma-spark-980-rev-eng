
size_t sys_uart_write(int param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  
  sVar1 = write(param_1,param_2,param_3);
  if (param_3 != sVar1) {
    tcflush(param_1,1);
    sVar1 = 0xffffffff;
  }
  return sVar1;
}

