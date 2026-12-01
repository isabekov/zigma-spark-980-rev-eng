
void FUN_00059a18(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  
  puVar3 = (undefined4 *)((undefined4 *)param_1[1]);
  if (puVar3 != (undefined4 *)param_1[2]) {
    puVar2 = (undefined4 *)(puVar3 + -3);
    if (puVar3 != (undefined4 *)0x0) {
      uVar4 = puVar3[-2];
      uVar1 = puVar3[-3];
      puVar3[-2] = 0;
      puVar3[-3] = 0;
      *puVar3 = uVar1;
      puVar3[1] = uVar4;
      puVar3[2] = puVar3[-1];
      puVar3[-1] = 0;
    }
    iVar10 = ((int)puVar2 - (int)param_2 >> 2) * -0x55555555;
    param_1[1] = (int)(puVar3 + 3);
    if (0 < iVar10) {
      do {
        pvVar5 = (void *)((void *)*puVar2);
        puVar2[1] = puVar2[-2];
        *puVar2 = puVar2[-3];
        puVar2[-3] = 0;
        puVar2[-2] = 0;
        puVar2[2] = puVar2[-1];
        puVar2[-1] = 0;
        if (pvVar5 != (void *)0x0) {
          operator_delete(pvVar5);
        }
        iVar10 = iVar10 + -1;
        puVar2 = (undefined4 *)(puVar2 + -3);
      } while (iVar10 != 0);
    }
    uVar4 = *param_3;
    uVar8 = param_3[1];
    uVar1 = param_3[2];
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    pvVar5 = (void *)((void *)*param_2);
    param_2[1] = uVar8;
    param_2[2] = uVar1;
    *param_2 = uVar4;
    if (pvVar5 == (void *)0x0) {
      return;
    }
    operator_delete(pvVar5);
    return;
  }
  iVar10 = *param_1;
  iVar6 = (int)puVar3 - iVar10 >> 2;
  uVar7 = iVar6 * -0x55555555;
  if (uVar7 == 0) {
    iVar6 = (int)param_2 - iVar10;
    uVar13 = 1;
LAB_00059ada:
    uVar13 = uVar13 * 0xc;
  }
  else {
    uVar13 = iVar6 * 0x55555556;
    if ((!CARRY4(uVar7,uVar7)) && (uVar13 < 0x15555556)) {
      iVar6 = (int)param_2 - iVar10;
      if (uVar13 == 0) {
        iVar14 = 0;
        puVar3 = (undefined4 *)((undefined4 *)0x0);
        goto LAB_00059af0;
      }
      goto LAB_00059ada;
    }
    iVar6 = (int)param_2 - iVar10;
    uVar13 = 0xfffffffc;
  }
  puVar3 = (undefined4 *)(operator_new(uVar13));
  iVar10 = *param_1;
  iVar14 = uVar13 + (int)puVar3;
LAB_00059af0:
  iVar11 = (int)puVar3 + iVar6;
  if (iVar11 != 0) {
    uVar1 = *param_3;
    uVar4 = param_3[1];
    *param_3 = 0;
    *(undefined4 *)((int)puVar3 + iVar6) = uVar1;
    uVar1 = param_3[2];
    *(undefined4 *)(iVar11 + 4) = uVar4;
    param_3[1] = 0;
    *(undefined4 *)(iVar11 + 8) = uVar1;
    param_3[2] = 0;
  }
  puVar2 = (undefined4 *)(FUN_00059998((int)(iVar10),(int)((int)param_2),(undefined4 *)(puVar3)));
  puVar2 = (undefined4 *)(FUN_00059998((int)((int)param_2),(int)(param_1[1]),(undefined4 *)(puVar2 + 3)));
  puVar9 = (undefined4 *)((undefined4 *)*param_1);
  puVar12 = (undefined4 *)((undefined4 *)param_1[1]);
  if (puVar9 != puVar12) {
    do {
      pvVar5 = (void *)((void *)*puVar9);
      puVar9 = (undefined4 *)(puVar9 + 3);
      if (pvVar5 != (void *)0x0) {
        operator_delete(pvVar5);
      }
    } while (puVar12 != puVar9);
    puVar12 = (undefined4 *)((undefined4 *)*param_1);
  }
  if (puVar12 != (undefined4 *)0x0) {
    operator_delete(puVar12);
  }
  *param_1 = (int)puVar3;
  param_1[1] = (int)puVar2;
  param_1[2] = iVar14;
  return;
}

