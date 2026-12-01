
int sys_get_mem_free(void)

{
  int iVar1;
  FILE *__stream;
  char *pcVar2;
  int local_90;
  char acStack_8c [60];
  sysinfo sStack_50;
  
  iVar1 = sysinfo(&sStack_50);
  if (iVar1 == 0) {
    __stream = fopen("/proc/meminfo","r");
    if (__stream != (FILE *)0x0) {
      do {
        pcVar2 = fgets(acStack_8c,0x3c,__stream);
        if (pcVar2 == (char *)0x0) break;
        iVar1 = __isoc99_sscanf(acStack_8c,"Cached: %lu %*s\n",&local_90);
      } while (iVar1 != 1);
      fclose(__stream);
      return sStack_50.freeram + sStack_50.bufferram + local_90 * 0x400;
    }
  }
  else {
    perror("sysinfo");
  }
  return -1;
}

