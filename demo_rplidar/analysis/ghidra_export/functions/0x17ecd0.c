
int * FUN_0017ecd0(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *pvVar5;
  void *pvVar6;
  
  pvVar5 = (void *)((void *)*param_1);
  pvVar6 = (void *)((void *)param_1[1]);
  if (pvVar5 != pvVar6) {
    do {
      piVar4 = (int *)(*(int **)((int)pvVar5 + 0x14));
      HintPreloadData((int)pvVar5 + 0xf4);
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
          opencv_28289c((int)((int)pvVar5));
        }
      }
      *(undefined4 *)((int)pvVar5 + 0x20) = 0;
      *(undefined4 *)((int)pvVar5 + 0x1c) = 0;
      *(undefined4 *)((int)pvVar5 + 0x18) = 0;
      *(undefined4 *)((int)pvVar5 + 0x10) = 0;
      if (0 < *(int *)((int)pvVar5 + 4)) {
        iVar2 = 0;
        puVar3 = (undefined4 *)((undefined4 *)(*(int *)((int)pvVar5 + 0x28) + -4));
        do {
          puVar3 = (undefined4 *)(puVar3 + 1);
          *puVar3 = 0;
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)((int)pvVar5 + 4));
      }
      *(undefined4 *)((int)pvVar5 + 0x14) = 0;
      if (*(int *)((int)pvVar5 + 0x2c) != (int)pvVar5 + 0x30) {
        opencv_27f94c((int)(*(int *)((int)pvVar5 + 0x2c)));
      }
      pvVar5 = (void *)((void *)((int)pvVar5 + 0x38));
    } while (pvVar6 != pvVar5);
    pvVar6 = (void *)((void *)*param_1);
  }
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  return (int *)(param_1);
}

