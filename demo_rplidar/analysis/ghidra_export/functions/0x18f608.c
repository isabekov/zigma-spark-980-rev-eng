
/* WARNING: Removing unreachable block (ram,0x0018f69a) */
/* WARNING: Removing unreachable block (ram,0x0018f6a6) */
/* WARNING: Removing unreachable block (ram,0x0018f6be) */
/* WARNING: Removing unreachable block (ram,0x0018f740) */
/* WARNING: Removing unreachable block (ram,0x0018f74c) */
/* WARNING: Removing unreachable block (ram,0x0018f760) */

int FUN_0018f608(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  void *pvVar6;
  int iVar7;
  void *pvVar8;
  undefined4 *puVar9;
  
  if (*(void **)(param_1 + 0x78) != (void *)(param_1 + 0x80)) {
    operator_delete(*(void **)(param_1 + 0x78));
  }
  if (*(void **)(param_1 + 0x60) != (void *)(param_1 + 0x68)) {
    operator_delete(*(void **)(param_1 + 0x60));
  }
  pvVar6 = (void *)(*(void **)(param_1 + 0x4c));
  pvVar8 = (void *)(*(void **)(param_1 + 0x50));
  if (pvVar6 != pvVar8) {
    iVar7 = (int)pvVar6 + 0xf8;
    do {
      while( true ) {
        HintPreloadData(iVar7);
        if (*(void **)((int)pvVar6 + 0x30) != (void *)((int)pvVar6 + 0x38)) {
          operator_delete(*(void **)((int)pvVar6 + 0x30));
        }
        HintPreloadData(iVar7);
        if (*(void **)((int)pvVar6 + 8) != (void *)((int)pvVar6 + 0x10)) {
          operator_delete(*(void **)((int)pvVar6 + 8));
        }
        piVar5 = (int *)(*(int **)((int)pvVar6 + 4));
        if (piVar5 != (int *)0x0) break;
LAB_0018f660:
        pvVar6 = (void *)((void *)((int)pvVar6 + 100));
        iVar7 = iVar7 + 100;
        if (pvVar8 == pvVar6) goto LAB_0018f6ce;
      }
      piVar4 = (int *)(piVar5 + 1);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 != 1) goto LAB_0018f660;
      (**(code **)(*piVar5 + 8))(piVar5);
      DataMemoryBarrier(0x1b);
      piVar4 = (int *)(piVar5 + 2);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 != 1) goto LAB_0018f660;
      (**(code **)(*piVar5 + 0xc))(piVar5);
      pvVar6 = (void *)((void *)((int)pvVar6 + 100));
      iVar7 = iVar7 + 100;
    } while (pvVar8 != pvVar6);
LAB_0018f6ce:
    pvVar8 = (void *)(*(void **)(param_1 + 0x4c));
  }
  if (pvVar8 != (void *)0x0) {
    operator_delete(pvVar8);
  }
  puVar2 = (undefined4 *)(*(undefined4 **)(param_1 + 0x40));
  do {
    while( true ) {
      if (puVar2 == (undefined4 *)(param_1 + 0x40)) {
        return param_1;
      }
      puVar9 = (undefined4 *)((undefined4 *)*puVar2);
      if ((void *)puVar2[0xe] != puVar2 + 0x10) {
        operator_delete((void *)puVar2[0xe]);
      }
      if ((void *)puVar2[4] != puVar2 + 6) {
        operator_delete((void *)puVar2[4]);
      }
      piVar5 = (int *)((int *)puVar2[3]);
      if (piVar5 != (int *)0x0) break;
LAB_0018f706:
      operator_delete(puVar2);
      puVar2 = (undefined4 *)(puVar9);
    }
    piVar4 = (int *)(piVar5 + 1);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar7 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 != 1) goto LAB_0018f706;
    (**(code **)(*piVar5 + 8))(piVar5);
    DataMemoryBarrier(0x1b);
    piVar4 = (int *)(piVar5 + 2);
    do {
      ExclusiveAccess(piVar4);
      iVar7 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 != 1) goto LAB_0018f706;
    (**(code **)(*piVar5 + 0xc))(piVar5);
    operator_delete(puVar2);
    puVar2 = (undefined4 *)(puVar9);
  } while( true );
}

