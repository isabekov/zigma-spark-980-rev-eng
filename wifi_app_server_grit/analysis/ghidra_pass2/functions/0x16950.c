
int sys_get_mem_free(void)

{
  char cVar1;
  int iVar2;
  FILE *__stream;
  char *pcVar3;
  int local_90;
  char acStack_8c [60];
  sysinfo sStack_50;
  
  iVar2 = sysinfo(&sStack_50);
  if (iVar2 == 0) {
    __stream = fopen("/proc/meminfo","r");
    if (__stream != (FILE *)0x0) {
      do {
        pcVar3 = fgets(acStack_8c,0x3c,__stream);
        if (pcVar3 == (char *)0x0) break;
        cVar1 = __isoc99_sscanf(acStack_8c,"Cached: %lu %*s\n",&local_90);
      } while (cVar1 != '\x01');
      fclose(__stream);
      return sStack_50.freeram + sStack_50.bufferram + local_90 * 0x400;
    }
  }
  else {
    perror("sysinfo");
  }
  return -1;
}

