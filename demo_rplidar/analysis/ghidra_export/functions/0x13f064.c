
void FUN_0013f064(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  size_t __n;
  undefined4 *puVar11;
  bool bVar12;
  float fVar13;
  
  if ((param_1 == param_2) || (param_2 == param_1 + 8)) {
    return;
  }
  puVar10 = (undefined4 *)(param_1 + 0x10);
  __n = 0x20;
  do {
    while( true ) {
      fVar13 = BITCAST(float, puVar10[-4]);
      puVar11 = (undefined4 *)(puVar10 + -8);
      HintPreloadData(puVar10 + 0x14);
      uVar2 = *puVar11;
      uVar4 = puVar10[-7];
      uVar6 = puVar10[-6];
      uVar8 = puVar10[-5];
      if (BITCAST(float, param_1[4]) <= fVar13) break;
      uVar3 = puVar10[-4];
      uVar5 = puVar10[-3];
      uVar7 = puVar10[-2];
      uVar9 = puVar10[-1];
      if (__n != 0) {
        memmove((void *)((0x20 - __n) + (int)puVar11),param_1,__n);
      }
      bVar12 = param_2 == puVar10;
      puVar10 = (undefined4 *)(puVar10 + 8);
      __n = __n + 0x20;
      *param_1 = uVar2;
      param_1[1] = uVar4;
      param_1[2] = uVar6;
      param_1[3] = uVar8;
      param_1[4] = uVar3;
      param_1[5] = uVar5;
      param_1[6] = uVar7;
      param_1[7] = uVar9;
      if (bVar12) {
        return;
      }
    }
    uVar3 = puVar10[-4];
    uVar5 = puVar10[-3];
    uVar7 = puVar10[-2];
    uVar9 = puVar10[-1];
    if (fVar13 < BITCAST(float, puVar10[-0xc])) {
      puVar1 = (undefined4 *)(puVar10 + -0x10);
      do {
        puVar11 = (undefined4 *)(puVar1);
        puVar11[8] = *puVar11;
        puVar11[9] = puVar11[1];
        puVar11[10] = puVar11[2];
        puVar11[0xb] = puVar11[3];
        puVar11[0xc] = puVar11[4];
        puVar11[0xd] = puVar11[5];
        puVar11[0xe] = puVar11[6];
        puVar11[0xf] = puVar11[7];
        puVar1 = (undefined4 *)(puVar11 + -8);
      } while (fVar13 < BITCAST(float, puVar11[-4]));
    }
    bVar12 = param_2 != puVar10;
    puVar10 = (undefined4 *)(puVar10 + 8);
    __n = __n + 0x20;
    *puVar11 = uVar2;
    puVar11[1] = uVar4;
    puVar11[2] = uVar6;
    puVar11[3] = uVar8;
    puVar11[4] = uVar3;
    puVar11[5] = uVar5;
    puVar11[6] = uVar7;
    puVar11[7] = uVar9;
  } while (bVar12);
  return;
}

