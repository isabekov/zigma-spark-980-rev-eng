
undefined4 * FUN_0012aa90(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  
  if (param_1 == param_2) {
    return (undefined4 *)(param_1);
  }
  piVar6 = (int *)((int *)param_2[5]);
  if (piVar6 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
    DataMemoryBarrier(0x1b);
  }
  piVar6 = (int *)((int *)param_1[5]);
  if (piVar6 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      opencv_28289c((int)((int)param_1));
    }
  }
  iVar3 = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  if ((int)param_1[1] < 1) {
    uVar7 = *param_2;
    param_1[5] = 0;
    *param_1 = uVar7;
LAB_0012aafe:
    if ((int)param_2[1] < 3) {
      puVar4 = (undefined4 *)((undefined4 *)param_2[0xb]);
      uVar2 = param_2[3];
      uVar7 = param_2[2];
      param_1[1] = param_2[1];
      param_1[3] = uVar2;
      param_1[2] = uVar7;
      puVar9 = (undefined4 *)((undefined4 *)param_1[0xb]);
      *puVar9 = *puVar4;
      puVar9[1] = puVar4[1];
      goto LAB_0012ab0c;
    }
  }
  else {
    puVar4 = (undefined4 *)((undefined4 *)(param_1[10] + -4));
    do {
      puVar4 = (undefined4 *)(puVar4 + 1);
      *puVar4 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[1]);
    uVar7 = *param_2;
    param_1[5] = 0;
    *param_1 = uVar7;
    if ((int)param_1[1] < 3) goto LAB_0012aafe;
  }
  opencv_288510((int)((int)param_1),(int)((int)param_2));
LAB_0012ab0c:
  uVar10 = param_2[6];
  uVar7 = param_2[7];
  uVar2 = param_2[8];
  uVar5 = param_2[5];
  uVar8 = param_2[9];
  param_1[4] = param_2[4];
  param_1[6] = uVar10;
  param_1[7] = uVar7;
  param_1[8] = uVar2;
  param_1[5] = uVar5;
  param_1[9] = uVar8;
  return (undefined4 *)(param_1);
}

