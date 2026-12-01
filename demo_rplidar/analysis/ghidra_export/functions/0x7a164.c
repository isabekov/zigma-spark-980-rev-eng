
void FUN_0007a164(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;
  int *piVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  bool bVar19;
  
  puVar10 = (undefined4 *)((undefined4 *)*param_1);
  puVar11 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar9 = (int)puVar11 - (int)puVar10;
  iVar6 = iVar9 >> 2;
  uVar15 = iVar6 * -0x49249249;
  if (uVar15 == 0) {
    uVar15 = 0x1c;
  }
  else if ((CARRY4(uVar15,uVar15)) || (0x9249249 < (uint)(iVar6 * 0x6db6db6e))) {
    uVar15 = 0xfffffffc;
  }
  else {
    iVar17 = 0x1c;
    iVar16 = 0;
    pvVar1 = (void *)((void *)0x0);
    if (iVar6 * 0x6db6db6e == 0) goto LAB_0007a1b4;
    uVar15 = iVar6 << 3;
  }
  pvVar1 = (void *)(operator_new(uVar15));
  puVar11 = (undefined4 *)((undefined4 *)param_1[1]);
  puVar10 = (undefined4 *)((undefined4 *)*param_1);
  iVar16 = uVar15 + (int)pvVar1;
  iVar17 = (int)pvVar1 + 0x1c;
  iVar9 = (int)puVar11 - (int)puVar10;
LAB_0007a1b4:
  piVar7 = (int *)((int *)((int)pvVar1 + iVar9));
  if (piVar7 != (int *)0x0) {
    piVar4 = (int *)(param_2 + 2);
    piVar2 = (int *)((int *)*param_2);
    *(int **)((int)pvVar1 + iVar9) = (int *)(piVar7 + 2);
    if (piVar2 == piVar4) {
      iVar12 = param_2[3];
      iVar6 = param_2[4];
      piVar7[2] = *piVar4;
      iVar9 = param_2[5];
      piVar7[3] = iVar12;
      piVar7[4] = iVar6;
      piVar7[5] = iVar9;
    }
    else {
      iVar6 = param_2[2];
      *piVar7 = (int)piVar2;
      piVar7[2] = iVar6;
    }
    *param_2 = piVar4;
    iVar6 = param_2[6];
    *(undefined1 *)(param_2 + 2) = 0;
    piVar7[1] = param_2[1];
    puVar10 = (undefined4 *)((undefined4 *)*param_1);
    puVar11 = (undefined4 *)((undefined4 *)param_1[1]);
    piVar7[6] = iVar6;
    param_2[1] = 0;
  }
  if (puVar11 != puVar10) {
    puVar10 = (undefined4 *)(puVar10 + 2);
    puVar5 = (undefined4 *)((undefined4 *)((int)pvVar1 + 8));
    pvVar3 = (void *)(pvVar1);
    while( true ) {
      if (pvVar3 != (void *)0x0) {
        puVar5[-2] = puVar5;
        if (puVar10 == (undefined4 *)puVar10[-2]) {
          uVar18 = puVar10[1];
          uVar14 = puVar10[2];
          uVar13 = puVar10[3];
          *puVar5 = *puVar10;
          puVar5[1] = uVar18;
          puVar5[2] = uVar14;
          puVar5[3] = uVar13;
        }
        else {
          puVar5[-2] = (undefined4 *)puVar10[-2];
          *puVar5 = *puVar10;
        }
        uVar13 = puVar10[4];
        puVar5[-1] = puVar10[-1];
        puVar10[-1] = 0;
        puVar10[-2] = puVar10;
        *(undefined1 *)puVar10 = 0;
        puVar5[4] = uVar13;
      }
      puVar8 = (undefined4 *)(puVar10 + 5);
      puVar5 = (undefined4 *)(puVar5 + 7);
      puVar10 = (undefined4 *)(puVar10 + 7);
      if (puVar11 == puVar8) break;
      pvVar3 = (void *)((void *)((int)pvVar3 + 0x1c));
    }
    puVar11 = (undefined4 *)((undefined4 *)*param_1);
    iVar17 = (int)pvVar3 + 0x38;
    puVar10 = (undefined4 *)((undefined4 *)param_1[1]);
    if (puVar11 != puVar10) {
      puVar5 = (undefined4 *)(puVar11 + 2);
      do {
        puVar8 = (undefined4 *)(puVar5 + -2);
        puVar11 = (undefined4 *)(puVar11 + 7);
        bVar19 = (undefined4 *)*puVar8 != puVar5;
        puVar5 = (undefined4 *)(puVar5 + 7);
        if (bVar19) {
          operator_delete((undefined4 *)*puVar8);
        }
      } while (puVar11 != puVar10);
      puVar10 = (undefined4 *)((undefined4 *)*param_1);
    }
  }
  if (puVar10 != (undefined4 *)0x0) {
    operator_delete(puVar10);
  }
  *param_1 = pvVar1;
  param_1[1] = iVar17;
  param_1[2] = iVar16;
  return;
}

