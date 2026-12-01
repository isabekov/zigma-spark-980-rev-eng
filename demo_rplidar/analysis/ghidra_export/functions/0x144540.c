
undefined4 FUN_00144540(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  puVar4 = (undefined4 *)((undefined4 *)*param_3);
  puVar5 = (undefined4 *)((undefined4 *)param_3[1]);
  if (puVar4 != puVar5) {
    do {
      HintPreloadData(puVar4 + 0x20);
      fVar6 = hypotf(BITCAST(float, puVar4[2]) - BITCAST(float, param_2[2]),BITCAST(float, puVar4[3]) - BITCAST(float, param_2[3]));
      fVar9 = BITCAST(float, param_2[4]);
      fVar8 = (fVar9 - BITCAST(float, puVar4[4])) + 3.1415927;
      if (fVar8 <= 6.2831855) {
        if (fVar8 < 0.0) {
          fVar7 = floorf(-fVar8 / 6.2831855);
          fVar8 = fVar8 + (fVar7 + 1.0) * 6.2831855;
        }
      }
      else {
        fVar7 = floorf(fVar8 / 6.2831855);
        fVar8 = fVar8 - fVar7 * 6.2831855;
      }
      if ((fVar6 < 0.05) && (ABS(fVar8 - 3.1415927) < 0.17453294)) {
        fVar6 = BITCAST(float, param_2[6]);
        uVar1 = *param_2;
        uVar2 = param_2[1];
        puVar4[5] = puVar4[5] + 1;
        *puVar4 = uVar1;
        puVar4[1] = uVar2;
        if (fVar6 <= BITCAST(float, puVar4[6])) {
          return 1;
        }
        uVar1 = param_2[2];
        uVar2 = param_2[3];
        puVar4[4] = fVar9;
        puVar4[2] = uVar1;
        puVar4[3] = uVar2;
        puVar4[6] = fVar6;
        return 1;
      }
      puVar4 = (undefined4 *)(puVar4 + 10);
    } while (puVar5 != puVar4);
    puVar5 = (undefined4 *)((undefined4 *)param_3[1]);
  }
  if ((undefined4 *)param_3[2] == puVar5) {
    FUN_00144484((int *)(param_3),(undefined4 *)(param_2));
  }
  else {
    if (puVar5 != (undefined4 *)0x0) {
      uVar1 = param_2[1];
      uVar2 = param_2[2];
      uVar3 = param_2[3];
      *puVar5 = *param_2;
      puVar5[1] = uVar1;
      puVar5[2] = uVar2;
      puVar5[3] = uVar3;
      uVar1 = param_2[5];
      uVar2 = param_2[6];
      uVar3 = param_2[7];
      puVar5[4] = param_2[4];
      puVar5[5] = uVar1;
      puVar5[6] = uVar2;
      puVar5[7] = uVar3;
      uVar1 = param_2[9];
      puVar5[8] = param_2[8];
      puVar5[9] = uVar1;
    }
    param_3[1] = (int)(puVar5 + 10);
  }
  return 1;
}

