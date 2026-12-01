
void sys_uart_flush_output(int param_1)

{
  tcflush(param_1,1);
  return;
}

