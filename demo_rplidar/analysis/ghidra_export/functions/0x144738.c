
void FUN_00144738(int param_1,undefined4 *param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  
  puVar5 = (undefined4 *)((undefined4 *)*param_3);
  puVar3 = (undefined4 *)((undefined4 *)param_3[1]);
  if (puVar3 == puVar5) {
LAB_001447b6:
    if (puVar5 == (undefined4 *)param_3[2]) {
      FUN_00144484((int *)(param_3),(undefined4 *)(param_2));
    }
    else {
      if (puVar5 != (undefined4 *)0x0) {
        uVar1 = param_2[1];
        uVar2 = param_2[2];
        uVar4 = param_2[3];
        *puVar5 = *param_2;
        puVar5[1] = uVar1;
        puVar5[2] = uVar2;
        puVar5[3] = uVar4;
        uVar1 = param_2[5];
        uVar2 = param_2[6];
        uVar4 = param_2[7];
        puVar5[4] = param_2[4];
        puVar5[5] = uVar1;
        puVar5[6] = uVar2;
        puVar5[7] = uVar4;
        uVar1 = param_2[9];
        puVar5[8] = param_2[8];
        puVar5[9] = uVar1;
      }
      param_3[1] = (int)(puVar5 + 10);
    }
  }
  else {
    fVar8 = BITCAST(float, puVar3[-6]);
    fVar6 = hypotf(BITCAST(float, puVar3[-8]) - BITCAST(float, param_2[2]),BITCAST(float, puVar3[-7]) - BITCAST(float, param_2[3]));
    fVar9 = BITCAST(float, param_2[4]);
    puVar5 = (undefined4 *)((undefined4 *)param_3[1]);
    fVar8 = (fVar9 - fVar8) + 3.1415927;
    if (6.2831855 < fVar8) {
      fVar7 = floorf(fVar8 / 6.2831855);
      fVar8 = fVar8 - fVar7 * 6.2831855;
    }
    else if (fVar8 < 0.0) {
      fVar7 = floorf(-fVar8 / 6.2831855);
      fVar8 = fVar8 + (fVar7 + 1.0) * 6.2831855;
    }
    if (fVar6 <= 0.01) {
      if (ABS(fVar8 - 3.1415927) <= 0.05235988) goto LAB_001447b6;
    }
    puVar3 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1c));
    local_40 = puVar5[-10];
    uStack_3c = puVar5[-9];
    local_38 = param_2[2];
    local_34 = param_2[3];
    local_2c = 0;
    if (puVar3 != *(undefined4 **)(param_1 + 0x20)) {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = local_40;
        puVar3[1] = uStack_3c;
        puVar3[2] = local_38;
        puVar3[3] = local_34;
        puVar3[4] = fVar9;
        puVar3[5] = 0;
      }
      *(undefined4 **)(param_1 + 0x1c) = (undefined4 *)(puVar3 + 6);
      return;
    }
    local_30 = fVar9;
    FUN_0014467c((int *)((int *)(param_1 + 0x18)),(undefined4 *)(&local_40));
  }
  return;
}

