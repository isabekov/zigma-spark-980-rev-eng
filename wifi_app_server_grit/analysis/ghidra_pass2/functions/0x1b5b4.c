
void FUN_0001b5b4(void)

{
  sys_log(0,"audio enable");
  DAT_00049d93 = 1;
  if (0 < DAT_0003f608) {
    sys_shell("echo 1 > /sys/class/gpio/gpio%d/value",DAT_0003f608);
  }
  if (DAT_0003f60c < 1) {
    return;
  }
  sys_shell("echo 1 > /sys/class/gpio/gpio%d/value",DAT_0003f60c);
  usleep(20000);
  sys_shell("echo 0 > /sys/class/gpio/gpio%d/value",DAT_0003f60c);
  return;
}

