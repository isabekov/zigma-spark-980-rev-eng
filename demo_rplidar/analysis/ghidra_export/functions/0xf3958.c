
void FUN_000f3958(int param_1)

{
  int iVar1;
  int *piVar2;
  int extraout_r2;
  longlong lVar3;
  timespec local_20;
  
  if ((int)(uint)(param_1 == 0) <= param_1 >> 0x1f) {
    lVar3 = __aeabi_ldivmod((longlong)param_1,1000);
    local_20.tv_sec = (__time_t)lVar3;
    __aeabi_ldivmod((longlong)param_1,1000);
    local_20.tv_nsec = extraout_r2 * 1000000;
    while (iVar1 = nanosleep(&local_20,&local_20), iVar1 == -1) {
      piVar2 = (int *)(__errno_location());
      if (*piVar2 != 4) {
        return;
      }
    }
  }
  return;
}

