
int * FUN_0017ef8c(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  void *pvVar11;
  void *pvVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *local_30;
  
  if (param_2 == param_1) {
    return (int *)(param_1);
  }
  puVar13 = (undefined4 *)((undefined4 *)*param_1);
  local_30 = (undefined4 *)((undefined4 *)param_2[1]);
  puVar6 = (undefined4 *)((undefined4 *)*param_2);
  uVar16 = (int)local_30 - (int)puVar6;
  uVar9 = ((int)uVar16 >> 3) * -0x55555555;
  if ((uint)((param_1[2] - (int)puVar13 >> 3) * -0x55555555) < uVar9) {
    if (uVar9 == 0) {
      puVar13 = (undefined4 *)((undefined4 *)0x0);
      puVar15 = (undefined4 *)(puVar13);
    }
    else {
      if (0xaaaaaaa < uVar9) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      puVar13 = (undefined4 *)(operator_new(uVar16));
      puVar15 = (undefined4 *)(puVar13);
    }
    for (; local_30 != puVar6; puVar6 = (undefined4 *)(puVar6 + 6)) {
      if (puVar13 != (undefined4 *)0x0) {
        iVar3 = puVar6[3];
        iVar1 = puVar6[2];
        uVar4 = *puVar6;
        uVar7 = puVar6[1];
        puVar13[3] = 0;
        uVar9 = iVar3 - iVar1;
        puVar13[4] = 0;
        *puVar13 = uVar4;
        puVar13[1] = uVar7;
        puVar13[2] = 0;
        puVar2 = (undefined4 *)((undefined4 *)0x0);
        if ((int)uVar9 >> 3 != 0) {
          if (0x1fffffff < (uint)((int)uVar9 >> 3)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          puVar2 = (undefined4 *)(operator_new(uVar9));
        }
        puVar13[2] = puVar2;
        puVar13[4] = (int)puVar2 + uVar9;
        puVar13[3] = puVar2;
        puVar19 = (undefined4 *)((undefined4 *)puVar6[2]);
        puVar18 = (undefined4 *)((undefined4 *)puVar6[3]);
        if (puVar19 != puVar18) {
          puVar5 = (undefined4 *)(puVar2);
          puVar8 = (undefined4 *)(puVar19);
          do {
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = *puVar8;
              puVar5[1] = puVar8[1];
            }
            puVar8 = (undefined4 *)(puVar8 + 2);
            puVar5 = (undefined4 *)(puVar5 + 2);
          } while (puVar18 != puVar8);
          puVar2 = (undefined4 *)((undefined4 *)
                   ((int)puVar2 + ((int)puVar18 - (int)(puVar19 + 2) & 0xfffffff8U) + 8));
        }
        uVar4 = puVar6[5];
        puVar13[3] = puVar2;
        puVar13[5] = uVar4;
      }
      puVar13 = (undefined4 *)(puVar13 + 6);
    }
    pvVar11 = (void *)((void *)*param_1);
    pvVar12 = (void *)((void *)param_1[1]);
    if (pvVar11 != pvVar12) {
      do {
        if (*(void **)((int)pvVar11 + 8) != (void *)0x0) {
          operator_delete(*(void **)((int)pvVar11 + 8));
        }
        pvVar11 = (void *)((void *)((int)pvVar11 + 0x18));
      } while (pvVar12 != pvVar11);
      pvVar12 = (void *)((void *)*param_1);
    }
    if (pvVar12 != (void *)0x0) {
      operator_delete(pvVar12);
    }
    iVar3 = (int)puVar15 + uVar16;
    *param_1 = (int)puVar15;
    param_1[2] = iVar3;
  }
  else {
    puVar15 = (undefined4 *)((undefined4 *)param_1[1]);
    iVar3 = (int)puVar15 - (int)puVar13;
    uVar17 = (iVar3 >> 3) * -0x55555555;
    if (uVar17 < uVar9) {
      if (0 < (int)uVar17) {
        piVar10 = (int *)(puVar6 + 2);
        piVar14 = (int *)(puVar13 + 2);
        do {
          iVar3 = piVar10[-2];
          piVar14[-1] = piVar10[-1];
          piVar14[-2] = iVar3;
          FUN_0006b020((int *)(piVar14),(int *)(piVar10));
          uVar17 = uVar17 - 1;
          piVar14[3] = piVar10[3];
          piVar10 = (int *)(piVar10 + 6);
          piVar14 = (int *)(piVar14 + 6);
        } while (uVar17 != 0);
        local_30 = (undefined4 *)((undefined4 *)param_2[1]);
        puVar13 = (undefined4 *)((undefined4 *)*param_1);
        puVar15 = (undefined4 *)((undefined4 *)param_1[1]);
        puVar6 = (undefined4 *)((undefined4 *)*param_2);
        iVar3 = (int)puVar15 - (int)puVar13;
      }
      puVar6 = (undefined4 *)((undefined4 *)((int)puVar6 + iVar3));
      if (puVar6 == local_30) {
        iVar3 = (int)puVar13 + uVar16;
        goto LAB_0017f026;
      }
      do {
        if (puVar15 != (undefined4 *)0x0) {
          iVar3 = puVar6[3];
          iVar1 = puVar6[2];
          uVar4 = *puVar6;
          uVar7 = puVar6[1];
          puVar15[3] = 0;
          uVar9 = iVar3 - iVar1;
          puVar15[4] = 0;
          *puVar15 = uVar4;
          puVar15[1] = uVar7;
          puVar15[2] = 0;
          puVar13 = (undefined4 *)((undefined4 *)0x0);
          if ((int)uVar9 >> 3 != 0) {
            if (0x1fffffff < (uint)((int)uVar9 >> 3)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            puVar13 = (undefined4 *)(operator_new(uVar9));
          }
          puVar15[2] = puVar13;
          puVar15[4] = (int)puVar13 + uVar9;
          puVar15[3] = puVar13;
          puVar18 = (undefined4 *)((undefined4 *)puVar6[2]);
          puVar2 = (undefined4 *)((undefined4 *)puVar6[3]);
          if (puVar18 != puVar2) {
            puVar19 = (undefined4 *)(puVar13);
            puVar5 = (undefined4 *)(puVar18);
            do {
              if (puVar19 != (undefined4 *)0x0) {
                *puVar19 = *puVar5;
                puVar19[1] = puVar5[1];
              }
              puVar5 = (undefined4 *)(puVar5 + 2);
              puVar19 = (undefined4 *)(puVar19 + 2);
            } while (puVar2 != puVar5);
            puVar13 = (undefined4 *)((undefined4 *)
                      ((int)puVar13 + ((int)puVar2 - (int)(puVar18 + 2) & 0xfffffff8U) + 8));
          }
          uVar4 = puVar6[5];
          puVar15[3] = puVar13;
          puVar15[5] = uVar4;
        }
        puVar6 = (undefined4 *)(puVar6 + 6);
        puVar15 = (undefined4 *)(puVar15 + 6);
      } while (local_30 != puVar6);
    }
    else {
      if (0 < (int)uVar9) {
        piVar10 = (int *)(puVar13 + 2);
        piVar14 = (int *)(puVar6 + 2);
        do {
          iVar3 = piVar14[-2];
          piVar10[-1] = piVar14[-1];
          piVar10[-2] = iVar3;
          FUN_0006b020((int *)(piVar10),(int *)(piVar14));
          uVar9 = uVar9 - 1;
          piVar10[3] = piVar14[3];
          piVar10 = (int *)(piVar10 + 6);
          piVar14 = (int *)(piVar14 + 6);
        } while (uVar9 != 0);
        puVar15 = (undefined4 *)((undefined4 *)param_1[1]);
        puVar13 = (undefined4 *)((undefined4 *)((int)puVar13 + uVar16));
      }
      for (; puVar15 != puVar13; puVar13 = (undefined4 *)(puVar13 + 6)) {
        if ((void *)puVar13[2] != (void *)0x0) {
          operator_delete((void *)puVar13[2]);
        }
      }
    }
    iVar3 = *param_1 + uVar16;
  }
LAB_0017f026:
  param_1[1] = iVar3;
  return (int *)(param_1);
}

