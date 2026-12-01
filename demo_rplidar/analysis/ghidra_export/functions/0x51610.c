
undefined4 * FUN_00051610(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  
  if (param_2 == param_1) {
    return (undefined4 *)(param_1);
  }
  puVar7 = (undefined4 *)((undefined4 *)*param_2);
  puVar13 = (undefined4 *)((undefined4 *)param_2[1]);
  puVar15 = (undefined4 *)((undefined4 *)*param_1);
  uVar3 = (int)puVar13 - (int)puVar7;
  uVar11 = (int)uVar3 >> 4;
  if ((uint)(param_1[2] - (int)puVar15 >> 4) < uVar11) {
    puVar10 = (undefined4 *)((undefined4 *)0x0);
    puVar9 = (undefined4 *)(puVar10);
    if (uVar11 != 0) {
      if (0xfffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      puVar10 = (undefined4 *)(operator_new(uVar3));
      puVar15 = (undefined4 *)((undefined4 *)*param_1);
      puVar9 = (undefined4 *)(puVar10);
    }
    for (; puVar7 != puVar13; puVar7 = (undefined4 *)(puVar7 + 4)) {
      if (puVar10 != (undefined4 *)0x0) {
        uVar2 = puVar7[1];
        uVar4 = puVar7[2];
        uVar6 = puVar7[3];
        *puVar10 = *puVar7;
        puVar10[1] = uVar2;
        puVar10[2] = uVar4;
        puVar10[3] = uVar6;
      }
      puVar10 = (undefined4 *)(puVar10 + 4);
    }
    if (puVar15 != (undefined4 *)0x0) {
      operator_delete(puVar15);
    }
    *param_1 = puVar9;
    iVar5 = uVar3 + (int)puVar9;
    param_1[2] = iVar5;
  }
  else {
    puVar10 = (undefined4 *)((undefined4 *)param_1[1]);
    uVar14 = (int)puVar10 - (int)puVar15 >> 4;
    if (uVar14 < uVar11) {
      puVar9 = (undefined4 *)((undefined4 *)(((int)puVar10 - (int)puVar15) + (int)puVar7));
      if (0 < (int)uVar14) {
        puVar12 = (undefined4 *)(puVar15);
        if (2 < (int)uVar14) {
          uVar11 = uVar14 - 3;
          uVar14 = uVar14 - 2;
          uVar11 = uVar14 - (uVar11 & 0xfffffffe);
          puVar8 = (undefined4 *)(puVar7);
          puVar1 = (undefined4 *)(puVar15);
          while( true ) {
            puVar12 = (undefined4 *)(puVar1 + 8);
            puVar7 = (undefined4 *)(puVar8 + 8);
            uVar2 = puVar8[1];
            uVar4 = puVar8[2];
            uVar6 = puVar8[3];
            HintPreloadData(puVar8 + 0x40);
            *puVar1 = *puVar8;
            puVar1[1] = uVar2;
            puVar1[2] = uVar4;
            puVar1[3] = uVar6;
            uVar6 = puVar8[6];
            uVar4 = puVar8[5];
            uVar2 = puVar8[4];
            puVar1[7] = puVar8[7];
            puVar1[6] = uVar6;
            puVar1[5] = uVar4;
            puVar1[4] = uVar2;
            if (uVar14 == uVar11) break;
            uVar14 = uVar14 - 2;
            puVar8 = (undefined4 *)(puVar7);
            puVar1 = (undefined4 *)(puVar12);
          }
        }
        do {
          uVar6 = puVar7[2];
          uVar4 = puVar7[1];
          uVar2 = *puVar7;
          uVar14 = uVar14 - 1;
          puVar12[3] = puVar7[3];
          puVar12[2] = uVar6;
          puVar12[1] = uVar4;
          *puVar12 = uVar2;
          puVar7 = (undefined4 *)(puVar7 + 4);
          puVar12 = (undefined4 *)(puVar12 + 4);
        } while (uVar14 != 0);
      }
      for (; puVar13 != puVar9; puVar9 = (undefined4 *)(puVar9 + 4)) {
        if (puVar10 != (undefined4 *)0x0) {
          uVar2 = puVar9[1];
          uVar4 = puVar9[2];
          uVar6 = puVar9[3];
          *puVar10 = *puVar9;
          puVar10[1] = uVar2;
          puVar10[2] = uVar4;
          puVar10[3] = uVar6;
        }
        puVar10 = (undefined4 *)(puVar10 + 4);
      }
    }
    else {
      if ((int)uVar11 < 1) {
        iVar5 = uVar3 + (int)puVar15;
        goto LAB_000516be;
      }
      puVar13 = (undefined4 *)(puVar15);
      if (2 < (int)uVar11) {
        uVar14 = uVar11 - 3;
        uVar11 = uVar11 - 2;
        uVar14 = uVar11 - (uVar14 & 0xfffffffe);
        puVar13 = (undefined4 *)(puVar7);
        puVar10 = (undefined4 *)(puVar15);
        while( true ) {
          puVar7 = (undefined4 *)(puVar13 + 8);
          uVar2 = puVar13[1];
          uVar4 = puVar13[2];
          uVar6 = puVar13[3];
          HintPreloadData(puVar13 + 0x40);
          *puVar10 = *puVar13;
          puVar10[1] = uVar2;
          puVar10[2] = uVar4;
          puVar10[3] = uVar6;
          uVar6 = puVar13[6];
          uVar4 = puVar13[5];
          uVar2 = puVar13[4];
          puVar10[7] = puVar13[7];
          puVar10[6] = uVar6;
          puVar10[5] = uVar4;
          puVar10[4] = uVar2;
          puVar13 = (undefined4 *)(puVar10 + 8);
          if (uVar11 == uVar14) break;
          uVar11 = uVar11 - 2;
          puVar13 = (undefined4 *)(puVar7);
          puVar10 = (undefined4 *)(puVar10 + 8);
        }
      }
      do {
        uVar6 = puVar7[2];
        uVar4 = puVar7[1];
        uVar2 = *puVar7;
        uVar11 = uVar11 - 1;
        puVar13[3] = puVar7[3];
        puVar13[2] = uVar6;
        puVar13[1] = uVar4;
        *puVar13 = uVar2;
        puVar7 = (undefined4 *)(puVar7 + 4);
        puVar13 = (undefined4 *)(puVar13 + 4);
      } while (uVar11 != 0);
    }
    iVar5 = uVar3 + (int)puVar15;
  }
LAB_000516be:
  param_1[1] = iVar5;
  return (undefined4 *)(param_1);
}

