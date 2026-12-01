
void FUN_00017e10(void)

{
  if (DAT_00049a08 != (sys_timer_t *)0x0) {
    sys_log(1,"cpu wakeup timeout");
    sys_timer_delete(DAT_00049a08);
    DAT_00049a08 = (sys_timer_t *)0x0;
    if (DAT_00049a00 - 2U < 2) {
      FUN_00017de4();
      return;
    }
  }
  return;
}

