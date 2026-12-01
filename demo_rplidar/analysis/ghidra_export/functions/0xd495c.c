
int FUN_000d495c(int param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar15;
  int *piVar14;
  int iVar16;
  
  piVar4 = (int *)(*(int **)(param_1 + 0x40));
  piVar5 = (int *)(*(int **)(param_1 + 0x50));
  iVar12 = *(int *)(param_1 + 0x34);
  iVar2 = *(int *)(param_1 + 0x3c);
  piVar14 = (int *)(piVar4 + 1);
  iVar16 = *(int *)(param_1 + 0x48);
  iVar3 = *(int *)(param_1 + 0x44);
  if (piVar14 < piVar5) {
    do {
      piVar15 = (int *)(piVar14 + 1);
      iVar11 = *piVar14;
      iVar13 = iVar11 + 0x1f8;
      do {
        pvVar1 = (void *)(*(void **)(iVar11 + 0x20));
        if (pvVar1 != (void *)0x0) {
          puVar6 = (undefined4 *)(*(undefined4 **)(iVar11 + 0x34));
          puVar8 = (undefined4 *)((undefined4 *)(*(int *)(iVar11 + 0x44) + 4));
          if (puVar6 < puVar8) {
            puVar9 = (undefined4 *)((undefined4 *)(*(int *)(iVar11 + 0x44) + -0x18));
            puVar10 = (undefined4 *)(puVar6 + 1);
            if (puVar8 < &DAT_0000001c || puVar9 <= puVar10) goto LAB_000d4a2e;
            do {
              puVar7 = (undefined4 *)(puVar6 + 8);
              HintPreloadData(puVar6 + 0xe);
              operator_delete((void *)*puVar6);
              operator_delete((void *)puVar6[1]);
              operator_delete((void *)puVar6[2]);
              operator_delete((void *)puVar6[3]);
              operator_delete((void *)puVar6[4]);
              operator_delete((void *)puVar6[5]);
              operator_delete((void *)puVar6[6]);
              operator_delete((void *)puVar6[7]);
              puVar10 = (undefined4 *)(puVar6 + 9);
              puVar6 = (undefined4 *)(puVar7);
            } while (puVar10 < puVar9);
            operator_delete((void *)*puVar7);
            puVar6 = (undefined4 *)(puVar10);
            while (puVar6 < puVar8) {
              puVar10 = (undefined4 *)(puVar6 + 1);
LAB_000d4a2e:
              operator_delete((void *)*puVar6);
              puVar6 = (undefined4 *)(puVar10);
            }
            pvVar1 = (void *)(*(void **)(iVar11 + 0x20));
          }
          operator_delete(pvVar1);
        }
        iVar11 = iVar11 + 0x48;
      } while (iVar11 != iVar13);
      piVar14 = (int *)(piVar15);
    } while (piVar15 < piVar5);
  }
  if (piVar4 == piVar5) {
    for (; iVar12 != iVar3; iVar12 = iVar12 + 0x48) {
      pvVar1 = (void *)(*(void **)(iVar12 + 0x20));
      HintPreloadData(iVar12 + 0xb0);
      if (pvVar1 != (void *)0x0) {
        puVar6 = (undefined4 *)(*(undefined4 **)(iVar12 + 0x34));
        HintPreloadData(iVar12 + 0xc4);
        puVar8 = (undefined4 *)((undefined4 *)(*(int *)(iVar12 + 0x44) + 4));
        if (puVar6 < puVar8) {
          puVar10 = (undefined4 *)((undefined4 *)(*(int *)(iVar12 + 0x44) + -0x18));
          puVar9 = (undefined4 *)(puVar6 + 1);
          if (puVar8 < &DAT_0000001c || puVar10 <= puVar9) goto LAB_000d4d20;
          do {
            puVar7 = (undefined4 *)(puVar6 + 8);
            HintPreloadData(puVar6 + 0xe);
            operator_delete((void *)*puVar6);
            operator_delete((void *)puVar6[1]);
            operator_delete((void *)puVar6[2]);
            operator_delete((void *)puVar6[3]);
            operator_delete((void *)puVar6[4]);
            operator_delete((void *)puVar6[5]);
            operator_delete((void *)puVar6[6]);
            operator_delete((void *)puVar6[7]);
            puVar9 = (undefined4 *)(puVar6 + 9);
            puVar6 = (undefined4 *)(puVar7);
          } while (puVar9 < puVar10);
          operator_delete((void *)*puVar7);
          puVar6 = (undefined4 *)(puVar9);
          while (puVar6 < puVar8) {
            puVar9 = (undefined4 *)(puVar6 + 1);
LAB_000d4d20:
            operator_delete((void *)*puVar6);
            puVar6 = (undefined4 *)(puVar9);
          }
          pvVar1 = (void *)(*(void **)(iVar12 + 0x20));
        }
        operator_delete(pvVar1);
      }
    }
  }
  else {
    for (; iVar12 != iVar2; iVar12 = iVar12 + 0x48) {
      pvVar1 = (void *)(*(void **)(iVar12 + 0x20));
      HintPreloadData(iVar12 + 0xb0);
      if (pvVar1 != (void *)0x0) {
        puVar6 = (undefined4 *)(*(undefined4 **)(iVar12 + 0x34));
        HintPreloadData(iVar12 + 0xc4);
        puVar8 = (undefined4 *)((undefined4 *)(*(int *)(iVar12 + 0x44) + 4));
        if (puVar6 < puVar8) {
          puVar10 = (undefined4 *)((undefined4 *)(*(int *)(iVar12 + 0x44) + -0x18));
          puVar9 = (undefined4 *)(puVar6 + 1);
          if (puVar8 < &DAT_0000001c || puVar10 <= puVar9) goto LAB_000d4b00;
          do {
            puVar9 = (undefined4 *)(puVar6);
            HintPreloadData(puVar9 + 0xe);
            operator_delete((void *)*puVar9);
            operator_delete((void *)puVar9[1]);
            operator_delete((void *)puVar9[2]);
            operator_delete((void *)puVar9[3]);
            operator_delete((void *)puVar9[4]);
            operator_delete((void *)puVar9[5]);
            operator_delete((void *)puVar9[6]);
            operator_delete((void *)puVar9[7]);
            puVar6 = (undefined4 *)(puVar9 + 8);
          } while (puVar9 + 9 < puVar10);
          operator_delete((void *)puVar9[8]);
          puVar6 = (undefined4 *)(puVar9 + 9);
          while (puVar6 < puVar8) {
            puVar9 = (undefined4 *)(puVar6 + 1);
LAB_000d4b00:
            operator_delete((void *)*puVar6);
            puVar6 = (undefined4 *)(puVar9);
          }
          pvVar1 = (void *)(*(void **)(iVar12 + 0x20));
        }
        operator_delete(pvVar1);
      }
    }
    for (; iVar3 != iVar16; iVar16 = iVar16 + 0x48) {
      pvVar1 = (void *)(*(void **)(iVar16 + 0x20));
      HintPreloadData(iVar16 + 0xb0);
      if (pvVar1 != (void *)0x0) {
        puVar6 = (undefined4 *)(*(undefined4 **)(iVar16 + 0x34));
        HintPreloadData(iVar16 + 0xc4);
        puVar8 = (undefined4 *)((undefined4 *)(*(int *)(iVar16 + 0x44) + 4));
        if (puVar6 < puVar8) {
          puVar10 = (undefined4 *)((undefined4 *)(*(int *)(iVar16 + 0x44) + -0x18));
          puVar9 = (undefined4 *)(puVar6 + 1);
          if (puVar8 < &DAT_0000001c || puVar10 <= puVar9) goto LAB_000d4bba;
          do {
            puVar7 = (undefined4 *)(puVar6 + 8);
            HintPreloadData(puVar6 + 0xe);
            operator_delete((void *)*puVar6);
            operator_delete((void *)puVar6[1]);
            operator_delete((void *)puVar6[2]);
            operator_delete((void *)puVar6[3]);
            operator_delete((void *)puVar6[4]);
            operator_delete((void *)puVar6[5]);
            operator_delete((void *)puVar6[6]);
            operator_delete((void *)puVar6[7]);
            puVar9 = (undefined4 *)(puVar6 + 9);
            puVar6 = (undefined4 *)(puVar7);
          } while (puVar9 < puVar10);
          operator_delete((void *)*puVar7);
          puVar6 = (undefined4 *)(puVar9);
          while (puVar6 < puVar8) {
            puVar9 = (undefined4 *)(puVar6 + 1);
LAB_000d4bba:
            operator_delete((void *)*puVar6);
            puVar6 = (undefined4 *)(puVar9);
          }
          pvVar1 = (void *)(*(void **)(iVar16 + 0x20));
        }
        operator_delete(pvVar1);
      }
    }
  }
  pvVar1 = (void *)(*(void **)(param_1 + 0x2c));
  if (pvVar1 != (void *)0x0) {
    puVar6 = (undefined4 *)(*(undefined4 **)(param_1 + 0x40));
    puVar8 = (undefined4 *)((undefined4 *)(*(int *)(param_1 + 0x50) + 4));
    if (puVar6 < puVar8) {
      puVar10 = (undefined4 *)((undefined4 *)(*(int *)(param_1 + 0x50) + -0x18));
      puVar9 = (undefined4 *)(puVar6 + 1);
      if (puVar8 < &DAT_0000001c || puVar10 <= puVar9) goto LAB_000d4c5e;
      do {
        puVar7 = (undefined4 *)(puVar6 + 8);
        HintPreloadData(puVar6 + 0xe);
        operator_delete((void *)*puVar6);
        operator_delete((void *)puVar6[1]);
        operator_delete((void *)puVar6[2]);
        operator_delete((void *)puVar6[3]);
        operator_delete((void *)puVar6[4]);
        operator_delete((void *)puVar6[5]);
        operator_delete((void *)puVar6[6]);
        operator_delete((void *)puVar6[7]);
        puVar9 = (undefined4 *)(puVar6 + 9);
        puVar6 = (undefined4 *)(puVar7);
      } while (puVar9 < puVar10);
      operator_delete((void *)*puVar7);
      puVar6 = (undefined4 *)(puVar9);
      while (puVar6 < puVar8) {
        puVar9 = (undefined4 *)(puVar6 + 1);
LAB_000d4c5e:
        operator_delete((void *)*puVar6);
        puVar6 = (undefined4 *)(puVar9);
      }
      pvVar1 = (void *)(*(void **)(param_1 + 0x2c));
    }
    operator_delete(pvVar1);
  }
  if (*(int *)(param_1 + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    std__terminate();
  }
  return param_1;
}

