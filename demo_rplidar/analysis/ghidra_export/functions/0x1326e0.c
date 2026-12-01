
void FUN_001326e0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  
  if ((param_1 == param_2) || (param_2 == param_1 + 2)) {
    return;
  }
  puVar5 = (undefined4 *)(param_1 + 4);
  do {
    puVar1 = (undefined4 *)(puVar5 + -2);
    fVar8 = BITCAST(float, puVar5[-1]);
    HintPreloadData(puVar5 + 0xb);
    if (fVar8 <= BITCAST(float, param_1[1])) {
      fVar9 = BITCAST(float, puVar5[-3]);
      uVar6 = puVar5[-2];
      if (fVar9 < fVar8) {
        puVar3 = (undefined4 *)(puVar5 + -4);
        do {
          puVar1 = (undefined4 *)(puVar3);
          puVar1[3] = fVar9;
          puVar1[2] = *puVar1;
          fVar9 = BITCAST(float, puVar1[-1]);
          puVar3 = (undefined4 *)(puVar1 + -2);
        } while (fVar9 < fVar8);
      }
      *puVar1 = uVar6;
      puVar1[1] = fVar8;
    }
    else {
      uVar6 = puVar5[-2];
      iVar2 = (-8 - (int)param_1) + (int)puVar5 >> 3;
      if (0 < iVar2) {
        puVar3 = (undefined4 *)(puVar5);
        do {
          puVar4 = (undefined4 *)(puVar3 + -2);
          puVar3[-1] = puVar3[-3];
          *puVar4 = puVar3[-4];
          puVar3 = (undefined4 *)(puVar4);
        } while (puVar1 + iVar2 * -2 + 2 != puVar4);
      }
      *param_1 = uVar6;
      param_1[1] = fVar8;
    }
    bVar7 = param_2 != puVar5;
    puVar5 = (undefined4 *)(puVar5 + 2);
  } while (bVar7);
  return;
}

