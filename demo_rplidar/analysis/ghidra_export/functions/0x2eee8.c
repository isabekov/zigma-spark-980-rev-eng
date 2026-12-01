
/* WARNING: Removing unreachable block (ram,0x0002ef14) */
/* WARNING: Removing unreachable block (ram,0x0002ef20) */

void FUN_0002eee8(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 1);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 == 1) {
    piVar3 = (int *)(param_1 + 2);
    (**(code **)(*param_1 + 8))();
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
                    /* WARNING: Could not recover jumptable at 0x0002ef5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0xc))(param_1);
      return;
    }
  }
  return;
}

