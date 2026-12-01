
int * FUN_0018c324(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  void *pvVar14;
  bool bVar15;
  bool bVar16;
  
  piVar2 = (int *)((int *)param_1[5]);
  piVar12 = (int *)((int *)param_1[9]);
  iVar3 = param_1[4];
  iVar8 = param_1[2];
  iVar13 = param_1[6];
  iVar10 = param_1[7];
  piVar1 = (int *)(piVar2);
  while (piVar1 = (int *)(piVar1 + 1), piVar1 < piVar12) {
    iVar4 = *piVar1;
    pvVar14 = (void *)((void *)(iVar4 + 8));
    do {
      puVar7 = (undefined4 *)((undefined4 *)((int)pvVar14 + -8));
      bVar15 = (void *)*puVar7 != pvVar14;
      pvVar14 = (void *)((void *)((int)pvVar14 + 0x18));
      if (bVar15) {
        operator_delete((void *)*puVar7);
      }
    } while (pvVar14 != (void *)(iVar4 + 0x200));
  }
  if (piVar12 == piVar2) {
    if (iVar13 != iVar8) {
      pvVar14 = (void *)((void *)(iVar8 + 8));
      do {
        puVar7 = (undefined4 *)((undefined4 *)((int)pvVar14 + -8));
        iVar8 = iVar8 + 0x18;
        bVar15 = (void *)*puVar7 != pvVar14;
        pvVar14 = (void *)((void *)((int)pvVar14 + 0x18));
        if (bVar15) {
          operator_delete((void *)*puVar7);
        }
      } while (iVar13 != iVar8);
    }
  }
  else {
    if (iVar8 != iVar3) {
      pvVar14 = (void *)((void *)(iVar8 + 8));
      do {
        puVar7 = (undefined4 *)((undefined4 *)((int)pvVar14 + -8));
        iVar8 = iVar8 + 0x18;
        bVar15 = (void *)*puVar7 != pvVar14;
        pvVar14 = (void *)((void *)((int)pvVar14 + 0x18));
        if (bVar15) {
          operator_delete((void *)*puVar7);
        }
      } while (iVar3 != iVar8);
    }
    if (iVar13 != iVar10) {
      pvVar14 = (void *)((void *)(iVar10 + 8));
      do {
        puVar7 = (undefined4 *)((undefined4 *)((int)pvVar14 + -8));
        iVar10 = iVar10 + 0x18;
        bVar15 = (void *)*puVar7 != pvVar14;
        pvVar14 = (void *)((void *)((int)pvVar14 + 0x18));
        if (bVar15) {
          operator_delete((void *)*puVar7);
        }
      } while (iVar13 != iVar10);
    }
  }
  pvVar14 = (void *)((void *)*param_1);
  if (pvVar14 != (void *)0x0) {
    puVar7 = (undefined4 *)((undefined4 *)param_1[5]);
    puVar9 = (undefined4 *)((undefined4 *)(param_1[9] + 4));
    if (puVar7 < puVar9) {
      puVar11 = (undefined4 *)((undefined4 *)(param_1[9] + -0x18));
      puVar5 = (undefined4 *)(puVar7 + 1);
      bVar16 = puVar5 <= puVar11;
      bVar15 = puVar11 == puVar5;
      if (bVar16 && !bVar15) {
        bVar16 = (undefined4 *)0x1a < puVar9;
        bVar15 = puVar9 == (undefined4 *)0x1b;
      }
      if (bVar16 && !bVar15) {
        do {
          puVar6 = (undefined4 *)(puVar7 + 8);
          HintPreloadData(puVar7 + 0xe);
          operator_delete((void *)*puVar7);
          operator_delete((void *)puVar7[1]);
          operator_delete((void *)puVar7[2]);
          operator_delete((void *)puVar7[3]);
          operator_delete((void *)puVar7[4]);
          operator_delete((void *)puVar7[5]);
          operator_delete((void *)puVar7[6]);
          operator_delete((void *)puVar7[7]);
          puVar5 = (undefined4 *)(puVar7 + 9);
          puVar7 = (undefined4 *)(puVar6);
        } while (puVar5 < puVar11);
      }
      do {
        puVar11 = (undefined4 *)(puVar5);
        operator_delete((void *)*puVar7);
        puVar5 = (undefined4 *)(puVar11 + 1);
        puVar7 = (undefined4 *)(puVar11);
      } while (puVar11 < puVar9);
      pvVar14 = (void *)((void *)*param_1);
    }
    operator_delete(pvVar14);
  }
  return (int *)(param_1);
}

