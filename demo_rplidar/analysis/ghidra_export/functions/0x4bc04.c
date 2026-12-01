
int FUN_0004bc04(void)

{
  byte *__nptr;
  byte bVar1;
  FILE *__stream;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  uint uVar5;
  uint uVar6;
  byte abStack_9b [4];
  byte local_97 [131];
  
  uVar5 = 0xffffffff;
  __stream = (FILE *)(fopen("/proc/self/status","r"));
  while (pcVar3 = (char *)(fgets((char *)(abStack_9b + 3),0x80,__stream)), pcVar3 != (char *)0x0) {
    iVar2 = strncmp((char *)(abStack_9b + 3),"VmRSS:",6);
    if (iVar2 == 0) {
      sVar4 = strlen((char *)(abStack_9b + 3));
      __nptr = (byte *)(abStack_9b + 3);
      bVar1 = abStack_9b[3];
      while (9 < bVar1 - 0x30) {
        __nptr = (byte *)(__nptr + 1);
        bVar1 = *__nptr;
      }
      abStack_9b[sVar4] = 0;
      uVar5 = strtol((char *)__nptr,(char **)0x0,10);
    }
  }
  fclose(__stream);
  uVar6 = uVar5 & ~((int)uVar5 >> 0x20);
  if ((int)uVar5 < 0) {
    uVar6 = uVar5 + 0x3ff;
  }
  return (int)uVar6 >> 10;
}

