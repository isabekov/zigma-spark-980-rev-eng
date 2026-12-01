
void FUN_0004f484(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  bool bVar19;
  
  puVar10 = (undefined4 *)((undefined4 *)*param_1);
  puVar15 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar7 = (int)puVar15 - (int)puVar10;
  iVar4 = iVar7 >> 3;
  uVar13 = iVar4 * -0x55555555;
  if (uVar13 == 0) {
    uVar13 = 0x18;
  }
  else if ((CARRY4(uVar13,uVar13)) || (0xaaaaaaa < (uint)(iVar4 * 0x55555556))) {
    uVar13 = 0xfffffff0;
  }
  else {
    iVar16 = 0x18;
    iVar14 = 0;
    pvVar1 = (void *)((void *)0x0);
    if (iVar4 * 0x55555556 == 0) goto LAB_0004f4d8;
    uVar13 = iVar4 << 4;
  }
  pvVar1 = (void *)(operator_new(uVar13));
  puVar15 = (undefined4 *)((undefined4 *)param_1[1]);
  puVar10 = (undefined4 *)((undefined4 *)*param_1);
  iVar14 = uVar13 + (int)pvVar1;
  iVar16 = (int)pvVar1 + 0x18;
  iVar7 = (int)puVar15 - (int)puVar10;
LAB_0004f4d8:
  piVar5 = (int *)((int *)((int)pvVar1 + iVar7));
  if (piVar5 != (int *)0x0) {
    piVar11 = (int *)(param_2 + 2);
    piVar2 = (int *)((int *)*param_2);
    *(int **)((int)pvVar1 + iVar7) = (int *)(piVar5 + 2);
    if (piVar2 == piVar11) {
      iVar18 = param_2[3];
      iVar4 = param_2[4];
      piVar5[2] = *piVar11;
      iVar7 = param_2[5];
      piVar5[3] = iVar18;
      piVar5[4] = iVar4;
      piVar5[5] = iVar7;
    }
    else {
      iVar4 = param_2[2];
      *piVar5 = (int)piVar2;
      piVar5[2] = iVar4;
    }
    *(undefined1 *)(param_2 + 2) = 0;
    *param_2 = piVar11;
    puVar15 = (undefined4 *)((undefined4 *)param_1[1]);
    puVar10 = (undefined4 *)((undefined4 *)*param_1);
    piVar5[1] = param_2[1];
    param_2[1] = 0;
  }
  if (puVar10 != puVar15) {
    puVar10 = (undefined4 *)(puVar10 + 2);
    puVar6 = (undefined4 *)((undefined4 *)((int)pvVar1 + 8));
    pvVar3 = (void *)(pvVar1);
    while( true ) {
      if (pvVar3 != (void *)0x0) {
        puVar6[-2] = puVar6;
        if (puVar10 == (undefined4 *)puVar10[-2]) {
          uVar17 = puVar10[1];
          uVar12 = puVar10[2];
          uVar9 = puVar10[3];
          *puVar6 = *puVar10;
          puVar6[1] = uVar17;
          puVar6[2] = uVar12;
          puVar6[3] = uVar9;
        }
        else {
          puVar6[-2] = (undefined4 *)puVar10[-2];
          *puVar6 = *puVar10;
        }
        puVar6[-1] = puVar10[-1];
        puVar10[-1] = 0;
        puVar10[-2] = puVar10;
        *(undefined1 *)puVar10 = 0;
      }
      puVar8 = (undefined4 *)(puVar10 + 4);
      puVar6 = (undefined4 *)(puVar6 + 6);
      puVar10 = (undefined4 *)(puVar10 + 6);
      if (puVar15 == puVar8) break;
      pvVar3 = (void *)((void *)((int)pvVar3 + 0x18));
    }
    puVar10 = (undefined4 *)((undefined4 *)*param_1);
    iVar16 = (int)pvVar3 + 0x30;
    puVar15 = (undefined4 *)((undefined4 *)param_1[1]);
    if (puVar10 != puVar15) {
      puVar6 = (undefined4 *)(puVar10 + 2);
      do {
        puVar8 = (undefined4 *)(puVar6 + -2);
        puVar10 = (undefined4 *)(puVar10 + 6);
        bVar19 = (undefined4 *)*puVar8 != puVar6;
        puVar6 = (undefined4 *)(puVar6 + 6);
        if (bVar19) {
          operator_delete((undefined4 *)*puVar8);
        }
      } while (puVar10 != puVar15);
      puVar15 = (undefined4 *)((undefined4 *)*param_1);
    }
  }
  if (puVar15 != (undefined4 *)0x0) {
    operator_delete(puVar15);
  }
  *param_1 = pvVar1;
  param_1[1] = iVar16;
  param_1[2] = iVar14;
  return;
}

