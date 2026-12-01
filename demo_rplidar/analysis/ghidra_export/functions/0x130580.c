
undefined4 * FUN_00130580(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  
  if (param_2 == param_1) {
    return (undefined4 *)(param_1);
  }
  piVar9 = (int *)((int *)*param_2);
  piVar15 = (int *)((int *)param_2[1]);
  piVar10 = (int *)((int *)*param_1);
  uVar5 = (int)piVar15 - (int)piVar9;
  uVar16 = ((int)uVar5 >> 2) * -0x55555555;
  if ((uint)((param_1[2] - (int)piVar10 >> 2) * -0x55555555) < uVar16) {
    puVar1 = (undefined4 *)((undefined4 *)0x0);
    puVar3 = (undefined4 *)(puVar1);
    puVar13 = (undefined4 *)(puVar1);
    if (uVar16 != 0) {
      if (0x15555555 < uVar16) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      puVar1 = (undefined4 *)(operator_new(uVar5));
      puVar3 = (undefined4 *)(puVar1);
      puVar13 = (undefined4 *)(puVar1);
    }
    while (piVar9 != piVar15) {
      if (puVar1 != (undefined4 *)0x0) {
        iVar12 = piVar9[1];
        iVar7 = *piVar9;
        *puVar3 = 0;
        puVar3[1] = 0;
        uVar16 = iVar12 - iVar7;
        puVar3[2] = 0;
        puVar2 = (undefined4 *)((undefined4 *)0x0);
        if ((int)uVar16 >> 3 != 0) {
          if (0x1fffffff < (uint)((int)uVar16 >> 3)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          puVar2 = (undefined4 *)(operator_new(uVar16));
        }
        *puVar3 = puVar2;
        puVar3[2] = uVar16 + (int)puVar2;
        puVar3[1] = puVar2;
        puVar4 = (undefined4 *)((undefined4 *)*piVar9);
        puVar14 = (undefined4 *)((undefined4 *)piVar9[1]);
        if (puVar4 != puVar14) {
          puVar6 = (undefined4 *)(puVar2);
          puVar8 = (undefined4 *)(puVar4);
          do {
            if (puVar6 != (undefined4 *)0x0) {
              *puVar6 = *puVar8;
              puVar6[1] = puVar8[1];
            }
            puVar8 = (undefined4 *)(puVar8 + 2);
            puVar6 = (undefined4 *)(puVar6 + 2);
          } while (puVar14 != puVar8);
          puVar2 = (undefined4 *)((undefined4 *)
                   ((int)puVar2 + ((int)puVar14 - (int)(puVar4 + 2) & 0xfffffff8U) + 8));
        }
        puVar3[1] = puVar2;
      }
      puVar1 = (undefined4 *)(puVar1 + 3);
      piVar9 = (int *)(piVar9 + 3);
      puVar3 = (undefined4 *)(puVar3 + 3);
    }
    puVar1 = (undefined4 *)((undefined4 *)*param_1);
    puVar3 = (undefined4 *)((undefined4 *)param_1[1]);
    if (puVar1 != puVar3) {
      do {
        if ((void *)*puVar1 != (void *)0x0) {
          operator_delete((void *)*puVar1);
        }
        puVar1 = (undefined4 *)(puVar1 + 3);
      } while (puVar3 != puVar1);
      puVar3 = (undefined4 *)((undefined4 *)*param_1);
    }
    if (puVar3 != (undefined4 *)0x0) {
      operator_delete(puVar3);
    }
    *param_1 = puVar13;
    iVar7 = uVar5 + (int)puVar13;
    param_1[2] = iVar7;
    goto LAB_0013060a;
  }
  piVar17 = (int *)((int *)param_1[1]);
  iVar7 = (int)piVar17 - (int)piVar10;
  uVar11 = (iVar7 >> 2) * -0x55555555;
  if (uVar11 < uVar16) {
    if (0 < (int)uVar11) {
      do {
        FUN_0006b020((int *)(piVar10),(int *)(piVar9));
        uVar11 = uVar11 - 1;
        piVar9 = (int *)(piVar9 + 3);
        piVar10 = (int *)(piVar10 + 3);
      } while (uVar11 != 0);
      piVar10 = (int *)((int *)*param_1);
      piVar17 = (int *)((int *)param_1[1]);
      piVar9 = (int *)((int *)*param_2);
      piVar15 = (int *)((int *)param_2[1]);
      iVar7 = (int)piVar17 - (int)piVar10;
    }
    if ((int *)((int)piVar9 + iVar7) != piVar15) {
      piVar9 = (int *)((int *)((int)piVar9 + iVar7));
      piVar10 = (int *)(piVar17);
      while( true ) {
        if (piVar17 != (int *)0x0) {
          iVar12 = piVar9[1];
          iVar7 = *piVar9;
          *piVar10 = 0;
          piVar10[1] = 0;
          uVar16 = iVar12 - iVar7;
          piVar10[2] = 0;
          puVar1 = (undefined4 *)((undefined4 *)0x0);
          if ((int)uVar16 >> 3 != 0) {
            if (0x1fffffff < (uint)((int)uVar16 >> 3)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            puVar1 = (undefined4 *)(operator_new(uVar16));
          }
          *piVar10 = (int)puVar1;
          piVar10[2] = uVar16 + (int)puVar1;
          piVar10[1] = (int)puVar1;
          puVar3 = (undefined4 *)((undefined4 *)*piVar9);
          puVar13 = (undefined4 *)((undefined4 *)piVar9[1]);
          if (puVar3 != puVar13) {
            puVar2 = (undefined4 *)(puVar1);
            puVar4 = (undefined4 *)(puVar3);
            do {
              if (puVar2 != (undefined4 *)0x0) {
                *puVar2 = *puVar4;
                puVar2[1] = puVar4[1];
              }
              puVar4 = (undefined4 *)(puVar4 + 2);
              puVar2 = (undefined4 *)(puVar2 + 2);
            } while (puVar13 != puVar4);
            puVar1 = (undefined4 *)((undefined4 *)
                     ((int)puVar1 + ((int)puVar13 - (int)(puVar3 + 2) & 0xfffffff8U) + 8));
          }
          piVar10[1] = (int)puVar1;
        }
        piVar17 = (int *)(piVar17 + 3);
        if (piVar15 == piVar9 + 3) break;
        piVar9 = (int *)(piVar9 + 3);
        piVar10 = (int *)(piVar10 + 3);
      }
      goto LAB_00130602;
    }
  }
  else {
    if (0 < (int)uVar16) {
      piVar15 = (int *)(piVar10);
      do {
        FUN_0006b020((int *)(piVar15),(int *)(piVar9));
        uVar16 = uVar16 - 1;
        piVar9 = (int *)(piVar9 + 3);
        piVar15 = (int *)(piVar15 + 3);
      } while (uVar16 != 0);
      piVar17 = (int *)((int *)param_1[1]);
      piVar10 = (int *)((int *)((int)piVar10 + uVar5));
    }
    for (; piVar17 != piVar10; piVar10 = (int *)(piVar10 + 3)) {
      if ((void *)*piVar10 != (void *)0x0) {
        operator_delete((void *)*piVar10);
      }
    }
LAB_00130602:
    piVar10 = (int *)((int *)*param_1);
  }
  iVar7 = (int)piVar10 + uVar5;
LAB_0013060a:
  param_1[1] = iVar7;
  return (undefined4 *)(param_1);
}

