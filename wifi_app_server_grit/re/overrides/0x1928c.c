void cpu_busy_check(void)
{
  /* Log transitions across the 71 % CPU threshold. */
  if (sys_get_cpu_use() < 0x47) {
    if (DAT_000499fc != 1)
      return;
    DAT_000499fc = 0;
    sys_log(1, "cpu free");
  } else {
    if (DAT_000499fc != 0)
      return;
    DAT_000499fc = 1;
    sys_log(1, "cpu busy");
  }
}
