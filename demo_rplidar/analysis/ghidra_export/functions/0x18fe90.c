
/* WARNING: Removing unreachable block (ram,0x0018fee0) */
/* WARNING: Removing unreachable block (ram,0x0018feec) */

int FUN_0018fe90(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (*(void **)(param_1 + 0x30) != (void *)(param_1 + 0x38)) {
    operator_delete(*(void **)(param_1 + 0x30));
  }
  if (*(void **)(param_1 + 8) != (void *)(param_1 + 0x10)) {
    operator_delete(*(void **)(param_1 + 8));
  }
  piVar4 = (int *)(*(int **)(param_1 + 4));
  if (piVar4 != (int *)0x0) {
    piVar3 = (int *)(piVar4 + 1);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      (**(code **)(*piVar4 + 8))(piVar4);
      DataMemoryBarrier(0x1b);
      piVar3 = (int *)(piVar4 + 2);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*piVar4 + 0xc))(piVar4);
      }
    }
  }
  return param_1;
}

