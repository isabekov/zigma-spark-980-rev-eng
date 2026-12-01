
undefined4 * FUN_00141668(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *__dest;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar12;
  uint uVar11;
  undefined4 *puVar13;
  undefined4 *puVar14;
  float fVar15;
  
  puVar10 = (undefined4 *)(*(undefined4 **)(param_2 + 0xb8));
  puVar13 = (undefined4 *)(*(undefined4 **)(param_2 + 0xbc));
  puVar12 = (undefined4 *)(puVar10);
  if (puVar13 != puVar10) {
    FUN_0013f144((undefined4 *)(puVar10),(undefined4 *)(puVar13),(int)((0x1f - LZCOUNT((int)puVar13 - (int)puVar10 >> 5)) * 2),(undefined1)(0));
    if ((int)puVar13 - (int)puVar10 < 0x220) {
      FUN_0013f064((undefined4 *)(puVar10),(undefined4 *)(puVar13));
    }
    else {
      puVar12 = (undefined4 *)(puVar10 + 0x80);
      FUN_0013f064((undefined4 *)(puVar10),(undefined4 *)(puVar12));
      if (puVar13 != puVar12) {
        puVar10 = (undefined4 *)(puVar10 + 0x78);
        do {
          fVar15 = BITCAST(float, puVar10[0xc]);
          uVar2 = puVar10[8];
          uVar4 = puVar10[9];
          uVar6 = puVar10[10];
          uVar8 = puVar10[0xb];
          HintPreloadData(puVar12 + 0x30);
          uVar3 = puVar10[0xc];
          uVar5 = puVar10[0xd];
          uVar7 = puVar10[0xe];
          uVar9 = puVar10[0xf];
          puVar1 = (undefined4 *)(puVar10);
          if (BITCAST(float, puVar10[4]) <= fVar15) {
            puVar14 = (undefined4 *)(puVar12);
          }
          else {
            do {
              puVar14 = (undefined4 *)(puVar1);
              puVar14[8] = *puVar14;
              puVar14[9] = puVar14[1];
              puVar14[10] = puVar14[2];
              puVar14[0xb] = puVar14[3];
              puVar14[0xc] = puVar14[4];
              puVar14[0xd] = puVar14[5];
              puVar14[0xe] = puVar14[6];
              puVar14[0xf] = puVar14[7];
              puVar1 = (undefined4 *)(puVar14 + -8);
            } while (fVar15 < BITCAST(float, puVar14[-4]));
          }
          puVar12 = (undefined4 *)(puVar12 + 8);
          *puVar14 = uVar2;
          puVar14[1] = uVar4;
          puVar14[2] = uVar6;
          puVar14[3] = uVar8;
          puVar14[4] = uVar3;
          puVar14[5] = uVar5;
          puVar14[6] = uVar7;
          puVar14[7] = uVar9;
          puVar10 = (undefined4 *)(puVar10 + 8);
        } while (puVar13 != puVar12);
      }
    }
    puVar10 = (undefined4 *)(*(undefined4 **)(param_2 + 0xb8));
    puVar12 = (undefined4 *)(*(undefined4 **)(param_2 + 0xbc));
  }
  uVar11 = (int)puVar12 - (int)puVar10;
  if ((uint)((int)uVar11 >> 5) < 6) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    __dest = (void *)((void *)0x0);
    if ((int)uVar11 >> 5 == 0) goto LAB_00141752;
  }
  else {
    *(undefined4 **)(param_2 + 0xbc) = (undefined4 *)(puVar10 + 0x28);
    uVar11 = 0xa0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  __dest = (void *)(operator_new(uVar11));
LAB_00141752:
  *param_1 = __dest;
  param_1[2] = uVar11 + (int)__dest;
  param_1[1] = __dest;
  uVar11 = *(int *)(param_2 + 0xbc) - (int)*(void **)(param_2 + 0xb8);
  if (uVar11 >> 5 != 0) {
    __dest = (void *)(memmove(__dest,*(void **)(param_2 + 0xb8),uVar11));
  }
  param_1[1] = (int)__dest + uVar11;
  return (undefined4 *)(param_1);
}

