
undefined4 * FUN_0006b54c(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  
  if (param_2 != param_1) {
    puVar7 = (undefined4 *)((undefined4 *)*param_2);
    puVar10 = (undefined4 *)((undefined4 *)param_2[1]);
    puVar13 = (undefined4 *)((undefined4 *)*param_1);
    uVar8 = (int)puVar10 - (int)puVar7;
    uVar1 = (int)uVar8 >> 4;
    if ((uint)(param_1[2] - (int)puVar13 >> 4) < uVar1) {
      puVar12 = (undefined4 *)((undefined4 *)0x0);
      puVar11 = (undefined4 *)(puVar12);
      if (uVar1 != 0) {
        if (0xfffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        puVar12 = (undefined4 *)(operator_new(uVar8));
        puVar13 = (undefined4 *)((undefined4 *)*param_1);
        puVar11 = (undefined4 *)(puVar12);
      }
      for (; puVar7 != puVar10; puVar7 = (undefined4 *)(puVar7 + 4)) {
        if (puVar12 != (undefined4 *)0x0) {
          uVar3 = puVar7[1];
          uVar4 = puVar7[2];
          uVar5 = puVar7[3];
          *puVar12 = *puVar7;
          puVar12[1] = uVar3;
          puVar12[2] = uVar4;
          puVar12[3] = uVar5;
        }
        puVar12 = (undefined4 *)(puVar12 + 4);
      }
      if (puVar13 != (undefined4 *)0x0) {
        operator_delete(puVar13);
      }
      iVar9 = uVar8 + (int)puVar11;
      *param_1 = puVar11;
      param_1[2] = iVar9;
    }
    else {
      puVar12 = (undefined4 *)((undefined4 *)param_1[1]);
      uVar2 = (int)puVar12 - (int)puVar13 >> 4;
      if (uVar2 < uVar1) {
        puVar6 = (undefined4 *)((undefined4 *)(((int)puVar12 - (int)puVar13) + (int)puVar7));
        puVar11 = (undefined4 *)(puVar13);
        if (0 < (int)uVar2) {
          do {
            uVar2 = uVar2 - 1;
            *puVar11 = *puVar7;
            puVar11[1] = puVar7[1];
            puVar11[2] = puVar7[2];
            puVar11[3] = puVar7[3];
            puVar11 = (undefined4 *)(puVar11 + 4);
            puVar7 = (undefined4 *)(puVar7 + 4);
          } while (uVar2 != 0);
        }
        for (; puVar6 != puVar10; puVar6 = (undefined4 *)(puVar6 + 4)) {
          if (puVar12 != (undefined4 *)0x0) {
            uVar3 = puVar6[1];
            uVar4 = puVar6[2];
            uVar5 = puVar6[3];
            *puVar12 = *puVar6;
            puVar12[1] = uVar3;
            puVar12[2] = uVar4;
            puVar12[3] = uVar5;
          }
          puVar12 = (undefined4 *)(puVar12 + 4);
        }
      }
      else {
        puVar10 = (undefined4 *)(puVar13);
        if (0 < (int)uVar1) {
          do {
            uVar1 = uVar1 - 1;
            *puVar10 = *puVar7;
            puVar10[1] = puVar7[1];
            puVar10[2] = puVar7[2];
            puVar10[3] = puVar7[3];
            puVar10 = (undefined4 *)(puVar10 + 4);
            puVar7 = (undefined4 *)(puVar7 + 4);
          } while (uVar1 != 0);
        }
      }
      iVar9 = uVar8 + (int)puVar13;
    }
    param_1[1] = iVar9;
  }
  return (undefined4 *)(param_1);
}

