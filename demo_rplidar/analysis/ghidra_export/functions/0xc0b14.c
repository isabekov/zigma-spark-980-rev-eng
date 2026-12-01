
int * FUN_000c0b14(int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  
  if (param_2 != param_1) {
    puVar15 = (undefined4 *)((undefined4 *)*param_1);
    puVar10 = (undefined4 *)((undefined4 *)param_2[1]);
    puVar7 = (undefined4 *)((undefined4 *)*param_2);
    uVar8 = (int)puVar10 - (int)puVar7;
    uVar1 = ((int)uVar8 >> 4) * -0x33333333;
    if ((uint)((param_1[2] - (int)puVar15 >> 4) * -0x33333333) < uVar1) {
      puVar3 = (undefined4 *)((undefined4 *)0x0);
      puVar13 = (undefined4 *)(puVar3);
      if (uVar1 != 0) {
        if (0x3333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        puVar3 = (undefined4 *)(operator_new(uVar8));
        puVar15 = (undefined4 *)((undefined4 *)*param_1);
        puVar13 = (undefined4 *)(puVar3);
      }
      for (; puVar7 != puVar10; puVar7 = (undefined4 *)(puVar7 + 0x14)) {
        if (puVar3 != (undefined4 *)0x0) {
          uVar2 = *puVar7;
          uVar4 = puVar7[1];
          uVar5 = puVar7[2];
          uVar6 = puVar7[3];
          uVar11 = puVar7[4];
          uVar12 = puVar7[5];
          puVar3[8] = puVar7[8];
          uVar14 = puVar7[9];
          *puVar3 = uVar2;
          puVar3[1] = uVar4;
          puVar3[2] = uVar5;
          puVar3[3] = uVar6;
          uVar4 = puVar7[0xc];
          puVar3[9] = uVar14;
          uVar2 = puVar7[10];
          puVar3[4] = uVar11;
          puVar3[5] = uVar12;
          puVar3[10] = uVar2;
          uVar2 = puVar7[0xb];
          puVar3[0xc] = uVar4;
          uVar4 = puVar7[0xd];
          puVar3[0xb] = uVar2;
          puVar3[0xd] = uVar4;
          puVar3[0xe] = puVar7[0xe];
          puVar3[0xf] = puVar7[0xf];
          puVar3[0x10] = puVar7[0x10];
        }
        puVar3 = (undefined4 *)(puVar3 + 0x14);
      }
      if (puVar15 != (undefined4 *)0x0) {
        operator_delete(puVar15);
      }
      iVar9 = uVar8 + (int)puVar13;
      *param_1 = (int)puVar13;
      param_1[2] = iVar9;
    }
    else if ((uint)((param_1[1] - (int)puVar15 >> 4) * -0x33333333) < uVar1) {
      FUN_000c0a7c((undefined4 *)(puVar7),(int)((param_1[1] - (int)puVar15) + (int)puVar7),(undefined4 *)(puVar15));
      puVar7 = (undefined4 *)((undefined4 *)param_1[1]);
      iVar9 = *param_1;
      puVar15 = (undefined4 *)((undefined4 *)param_2[1]);
      for (puVar10 = (undefined4 *)((undefined4 *)((int)puVar7 + (*param_2 - iVar9))); puVar10 != puVar15;
          puVar10 = (undefined4 *)(puVar10 + 0x14)) {
        if (puVar7 != (undefined4 *)0x0) {
          uVar2 = *puVar10;
          uVar4 = puVar10[1];
          uVar5 = puVar10[2];
          uVar6 = puVar10[3];
          uVar11 = puVar10[4];
          uVar12 = puVar10[5];
          puVar7[8] = puVar10[8];
          uVar14 = puVar10[9];
          *puVar7 = uVar2;
          puVar7[1] = uVar4;
          puVar7[2] = uVar5;
          puVar7[3] = uVar6;
          uVar4 = puVar10[0xc];
          puVar7[9] = uVar14;
          uVar2 = puVar10[10];
          puVar7[4] = uVar11;
          puVar7[5] = uVar12;
          puVar7[10] = uVar2;
          uVar2 = puVar10[0xb];
          puVar7[0xc] = uVar4;
          uVar4 = puVar10[0xd];
          puVar7[0xb] = uVar2;
          puVar7[0xd] = uVar4;
          puVar7[0xe] = puVar10[0xe];
          puVar7[0xf] = puVar10[0xf];
          puVar7[0x10] = puVar10[0x10];
        }
        puVar7 = (undefined4 *)(puVar7 + 0x14);
      }
      iVar9 = uVar8 + iVar9;
    }
    else {
      FUN_000c0a7c((undefined4 *)(puVar7),(int)((int)puVar10),(undefined4 *)(puVar15));
      iVar9 = uVar8 + *param_1;
    }
    param_1[1] = iVar9;
  }
  return (int *)(param_1);
}

