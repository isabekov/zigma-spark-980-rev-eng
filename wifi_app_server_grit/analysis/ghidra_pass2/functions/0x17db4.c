
void FUN_00017db4(void)

{
  if (DAT_00049a04 == 1) {
    sys_shell("echo performance > /sys/devices/system/cpu/cpufreq/policy0/scaling_governor");
    DAT_00049a04 = 0;
    sys_log(1,"cpu power save exit");
    return;
  }
  return;
}

