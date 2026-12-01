
void FUN_00017de4(void)

{
  if (DAT_00049a04 == 0) {
    sys_shell("echo powersave > /sys/devices/system/cpu/cpufreq/policy0/scaling_governor");
    DAT_00049a04 = 1;
    sys_log(1,"cpu power save enter");
    return;
  }
  return;
}

