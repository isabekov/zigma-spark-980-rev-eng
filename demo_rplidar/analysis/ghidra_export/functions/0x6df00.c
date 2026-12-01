
/* WARNING: Removing unreachable block (ram,0x0006df30) */
/* WARNING: Removing unreachable block (ram,0x0006df48) */
/* WARNING: Removing unreachable block (ram,0x0006df3c) */

void FUN_0006df00(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 2);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 == 1) {
                    /* WARNING: Could not recover jumptable at 0x0006df46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0xc))();
    return;
  }
  return;
}

