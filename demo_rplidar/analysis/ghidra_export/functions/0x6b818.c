
undefined4 * FUN_0006b818(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  
  if (param_2 != param_1) {
    puVar12 = (undefined4 *)((undefined4 *)*param_1);
    puVar9 = (undefined4 *)((undefined4 *)*param_2);
    puVar8 = (undefined4 *)((undefined4 *)param_2[1]);
    uVar6 = (int)puVar8 - (int)puVar9;
    uVar1 = ((int)uVar6 >> 2) * -0x55555555;
    if ((uint)((param_1[2] - (int)puVar12 >> 2) * -0x55555555) < uVar1) {
      puVar5 = (undefined4 *)((undefined4 *)0x0);
      puVar10 = (undefined4 *)(puVar5);
      if (uVar1 != 0) {
        if (0x15555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        puVar5 = (undefined4 *)(operator_new(uVar6));
        puVar12 = (undefined4 *)((undefined4 *)*param_1);
        puVar10 = (undefined4 *)(puVar5);
      }
      for (; puVar9 != puVar8; puVar9 = (undefined4 *)(puVar9 + 3)) {
        if (puVar5 != (undefined4 *)0x0) {
          uVar2 = puVar9[1];
          uVar3 = puVar9[2];
          *puVar5 = *puVar9;
          puVar5[1] = uVar2;
          puVar5[2] = uVar3;
        }
        puVar5 = (undefined4 *)(puVar5 + 3);
      }
      if (puVar12 != (undefined4 *)0x0) {
        operator_delete(puVar12);
      }
      iVar7 = uVar6 + (int)puVar10;
      *param_1 = puVar10;
      param_1[2] = iVar7;
    }
    else {
      puVar5 = (undefined4 *)((undefined4 *)param_1[1]);
      uVar11 = ((int)puVar5 - (int)puVar12 >> 2) * -0x55555555;
      if (uVar11 < uVar1) {
        puVar4 = (undefined4 *)((undefined4 *)(((int)puVar5 - (int)puVar12) + (int)puVar9));
        puVar10 = (undefined4 *)(puVar12);
        if (0 < (int)uVar11) {
          do {
            uVar11 = uVar11 - 1;
            *puVar10 = *puVar9;
            puVar10[1] = puVar9[1];
            puVar10[2] = puVar9[2];
            puVar10 = (undefined4 *)(puVar10 + 3);
            puVar9 = (undefined4 *)(puVar9 + 3);
          } while (uVar11 != 0);
        }
        for (; puVar4 != puVar8; puVar4 = (undefined4 *)(puVar4 + 3)) {
          if (puVar5 != (undefined4 *)0x0) {
            uVar2 = puVar4[1];
            uVar3 = puVar4[2];
            *puVar5 = *puVar4;
            puVar5[1] = uVar2;
            puVar5[2] = uVar3;
          }
          puVar5 = (undefined4 *)(puVar5 + 3);
        }
      }
      else {
        puVar8 = (undefined4 *)(puVar12);
        if (0 < (int)uVar1) {
          do {
            uVar1 = uVar1 - 1;
            *puVar8 = *puVar9;
            puVar8[1] = puVar9[1];
            puVar8[2] = puVar9[2];
            puVar9 = (undefined4 *)(puVar9 + 3);
            puVar8 = (undefined4 *)(puVar8 + 3);
          } while (uVar1 != 0);
        }
      }
      iVar7 = uVar6 + (int)puVar12;
    }
    param_1[1] = iVar7;
  }
  return (undefined4 *)(param_1);
}

