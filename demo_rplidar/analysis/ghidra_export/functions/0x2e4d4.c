
undefined4 * FUN_0002e4d4(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  
  if (param_2 != param_1) {
    puVar9 = (undefined4 *)((undefined4 *)param_2[1]);
    puVar11 = (undefined4 *)((undefined4 *)*param_2);
    puVar13 = (undefined4 *)((undefined4 *)*param_1);
    uVar1 = (int)puVar9 - (int)puVar11;
    uVar4 = ((int)uVar1 >> 3) * -0x55555555;
    if ((uint)((param_1[2] - (int)puVar13 >> 3) * -0x55555555) < uVar4) {
      puVar6 = (undefined4 *)((undefined4 *)0x0);
      puVar8 = (undefined4 *)(puVar6);
      if (uVar4 != 0) {
        if (0xaaaaaaa < uVar4) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        puVar6 = (undefined4 *)(operator_new(uVar1));
        puVar13 = (undefined4 *)((undefined4 *)*param_1);
        puVar8 = (undefined4 *)(puVar6);
      }
      for (; puVar11 != puVar9; puVar11 = (undefined4 *)(puVar11 + 6)) {
        if (puVar6 != (undefined4 *)0x0) {
          uVar7 = puVar11[1];
          uVar10 = puVar11[2];
          uVar12 = puVar11[3];
          *puVar6 = *puVar11;
          puVar6[1] = uVar7;
          puVar6[2] = uVar10;
          puVar6[3] = uVar12;
          uVar7 = puVar11[5];
          puVar6[4] = puVar11[4];
          puVar6[5] = uVar7;
        }
        puVar6 = (undefined4 *)(puVar6 + 6);
      }
      if (puVar13 != (undefined4 *)0x0) {
        operator_delete(puVar13);
      }
      *param_1 = puVar8;
      iVar2 = uVar1 + (int)puVar8;
      param_1[2] = iVar2;
    }
    else {
      puVar6 = (undefined4 *)((undefined4 *)param_1[1]);
      uVar3 = ((int)puVar6 - (int)puVar13 >> 3) * -0x55555555;
      if (uVar3 < uVar4) {
        puVar5 = (undefined4 *)((undefined4 *)((int)puVar11 + ((int)puVar6 - (int)puVar13)));
        puVar8 = (undefined4 *)(puVar13);
        if (0 < (int)uVar3) {
          do {
            uVar3 = uVar3 - 1;
            uVar12 = puVar11[1];
            uVar10 = puVar11[2];
            uVar7 = puVar11[3];
            *puVar8 = *puVar11;
            puVar8[1] = uVar12;
            puVar8[2] = uVar10;
            puVar8[3] = uVar7;
            puVar8[4] = puVar11[4];
            puVar11 = (undefined4 *)(puVar11 + 6);
            puVar8 = (undefined4 *)(puVar8 + 6);
          } while (uVar3 != 0);
        }
        for (; puVar9 != puVar5; puVar5 = (undefined4 *)(puVar5 + 6)) {
          if (puVar6 != (undefined4 *)0x0) {
            uVar7 = puVar5[1];
            uVar10 = puVar5[2];
            uVar12 = puVar5[3];
            *puVar6 = *puVar5;
            puVar6[1] = uVar7;
            puVar6[2] = uVar10;
            puVar6[3] = uVar12;
            uVar7 = puVar5[5];
            puVar6[4] = puVar5[4];
            puVar6[5] = uVar7;
          }
          puVar6 = (undefined4 *)(puVar6 + 6);
        }
      }
      else {
        puVar9 = (undefined4 *)(puVar13);
        if (0 < (int)uVar4) {
          do {
            uVar4 = uVar4 - 1;
            uVar12 = puVar11[1];
            uVar10 = puVar11[2];
            uVar7 = puVar11[3];
            *puVar9 = *puVar11;
            puVar9[1] = uVar12;
            puVar9[2] = uVar10;
            puVar9[3] = uVar7;
            puVar9[4] = puVar11[4];
            puVar11 = (undefined4 *)(puVar11 + 6);
            puVar9 = (undefined4 *)(puVar9 + 6);
          } while (uVar4 != 0);
        }
      }
      iVar2 = uVar1 + (int)puVar13;
    }
    param_1[1] = iVar2;
  }
  return (undefined4 *)(param_1);
}

