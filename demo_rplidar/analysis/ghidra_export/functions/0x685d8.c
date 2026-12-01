
ulonglong * FUN_000685d8(int param_1)

{
  int iVar1;
  ulonglong *__s;
  bool bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xee8));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  uVar3 = FUN_0004be44();
  uVar4 = __aeabi_uldivmod(*(ulonglong *)(param_1 + 0xe18),1000);
  uVar3 = __aeabi_uldivmod(uVar3,1000);
  iVar1 = (int)(uVar3 - uVar4 >> 0x20);
  bVar2 = iVar1 == 0;
  if (iVar1 == 0) {
    bVar2 = (uint)(uVar3 - uVar4) < 0x1f5;
  }
  __s = (ulonglong *)((ulonglong *)(param_1 + 0x2020));
  if (bVar2) {
    if (uVar4 != *__s) {
      *__s = uVar4;
      memcpy((void *)(param_1 + 0x2028),(void *)(param_1 + 4),0x5a0);
    }
  }
  else if (*(int *)(param_1 + 0x2024) != 0 || *(int *)__s != 0) {
    memset(__s,0,0x5a8);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xee8));
  return (ulonglong *)(__s);
}

