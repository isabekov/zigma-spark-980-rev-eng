
undefined4 sys_uart_close(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  close(param_1);
  return 0;
}

