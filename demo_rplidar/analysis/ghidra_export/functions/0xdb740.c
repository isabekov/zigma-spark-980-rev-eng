
void FUN_000db740(float param_1,int param_2,float *param_3,float *param_4,undefined4 param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar8 = *param_3;
  fVar3 = *param_4;
  fVar9 = param_3[1];
  fVar4 = param_4[1];
  iVar1 = *(int *)(param_2 + 4);
  fVar5 = fVar3 - param_1;
  if (fVar8 - param_1 <= fVar3 - param_1) {
    fVar5 = fVar8 - param_1;
  }
  fVar6 = param_1 + fVar3;
  if (param_1 + fVar3 <= fVar8 + param_1) {
    fVar6 = fVar8 + param_1;
  }
  fVar7 = fVar4 - param_1;
  if (fVar9 - param_1 <= fVar4 - param_1) {
    fVar7 = fVar9 - param_1;
  }
  fVar2 = param_1 + fVar4;
  if (param_1 + fVar4 <= param_1 + fVar9) {
    fVar2 = param_1 + fVar9;
  }
  switch(param_5) {
  case 0:
  case 2:
    fVar8 = *(float *)(iVar1 + -0x18) - *(float *)(iVar1 + -0x10);
    fVar4 = (fVar9 + fVar4) * 0.5;
    fVar3 = *(float *)(iVar1 + -0x10);
    while (fVar9 = fVar3 + fVar8, fVar9 <= fVar4) {
      fVar3 = fVar9;
    }
    if (fVar4 < fVar3) {
      do {
        fVar3 = fVar3 - fVar8;
      } while (fVar4 < fVar3);
      fVar9 = fVar8 + fVar3;
    }
    if (fVar7 < fVar3) {
      fVar7 = fVar3;
    }
    if (fVar9 < fVar2) {
      fVar2 = fVar9;
    }
    break;
  case 1:
  case 3:
    fVar4 = *(float *)(iVar1 + -0x14) - *(float *)(iVar1 + -0x1c);
    fVar8 = (fVar8 + fVar3) * 0.5;
    fVar3 = *(float *)(iVar1 + -0x1c);
    while (fVar9 = fVar3 + fVar4, fVar9 <= fVar8) {
      fVar3 = fVar9;
    }
    if (fVar8 < fVar3) {
      do {
        fVar3 = fVar3 - fVar4;
      } while (fVar8 < fVar3);
      fVar9 = fVar4 + fVar3;
    }
    if (fVar5 < fVar3) {
      fVar5 = fVar3;
    }
    if (fVar9 < fVar6) {
      fVar6 = fVar9;
    }
  }
  *param_3 = fVar5;
  param_3[1] = fVar2;
  *param_4 = fVar6;
  param_4[1] = fVar7;
  return;
}

