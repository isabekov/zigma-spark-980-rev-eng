
void FUN_0001b608(void)

{
  sys_log(0,"audio disable");
  DAT_00049d93 = 0;
  if (0 < DAT_0003f608) {
    sys_shell("echo 0 > /sys/class/gpio/gpio%d/value",DAT_0003f608);
  }
  inform_voice_play_complete((uchar)DAT_00049d96);
  return;
}

