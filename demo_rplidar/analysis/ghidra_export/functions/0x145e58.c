
undefined4 * FUN_00145e58(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  
  if (param_2 == param_1) {
    return (undefined4 *)(param_1);
  }
  puVar10 = (undefined4 *)((undefined4 *)param_2[1]);
  puVar6 = (undefined4 *)((undefined4 *)*param_2);
  puVar11 = (undefined4 *)((undefined4 *)*param_1);
  uVar1 = (int)puVar10 - (int)puVar6;
  uVar7 = ((int)uVar1 >> 3) * -0x49249249;
  if ((uint)((param_1[2] - (int)puVar11 >> 3) * -0x49249249) < uVar7) {
    puVar12 = (undefined4 *)((undefined4 *)0x0);
    puVar9 = (undefined4 *)(puVar12);
    if (uVar7 != 0) {
      if (0x4924924 < uVar7) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      puVar12 = (undefined4 *)(operator_new(uVar1));
      puVar11 = (undefined4 *)((undefined4 *)*param_1);
      puVar9 = (undefined4 *)(puVar12);
    }
    for (; puVar6 != puVar10; puVar6 = (undefined4 *)(puVar6 + 0xe)) {
      if (puVar12 != (undefined4 *)0x0) {
        uVar2 = puVar6[1];
        uVar3 = puVar6[2];
        uVar5 = puVar6[3];
        *puVar12 = *puVar6;
        puVar12[1] = uVar2;
        puVar12[2] = uVar3;
        puVar12[3] = uVar5;
        uVar2 = puVar6[5];
        uVar3 = puVar6[6];
        uVar5 = puVar6[7];
        puVar12[4] = puVar6[4];
        puVar12[5] = uVar2;
        puVar12[6] = uVar3;
        puVar12[7] = uVar5;
        uVar2 = puVar6[9];
        uVar3 = puVar6[10];
        uVar5 = puVar6[0xb];
        puVar12[8] = puVar6[8];
        puVar12[9] = uVar2;
        puVar12[10] = uVar3;
        puVar12[0xb] = uVar5;
        uVar2 = puVar6[0xd];
        puVar12[0xc] = puVar6[0xc];
        puVar12[0xd] = uVar2;
      }
      puVar12 = (undefined4 *)(puVar12 + 0xe);
    }
    if (puVar11 != (undefined4 *)0x0) {
      operator_delete(puVar11);
    }
    *param_1 = puVar9;
    iVar4 = uVar1 + (int)puVar9;
    param_1[2] = iVar4;
  }
  else {
    puVar12 = (undefined4 *)((undefined4 *)param_1[1]);
    uVar8 = ((int)puVar12 - (int)puVar11 >> 3) * -0x49249249;
    if (uVar8 < uVar7) {
      puVar13 = (undefined4 *)((undefined4 *)(((int)puVar12 - (int)puVar11) + (int)puVar6));
      puVar9 = (undefined4 *)(puVar11);
      if (0 < (int)uVar8) {
        do {
          uVar2 = puVar6[1];
          uVar3 = puVar6[2];
          uVar5 = puVar6[3];
          uVar8 = uVar8 - 1;
          *puVar9 = *puVar6;
          puVar9[1] = uVar2;
          puVar9[2] = uVar3;
          puVar9[3] = uVar5;
          uVar2 = puVar6[5];
          uVar3 = puVar6[6];
          uVar5 = puVar6[7];
          puVar9[4] = puVar6[4];
          puVar9[5] = uVar2;
          puVar9[6] = uVar3;
          puVar9[7] = uVar5;
          uVar2 = puVar6[9];
          uVar3 = puVar6[10];
          uVar5 = puVar6[0xb];
          puVar9[8] = puVar6[8];
          puVar9[9] = uVar2;
          puVar9[10] = uVar3;
          puVar9[0xb] = uVar5;
          uVar2 = puVar6[0xd];
          puVar9[0xc] = puVar6[0xc];
          puVar9[0xd] = uVar2;
          puVar6 = (undefined4 *)(puVar6 + 0xe);
          puVar9 = (undefined4 *)(puVar9 + 0xe);
        } while (uVar8 != 0);
      }
      for (; puVar10 != puVar13; puVar13 = (undefined4 *)(puVar13 + 0xe)) {
        if (puVar12 != (undefined4 *)0x0) {
          uVar2 = puVar13[1];
          uVar3 = puVar13[2];
          uVar5 = puVar13[3];
          *puVar12 = *puVar13;
          puVar12[1] = uVar2;
          puVar12[2] = uVar3;
          puVar12[3] = uVar5;
          uVar2 = puVar13[5];
          uVar3 = puVar13[6];
          uVar5 = puVar13[7];
          puVar12[4] = puVar13[4];
          puVar12[5] = uVar2;
          puVar12[6] = uVar3;
          puVar12[7] = uVar5;
          uVar2 = puVar13[9];
          uVar3 = puVar13[10];
          uVar5 = puVar13[0xb];
          puVar12[8] = puVar13[8];
          puVar12[9] = uVar2;
          puVar12[10] = uVar3;
          puVar12[0xb] = uVar5;
          uVar2 = puVar13[0xd];
          puVar12[0xc] = puVar13[0xc];
          puVar12[0xd] = uVar2;
        }
        puVar12 = (undefined4 *)(puVar12 + 0xe);
      }
    }
    else {
      puVar10 = (undefined4 *)(puVar11);
      if ((int)uVar7 < 1) {
        iVar4 = uVar1 + (int)puVar11;
        goto LAB_00145ee4;
      }
      do {
        uVar2 = puVar6[1];
        uVar3 = puVar6[2];
        uVar5 = puVar6[3];
        uVar7 = uVar7 - 1;
        *puVar10 = *puVar6;
        puVar10[1] = uVar2;
        puVar10[2] = uVar3;
        puVar10[3] = uVar5;
        uVar2 = puVar6[5];
        uVar3 = puVar6[6];
        uVar5 = puVar6[7];
        puVar10[4] = puVar6[4];
        puVar10[5] = uVar2;
        puVar10[6] = uVar3;
        puVar10[7] = uVar5;
        uVar2 = puVar6[9];
        uVar3 = puVar6[10];
        uVar5 = puVar6[0xb];
        puVar10[8] = puVar6[8];
        puVar10[9] = uVar2;
        puVar10[10] = uVar3;
        puVar10[0xb] = uVar5;
        uVar2 = puVar6[0xd];
        puVar10[0xc] = puVar6[0xc];
        puVar10[0xd] = uVar2;
        puVar10 = (undefined4 *)(puVar10 + 0xe);
        puVar6 = (undefined4 *)(puVar6 + 0xe);
      } while (uVar7 != 0);
    }
    iVar4 = uVar1 + (int)puVar11;
  }
LAB_00145ee4:
  param_1[1] = iVar4;
  return (undefined4 *)(param_1);
}

