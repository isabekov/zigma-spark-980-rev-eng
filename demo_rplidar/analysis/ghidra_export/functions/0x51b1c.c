
undefined4 * FUN_00051b1c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *local_30;
  
  if (param_2 == param_1) {
    return (undefined4 *)(param_1);
  }
  piVar14 = (int *)((int *)param_2[1]);
  piVar13 = (int *)((int *)*param_2);
  puVar7 = (undefined4 *)((undefined4 *)*param_1);
  uVar3 = (int)piVar14 - (int)piVar13;
  uVar15 = ((int)uVar3 >> 2) * -0x55555555;
  if ((uint)((param_1[2] - (int)puVar7 >> 2) * -0x55555555) < uVar15) {
    if (uVar15 == 0) {
      local_30 = (undefined4 *)((undefined4 *)0x0);
    }
    else {
      if (0x15555555 < uVar15) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      local_30 = (undefined4 *)(operator_new(uVar3));
    }
    if (piVar14 != piVar13) {
      puVar1 = (undefined4 *)(local_30);
      puVar7 = (undefined4 *)(local_30);
      while( true ) {
        if (puVar1 != (undefined4 *)0x0) {
          iVar8 = piVar13[1];
          iVar5 = *piVar13;
          *puVar7 = 0;
          puVar7[1] = 0;
          uVar15 = iVar8 - iVar5;
          puVar7[2] = 0;
          puVar12 = (undefined4 *)((undefined4 *)0x0);
          if ((int)uVar15 >> 4 != 0) {
            if (0xfffffff < (uint)((int)uVar15 >> 4)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            puVar12 = (undefined4 *)(operator_new(uVar15));
          }
          *puVar7 = puVar12;
          puVar7[2] = uVar15 + (int)puVar12;
          puVar7[1] = puVar12;
          puVar17 = (undefined4 *)((undefined4 *)*piVar13);
          puVar16 = (undefined4 *)((undefined4 *)piVar13[1]);
          if (puVar17 != puVar16) {
            puVar9 = (undefined4 *)(puVar17);
            puVar11 = (undefined4 *)(puVar12);
            do {
              if (puVar11 != (undefined4 *)0x0) {
                uVar2 = puVar9[1];
                uVar4 = puVar9[2];
                uVar6 = puVar9[3];
                *puVar11 = *puVar9;
                puVar11[1] = uVar2;
                puVar11[2] = uVar4;
                puVar11[3] = uVar6;
              }
              puVar9 = (undefined4 *)(puVar9 + 4);
              puVar11 = (undefined4 *)(puVar11 + 4);
            } while (puVar16 != puVar9);
            puVar12 = (undefined4 *)((undefined4 *)
                      ((int)puVar12 + ((int)puVar16 - (int)(puVar17 + 4) & 0xfffffff0U) + 0x10));
          }
          puVar7[1] = puVar12;
        }
        puVar1 = (undefined4 *)(puVar1 + 3);
        if (piVar14 == piVar13 + 3) break;
        puVar7 = (undefined4 *)(puVar7 + 3);
        piVar13 = (int *)(piVar13 + 3);
      }
    }
    puVar7 = (undefined4 *)((undefined4 *)*param_1);
    puVar1 = (undefined4 *)((undefined4 *)param_1[1]);
    if (puVar7 != puVar1) {
      do {
        if ((void *)*puVar7 != (void *)0x0) {
          operator_delete((void *)*puVar7);
        }
        puVar7 = (undefined4 *)(puVar7 + 3);
      } while (puVar1 != puVar7);
      puVar1 = (undefined4 *)((undefined4 *)*param_1);
    }
    if (puVar1 != (undefined4 *)0x0) {
      operator_delete(puVar1);
    }
    iVar5 = uVar3 + (int)local_30;
    *param_1 = local_30;
    param_1[2] = iVar5;
    goto LAB_00051bb0;
  }
  local_30 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar5 = (int)local_30 - (int)puVar7;
  uVar10 = (iVar5 >> 2) * -0x55555555;
  if (uVar10 < uVar15) {
    if (0 < (int)uVar10) {
      do {
        FUN_00051610((undefined4 *)(puVar7),(undefined4 *)(piVar13));
        uVar10 = uVar10 - 1;
        piVar13 = (int *)(piVar13 + 3);
        puVar7 = (undefined4 *)(puVar7 + 3);
      } while (uVar10 != 0);
      piVar13 = (int *)((int *)*param_2);
      piVar14 = (int *)((int *)param_2[1]);
      local_30 = (undefined4 *)((undefined4 *)param_1[1]);
      puVar7 = (undefined4 *)((undefined4 *)*param_1);
      iVar5 = (int)local_30 - (int)puVar7;
    }
    if ((int *)((int)piVar13 + iVar5) != piVar14) {
      piVar13 = (int *)((int *)((int)piVar13 + iVar5));
      puVar7 = (undefined4 *)(local_30);
      while( true ) {
        if (local_30 != (undefined4 *)0x0) {
          iVar8 = piVar13[1];
          iVar5 = *piVar13;
          *puVar7 = 0;
          puVar7[1] = 0;
          uVar15 = iVar8 - iVar5;
          puVar7[2] = 0;
          puVar1 = (undefined4 *)((undefined4 *)0x0);
          if ((int)uVar15 >> 4 != 0) {
            if (0xfffffff < (uint)((int)uVar15 >> 4)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            puVar1 = (undefined4 *)(operator_new(uVar15));
          }
          *puVar7 = puVar1;
          puVar7[2] = uVar15 + (int)puVar1;
          puVar7[1] = puVar1;
          puVar16 = (undefined4 *)((undefined4 *)*piVar13);
          puVar12 = (undefined4 *)((undefined4 *)piVar13[1]);
          if (puVar16 != puVar12) {
            puVar17 = (undefined4 *)(puVar16);
            puVar9 = (undefined4 *)(puVar1);
            do {
              if (puVar9 != (undefined4 *)0x0) {
                uVar2 = puVar17[1];
                uVar4 = puVar17[2];
                uVar6 = puVar17[3];
                *puVar9 = *puVar17;
                puVar9[1] = uVar2;
                puVar9[2] = uVar4;
                puVar9[3] = uVar6;
              }
              puVar17 = (undefined4 *)(puVar17 + 4);
              puVar9 = (undefined4 *)(puVar9 + 4);
            } while (puVar12 != puVar17);
            puVar1 = (undefined4 *)((undefined4 *)
                     ((int)puVar1 + ((int)puVar12 - (int)(puVar16 + 4) & 0xfffffff0U) + 0x10));
          }
          puVar7[1] = puVar1;
        }
        local_30 = (undefined4 *)(local_30 + 3);
        if (piVar14 == piVar13 + 3) break;
        piVar13 = (int *)(piVar13 + 3);
        puVar7 = (undefined4 *)(puVar7 + 3);
      }
      goto LAB_00051ba6;
    }
  }
  else {
    if (0 < (int)uVar15) {
      puVar1 = (undefined4 *)(puVar7);
      do {
        FUN_00051610((undefined4 *)(puVar1),(undefined4 *)(piVar13));
        uVar15 = uVar15 - 1;
        piVar13 = (int *)(piVar13 + 3);
        puVar1 = (undefined4 *)(puVar1 + 3);
      } while (uVar15 != 0);
      local_30 = (undefined4 *)((undefined4 *)param_1[1]);
      puVar7 = (undefined4 *)((undefined4 *)((int)puVar7 + uVar3));
    }
    for (; local_30 != puVar7; puVar7 = (undefined4 *)(puVar7 + 3)) {
      if ((void *)*puVar7 != (void *)0x0) {
        operator_delete((void *)*puVar7);
      }
    }
LAB_00051ba6:
    puVar7 = (undefined4 *)((undefined4 *)*param_1);
  }
  iVar5 = (int)puVar7 + uVar3;
LAB_00051bb0:
  param_1[1] = iVar5;
  return (undefined4 *)(param_1);
}

