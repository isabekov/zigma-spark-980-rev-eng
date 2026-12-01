
undefined4 * FUN_000b3ea8(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  
  if (param_2 != param_1) {
    puVar6 = (undefined4 *)((undefined4 *)*param_2);
    puVar9 = (undefined4 *)((undefined4 *)param_2[1]);
    puVar15 = (undefined4 *)((undefined4 *)*param_1);
    uVar7 = (int)puVar9 - (int)puVar6;
    uVar1 = (int)uVar7 >> 5;
    if ((uint)(param_1[2] - (int)puVar15 >> 5) < uVar1) {
      puVar14 = (undefined4 *)((undefined4 *)0x0);
      puVar11 = (undefined4 *)(puVar14);
      if (uVar1 != 0) {
        if (0x7ffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        puVar14 = (undefined4 *)(operator_new(uVar7));
        puVar15 = (undefined4 *)((undefined4 *)*param_1);
        puVar11 = (undefined4 *)(puVar14);
      }
      for (; puVar6 != puVar9; puVar6 = (undefined4 *)(puVar6 + 8)) {
        if (puVar14 != (undefined4 *)0x0) {
          uVar10 = puVar6[1];
          uVar3 = puVar6[2];
          uVar4 = puVar6[3];
          uVar12 = puVar6[4];
          uVar13 = puVar6[5];
          *puVar14 = *puVar6;
          puVar14[1] = uVar10;
          puVar14[2] = uVar3;
          puVar14[3] = uVar4;
          puVar14[4] = uVar12;
          puVar14[5] = uVar13;
        }
        puVar14 = (undefined4 *)(puVar14 + 8);
      }
      if (puVar15 != (undefined4 *)0x0) {
        operator_delete(puVar15);
      }
      iVar8 = uVar7 + (int)puVar11;
      *param_1 = puVar11;
      param_1[2] = iVar8;
    }
    else {
      puVar14 = (undefined4 *)((undefined4 *)param_1[1]);
      uVar2 = (int)puVar14 - (int)puVar15 >> 5;
      if (uVar2 < uVar1) {
        puVar5 = (undefined4 *)((undefined4 *)(((int)puVar14 - (int)puVar15) + (int)puVar6));
        puVar11 = (undefined4 *)(puVar15);
        if (0 < (int)uVar2) {
          do {
            uVar10 = puVar6[1];
            uVar2 = uVar2 - 1;
            *puVar11 = *puVar6;
            puVar11[1] = uVar10;
            uVar10 = puVar6[3];
            puVar11[2] = puVar6[2];
            puVar11[3] = uVar10;
            uVar10 = puVar6[5];
            puVar11[4] = puVar6[4];
            puVar11[5] = uVar10;
            puVar11 = (undefined4 *)(puVar11 + 8);
            puVar6 = (undefined4 *)(puVar6 + 8);
          } while (uVar2 != 0);
        }
        for (; puVar9 != puVar5; puVar5 = (undefined4 *)(puVar5 + 8)) {
          if (puVar14 != (undefined4 *)0x0) {
            uVar10 = puVar5[1];
            uVar3 = puVar5[2];
            uVar4 = puVar5[3];
            uVar12 = puVar5[4];
            uVar13 = puVar5[5];
            *puVar14 = *puVar5;
            puVar14[1] = uVar10;
            puVar14[2] = uVar3;
            puVar14[3] = uVar4;
            puVar14[4] = uVar12;
            puVar14[5] = uVar13;
          }
          puVar14 = (undefined4 *)(puVar14 + 8);
        }
      }
      else {
        puVar9 = (undefined4 *)(puVar15);
        if (0 < (int)uVar1) {
          do {
            uVar10 = puVar6[1];
            uVar1 = uVar1 - 1;
            *puVar9 = *puVar6;
            puVar9[1] = uVar10;
            uVar10 = puVar6[3];
            puVar9[2] = puVar6[2];
            puVar9[3] = uVar10;
            uVar10 = puVar6[5];
            puVar9[4] = puVar6[4];
            puVar9[5] = uVar10;
            puVar9 = (undefined4 *)(puVar9 + 8);
            puVar6 = (undefined4 *)(puVar6 + 8);
          } while (uVar1 != 0);
        }
      }
      iVar8 = uVar7 + (int)puVar15;
    }
    param_1[1] = iVar8;
  }
  return (undefined4 *)(param_1);
}

