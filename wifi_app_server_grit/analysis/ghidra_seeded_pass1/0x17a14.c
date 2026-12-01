
void sys_uart_flush_input(int param_1)

{
  tcflush(param_1,0);
  return;
}

