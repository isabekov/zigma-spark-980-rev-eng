
int sys_get_disk_free(void)

{
  statfs sStack_48;
  
  statfs("/root",&sStack_48);
  return sStack_48.f_bfree * sStack_48.f_bsize;
}

