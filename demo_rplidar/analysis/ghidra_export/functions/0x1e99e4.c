
void FUN_001e99e4(int param_1)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  
  pcVar3 = (char *)((char *)(param_1 + 0xc));
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pcVar3);
    cVar1 = *pcVar3;
    bVar2 = (bool)hasExclusiveAccess(pcVar3);
  } while (!bVar2);
  *pcVar3 = '\x01';
  DataMemoryBarrier(0x1b);
  if (cVar1 != '\0') {
    std____throw_future_error(1);
  }
  return;
}

