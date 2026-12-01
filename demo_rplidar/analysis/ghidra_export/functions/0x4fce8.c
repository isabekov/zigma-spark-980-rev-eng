
void FUN_0004fce8(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  size_t __n;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  float fVar9;
  
  if ((param_1 == param_2) || (param_2 == param_1 + 4)) {
    return;
  }
  puVar6 = (undefined4 *)(param_1 + 8);
  do {
    while( true ) {
      fVar9 = BITCAST(float, puVar6[-3]);
      puVar7 = (undefined4 *)(puVar6 + -4);
      HintPreloadData(puVar6 + 9);
      uVar2 = *puVar7;
      uVar3 = puVar6[-3];
      uVar4 = puVar6[-2];
      uVar5 = puVar6[-1];
      if (BITCAST(float, param_1[1]) <= fVar9) break;
      __n = (-0x10 - (int)param_1) + (int)puVar6;
      if (0xf < (int)__n) {
        memmove((void *)((0x10 - __n) + (int)puVar7),(void *)((int)puVar7 - __n),__n);
      }
      bVar8 = param_2 == puVar6;
      puVar6 = (undefined4 *)(puVar6 + 4);
      *param_1 = uVar2;
      param_1[1] = uVar3;
      param_1[2] = uVar4;
      param_1[3] = uVar5;
      if (bVar8) {
        return;
      }
    }
    if (fVar9 < BITCAST(float, puVar6[-7])) {
      puVar1 = (undefined4 *)(puVar6 + -8);
      do {
        puVar7 = (undefined4 *)(puVar1);
        puVar7[4] = *puVar7;
        puVar7[5] = puVar7[1];
        puVar7[6] = puVar7[2];
        puVar7[7] = puVar7[3];
        puVar1 = (undefined4 *)(puVar7 + -4);
      } while (fVar9 < BITCAST(float, puVar7[-3]));
    }
    bVar8 = param_2 != puVar6;
    puVar6 = (undefined4 *)(puVar6 + 4);
    *puVar7 = uVar2;
    puVar7[1] = uVar3;
    puVar7[2] = uVar4;
    puVar7[3] = uVar5;
  } while (bVar8);
  return;
}

