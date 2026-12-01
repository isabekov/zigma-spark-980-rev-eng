
int * FUN_0014a424(int *param_1)

{
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  
  piVar3 = (int *)((int *)param_1[5]);
  piVar13 = (int *)((int *)param_1[9]);
  iVar4 = param_1[4];
  iVar8 = param_1[2];
  iVar14 = param_1[6];
  iVar10 = param_1[7];
  piVar1 = (int *)(piVar3);
  while (piVar1 = (int *)(piVar1 + 1), piVar1 < piVar13) {
    iVar15 = *piVar1;
    iVar5 = iVar15 + 0x200;
    do {
      if (*(void **)(iVar15 + 0x34) != (void *)0x0) {
        operator_delete(*(void **)(iVar15 + 0x34));
      }
      puVar9 = (undefined4 *)((undefined4 *)(iVar15 + 0x28));
      iVar15 = iVar15 + 0x40;
      if ((void *)*puVar9 != (void *)0x0) {
        operator_delete((void *)*puVar9);
      }
    } while (iVar15 != iVar5);
  }
  if (piVar13 == piVar3) {
    while (iVar14 != iVar8) {
      while( true ) {
        if (*(void **)(iVar8 + 0x34) != (void *)0x0) {
          operator_delete(*(void **)(iVar8 + 0x34));
        }
        puVar9 = (undefined4 *)((undefined4 *)(iVar8 + 0x28));
        iVar8 = iVar8 + 0x40;
        if ((void *)*puVar9 == (void *)0x0) break;
        operator_delete((void *)*puVar9);
        if (iVar14 == iVar8) goto LAB_0014a4ba;
      }
    }
  }
  else {
    while (iVar8 != iVar4) {
      if (*(void **)(iVar8 + 0x34) != (void *)0x0) {
        operator_delete(*(void **)(iVar8 + 0x34));
      }
      puVar9 = (undefined4 *)((undefined4 *)(iVar8 + 0x28));
      iVar8 = iVar8 + 0x40;
      if ((void *)*puVar9 != (void *)0x0) {
        operator_delete((void *)*puVar9);
      }
    }
    while (iVar14 != iVar10) {
      while( true ) {
        if (*(void **)(iVar10 + 0x34) != (void *)0x0) {
          operator_delete(*(void **)(iVar10 + 0x34));
        }
        puVar9 = (undefined4 *)((undefined4 *)(iVar10 + 0x28));
        iVar10 = iVar10 + 0x40;
        if ((void *)*puVar9 == (void *)0x0) break;
        operator_delete((void *)*puVar9);
        if (iVar14 == iVar10) goto LAB_0014a4ba;
      }
    }
  }
LAB_0014a4ba:
  pvVar2 = (void *)((void *)*param_1);
  if (pvVar2 != (void *)0x0) {
    puVar9 = (undefined4 *)((undefined4 *)param_1[5]);
    puVar11 = (undefined4 *)((undefined4 *)(param_1[9] + 4));
    if (puVar9 < puVar11) {
      puVar12 = (undefined4 *)((undefined4 *)(param_1[9] + -0x18));
      puVar6 = (undefined4 *)(puVar9 + 1);
      bVar17 = puVar6 <= puVar12;
      bVar16 = puVar12 == puVar6;
      if (bVar17 && !bVar16) {
        bVar17 = (undefined4 *)0x1a < puVar11;
        bVar16 = puVar11 == (undefined4 *)0x1b;
      }
      if (bVar17 && !bVar16) {
        do {
          puVar7 = (undefined4 *)(puVar9 + 8);
          HintPreloadData(puVar9 + 0xe);
          operator_delete((void *)*puVar9);
          operator_delete((void *)puVar9[1]);
          operator_delete((void *)puVar9[2]);
          operator_delete((void *)puVar9[3]);
          operator_delete((void *)puVar9[4]);
          operator_delete((void *)puVar9[5]);
          operator_delete((void *)puVar9[6]);
          operator_delete((void *)puVar9[7]);
          puVar6 = (undefined4 *)(puVar9 + 9);
          puVar9 = (undefined4 *)(puVar7);
        } while (puVar6 < puVar12);
      }
      do {
        puVar12 = (undefined4 *)(puVar6);
        operator_delete((void *)*puVar9);
        puVar6 = (undefined4 *)(puVar12 + 1);
        puVar9 = (undefined4 *)(puVar12);
      } while (puVar12 < puVar11);
      pvVar2 = (void *)((void *)*param_1);
    }
    operator_delete(pvVar2);
  }
  return (int *)(param_1);
}

