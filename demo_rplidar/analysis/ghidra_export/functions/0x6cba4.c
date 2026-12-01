
/* WARNING: Removing unreachable block (ram,0x0006cc18) */

undefined4 FUN_0006cba4(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 *puVar6;
  
  switch(param_3) {
  case 0:
    *param_1 = &DAT_00464044;
    return 0;
  case 1:
    *param_1 = *param_2;
    return 0;
  case 2:
    puVar6 = (undefined4 *)((undefined4 *)*param_2);
    puVar2 = (undefined4 *)(operator_new(8));
    iVar3 = puVar6[1];
    *puVar2 = *puVar6;
    puVar2[1] = iVar3;
    if (iVar3 != 0) {
      piVar4 = (int *)((int *)(iVar3 + 4));
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0x1b);
    }
    *param_1 = puVar2;
    return 0;
  case 3:
    pvVar5 = (void *)((void *)*param_1);
    if (pvVar5 != (void *)0x0) {
      if (*(int **)((int)pvVar5 + 4) != (int *)0x0) {
        FUN_0002eee8((int *)(*(int **)((int)pvVar5 + 4)));
      }
      operator_delete_ov2(pvVar5,8);
    }
  }
  return 0;
}

