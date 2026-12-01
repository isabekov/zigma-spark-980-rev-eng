
float FUN_0011a008(float param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6,float param_7,float param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar6 = param_4 - param_2;
  fVar7 = param_8 - param_6;
  fVar1 = param_3 - param_1;
  fVar2 = param_7 - param_5;
  fVar4 = fVar6 * fVar7 + fVar1 * fVar2;
  fVar8 = fVar6 * fVar6 + fVar1 * fVar1;
  fVar5 = fVar7 * fVar7 + fVar2 * fVar2;
  fVar3 = fVar8 * fVar5 - fVar4 * fVar4;
  fVar6 = fVar6 * (param_2 - param_6) + fVar1 * (param_1 - param_5);
  fVar1 = fVar7 * (param_2 - param_6) + fVar2 * (param_1 - param_5);
  if (fVar3 == 0.0) {
    fVar3 = 1.0;
LAB_0011a0c4:
    fVar2 = 0.0;
    fVar7 = fVar3;
    if (fVar1 < 0.0) goto LAB_0011a0a0;
LAB_0011a0ce:
    fVar7 = fVar2;
    if (fVar1 <= fVar5) {
LAB_0011a100:
      if (fVar7 == 0.0) {
        fVar7 = 0.0;
        fVar3 = 1.0;
        goto LAB_0011a116;
      }
      goto LAB_0011a10a;
    }
    fVar4 = fVar4 - fVar6;
    fVar1 = fVar5;
    if (0.0 <= fVar4) {
      fVar7 = fVar3;
      if (fVar4 <= fVar8) {
        fVar7 = fVar4;
        fVar3 = fVar8;
      }
      goto LAB_0011a100;
    }
    fVar3 = 1.0;
    fVar7 = 0.0;
LAB_0011a116:
    if (fVar1 == 0.0) {
      fVar5 = 1.0;
      fVar1 = 0.0;
    }
    else {
      fVar1 = fVar1 / fVar5;
      fVar5 = 1.0 - fVar1;
    }
  }
  else {
    fVar2 = fVar4 * fVar1 - fVar5 * fVar6;
    if (fVar2 < 0.0) goto LAB_0011a0c4;
    if (fVar3 < fVar2) {
      fVar1 = fVar1 + fVar4;
      fVar2 = fVar3;
    }
    else {
      fVar1 = fVar8 * fVar1 - fVar4 * fVar6;
      fVar5 = fVar3;
    }
    fVar7 = fVar3;
    if (0.0 <= fVar1) goto LAB_0011a0ce;
LAB_0011a0a0:
    if (fVar6 <= 0.0) {
      if (-fVar6 <= fVar8) {
        fVar7 = -fVar6;
        fVar3 = fVar8;
      }
      else {
        fVar3 = fVar7;
      }
      if (fVar7 != 0.0) {
        fVar1 = 0.0;
LAB_0011a10a:
        fVar7 = fVar7 / fVar3;
        fVar3 = 1.0 - fVar7;
        goto LAB_0011a116;
      }
    }
    fVar7 = 0.0;
    fVar5 = 1.0;
    fVar3 = 1.0;
    fVar1 = fVar7;
  }
  fVar2 = (fVar1 * param_8 + param_6 * fVar5) - (param_4 * fVar7 + param_2 * fVar3);
  fVar5 = (fVar1 * param_7 + param_5 * fVar5) - (param_3 * fVar7 + param_1 * fVar3);
  return fVar2 * fVar2 + fVar5 * fVar5;
}

