
int FUN_0017f8a0(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *pvVar5;
  void *pvVar6;
  
  FUN_0014a574((undefined4)(param_1 + 0x78),(void *)(*(void **)(param_1 + 0x80)));
  pvVar5 = (void *)(*(void **)(param_1 + 0x6c));
  pvVar6 = (void *)(*(void **)(param_1 + 0x70));
  if (pvVar5 != pvVar6) {
    do {
      if (*(void **)((int)pvVar5 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar5 + 4));
      }
      pvVar5 = (void *)((void *)((int)pvVar5 + 0x10));
    } while (pvVar6 != pvVar5);
    pvVar6 = (void *)(*(void **)(param_1 + 0x6c));
  }
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  pvVar5 = (void *)(*(void **)(param_1 + 0x60));
  pvVar6 = (void *)(*(void **)(param_1 + 100));
  if (pvVar5 != pvVar6) {
    do {
      if (*(void **)((int)pvVar5 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar5 + 4));
      }
      pvVar5 = (void *)((void *)((int)pvVar5 + 0x10));
    } while (pvVar6 != pvVar5);
    pvVar6 = (void *)(*(void **)(param_1 + 0x60));
  }
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  pvVar5 = (void *)(*(void **)(param_1 + 0x54));
  pvVar6 = (void *)(*(void **)(param_1 + 0x58));
  if (pvVar5 != pvVar6) {
    do {
      if (*(void **)((int)pvVar5 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar5 + 4));
      }
      pvVar5 = (void *)((void *)((int)pvVar5 + 0x10));
    } while (pvVar6 != pvVar5);
    pvVar6 = (void *)(*(void **)(param_1 + 0x54));
  }
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  pvVar5 = (void *)(*(void **)(param_1 + 0x48));
  pvVar6 = (void *)(*(void **)(param_1 + 0x4c));
  if (pvVar5 != pvVar6) {
    do {
      if (*(void **)((int)pvVar5 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar5 + 4));
      }
      pvVar5 = (void *)((void *)((int)pvVar5 + 0x10));
    } while (pvVar6 != pvVar5);
    pvVar6 = (void *)(*(void **)(param_1 + 0x48));
  }
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  if (*(void **)(param_1 + 0x3c) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x3c));
  }
  piVar4 = (int *)(*(int **)(param_1 + 0x18));
  if (piVar4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      opencv_28289c((int)(param_1 + 4));
    }
  }
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (0 < *(int *)(param_1 + 8)) {
    puVar3 = (undefined4 *)((undefined4 *)(*(int *)(param_1 + 0x2c) + -4));
    do {
      puVar3 = (undefined4 *)(puVar3 + 1);
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (*(int *)(param_1 + 0x30) != param_1 + 0x34) {
    opencv_27f94c((int)(*(int *)(param_1 + 0x30)));
  }
  return param_1;
}

