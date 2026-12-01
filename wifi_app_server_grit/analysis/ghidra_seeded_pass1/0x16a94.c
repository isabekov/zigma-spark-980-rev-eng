
bool sys_check_cpu_busy(void)

{
  sysinfo sStack_48;
  
  sysinfo(&sStack_48);
  return 0xffff < sStack_48.loads[0];
}

