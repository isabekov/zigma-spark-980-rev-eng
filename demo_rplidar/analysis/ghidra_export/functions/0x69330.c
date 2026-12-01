
int FUN_00069330(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  piVar4 = (int *)(*(int **)(param_1 + 0x8c));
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
      opencv_28289c((int)(param_1 + 0x78));
    }
  }
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  if (0 < *(int *)(param_1 + 0x7c)) {
    puVar3 = (undefined4 *)((undefined4 *)(*(int *)(param_1 + 0xa0) + -4));
    do {
      puVar3 = (undefined4 *)(puVar3 + 1);
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x7c));
  }
  *(undefined4 *)(param_1 + 0x8c) = 0;
  if (*(int *)(param_1 + 0xa4) != param_1 + 0xa8) {
    opencv_27f94c((int)(*(int *)(param_1 + 0xa4)));
  }
  piVar4 = (int *)(*(int **)(param_1 + 0x54));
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
      opencv_28289c((int)(param_1 + 0x40));
    }
  }
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  if (0 < *(int *)(param_1 + 0x44)) {
    puVar3 = (undefined4 *)((undefined4 *)(*(int *)(param_1 + 0x68) + -4));
    do {
      puVar3 = (undefined4 *)(puVar3 + 1);
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x44));
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (*(int *)(param_1 + 0x6c) != param_1 + 0x70) {
    opencv_27f94c((int)(*(int *)(param_1 + 0x6c)));
  }
  piVar4 = (int *)(*(int **)(param_1 + 0x1c));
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
      opencv_28289c((int)(param_1 + 8));
    }
  }
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    puVar3 = (undefined4 *)((undefined4 *)(*(int *)(param_1 + 0x30) + -4));
    do {
      puVar3 = (undefined4 *)(puVar3 + 1);
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xc));
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (*(int *)(param_1 + 0x34) != param_1 + 0x38) {
    opencv_27f94c((int)(*(int *)(param_1 + 0x34)));
  }
  return param_1;
}

