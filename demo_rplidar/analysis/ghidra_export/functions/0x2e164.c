
undefined4 * FUN_0002e164(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  
  if (param_2 != param_1) {
    puVar3 = (undefined4 *)((undefined4 *)*param_2);
    puVar10 = (undefined4 *)((undefined4 *)param_2[1]);
    puVar12 = (undefined4 *)((undefined4 *)*param_1);
    uVar11 = (int)puVar10 - (int)puVar3;
    uVar9 = (int)uVar11 >> 3;
    if ((uint)(param_1[2] - (int)puVar12 >> 3) < uVar9) {
      puVar6 = (undefined4 *)((undefined4 *)0x0);
      puVar5 = (undefined4 *)(puVar6);
      if (uVar9 != 0) {
        if (0x1fffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        puVar6 = (undefined4 *)(operator_new(uVar11));
        puVar12 = (undefined4 *)((undefined4 *)*param_1);
        puVar5 = (undefined4 *)(puVar6);
      }
      for (; puVar3 != puVar10; puVar3 = (undefined4 *)(puVar3 + 2)) {
        if (puVar6 != (undefined4 *)0x0) {
          uVar2 = puVar3[1];
          *puVar6 = *puVar3;
          puVar6[1] = uVar2;
        }
        puVar6 = (undefined4 *)(puVar6 + 2);
      }
      if (puVar12 != (undefined4 *)0x0) {
        operator_delete(puVar12);
      }
      iVar4 = (int)puVar5 + uVar11;
      *param_1 = puVar5;
      param_1[2] = iVar4;
    }
    else {
      puVar6 = (undefined4 *)((undefined4 *)param_1[1]);
      uVar8 = (int)puVar6 - (int)puVar12 >> 3;
      if (uVar8 < uVar9) {
        puVar5 = (undefined4 *)((undefined4 *)(((int)puVar6 - (int)puVar12) + (int)puVar3));
        if (0 < (int)uVar8) {
          if ((int)uVar8 < 5) {
            puVar13 = (undefined4 *)(puVar12);
          }
          else {
            uVar9 = uVar8 - 5;
            uVar8 = uVar8 - 4;
            uVar9 = uVar8 - (uVar9 & 0xfffffffc);
            puVar13 = (undefined4 *)(puVar3);
            puVar1 = (undefined4 *)(puVar12);
            while( true ) {
              puVar3 = (undefined4 *)(puVar13 + 8);
              uVar2 = puVar13[1];
              HintPreloadData(puVar13 + 0x2e);
              *puVar1 = *puVar13;
              puVar1[1] = uVar2;
              uVar2 = puVar13[3];
              puVar1[2] = puVar13[2];
              puVar1[3] = uVar2;
              uVar2 = puVar13[5];
              puVar1[4] = puVar13[4];
              puVar1[5] = uVar2;
              uVar2 = puVar13[6];
              puVar1[7] = puVar13[7];
              puVar1[6] = uVar2;
              if (uVar8 == uVar9) break;
              uVar8 = uVar8 - 4;
              puVar13 = (undefined4 *)(puVar3);
              puVar1 = (undefined4 *)(puVar1 + 8);
            }
            puVar13 = (undefined4 *)(puVar1 + 8);
          }
          iVar4 = 0;
          do {
            iVar7 = iVar4 + 1;
            uVar2 = (puVar3 + iVar4 * 2)[1];
            puVar13[iVar4 * 2] = puVar3[iVar4 * 2];
            (puVar13 + iVar4 * 2)[1] = uVar2;
            iVar4 = iVar7;
          } while (0 < (int)(uVar8 - iVar7));
        }
        for (; puVar10 != puVar5; puVar5 = (undefined4 *)(puVar5 + 2)) {
          if (puVar6 != (undefined4 *)0x0) {
            uVar2 = puVar5[1];
            *puVar6 = *puVar5;
            puVar6[1] = uVar2;
          }
          puVar6 = (undefined4 *)(puVar6 + 2);
        }
      }
      else if (0 < (int)uVar9) {
        if ((int)uVar9 < 5) {
          puVar10 = (undefined4 *)(puVar12);
        }
        else {
          uVar8 = uVar9 - 5;
          uVar9 = uVar9 - 4;
          uVar8 = uVar9 - (uVar8 & 0xfffffffc);
          puVar10 = (undefined4 *)(puVar3);
          puVar6 = (undefined4 *)(puVar12);
          while( true ) {
            puVar3 = (undefined4 *)(puVar10 + 8);
            uVar2 = puVar10[1];
            HintPreloadData(puVar10 + 0x2e);
            *puVar6 = *puVar10;
            puVar6[1] = uVar2;
            uVar2 = puVar10[3];
            puVar6[2] = puVar10[2];
            puVar6[3] = uVar2;
            uVar2 = puVar10[5];
            puVar6[4] = puVar10[4];
            puVar6[5] = uVar2;
            uVar2 = puVar10[6];
            puVar6[7] = puVar10[7];
            puVar6[6] = uVar2;
            puVar10 = (undefined4 *)(puVar6 + 8);
            if (uVar9 == uVar8) break;
            uVar9 = uVar9 - 4;
            puVar10 = (undefined4 *)(puVar3);
            puVar6 = (undefined4 *)(puVar6 + 8);
          }
        }
        iVar4 = 0;
        do {
          iVar7 = iVar4 + 1;
          uVar2 = (puVar3 + iVar4 * 2)[1];
          puVar10[iVar4 * 2] = puVar3[iVar4 * 2];
          (puVar10 + iVar4 * 2)[1] = uVar2;
          iVar4 = iVar7;
        } while (0 < (int)(uVar9 - iVar7));
      }
      iVar4 = (int)puVar12 + uVar11;
    }
    param_1[1] = iVar4;
  }
  return (undefined4 *)(param_1);
}

