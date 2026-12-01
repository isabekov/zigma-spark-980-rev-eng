
float FUN_0011a1b8(float *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar3 = *(float *)(param_3 + 0x18);
  fVar4 = *param_1;
  fVar6 = *(float *)(param_3 + 0x1c);
  fVar7 = *(float *)(param_3 + 0x20);
  fVar10 = *(float *)(param_3 + 0x24);
  if ((((fVar4 < fVar3) || (fVar7 < fVar4)) || (param_1[1] < fVar6)) || (fVar10 < param_1[1])) {
    fVar5 = *param_2;
    if ((fVar5 < fVar3) || (fVar7 < fVar5)) {
      fVar8 = param_2[1];
    }
    else {
      fVar8 = param_2[1];
      if ((fVar6 <= fVar8) && (fVar8 <= fVar10)) {
        return 0.0;
      }
    }
    fVar9 = param_1[1];
    fVar1 = FUN_0011a008(fVar4,fVar9,fVar5,fVar8,fVar3,fVar6,fVar7,fVar6);
    if ((((fVar1 != 0.0) &&
         (fVar2 = FUN_0011a008(fVar4,fVar9,fVar5,fVar8,fVar3,fVar6,fVar3,fVar10), fVar2 != 0.0)) &&
        (fVar6 = FUN_0011a008(fVar4,fVar9,fVar5,fVar8,fVar7,fVar6,fVar7,fVar10), fVar6 != 0.0)) &&
       (fVar3 = FUN_0011a008(fVar4,fVar9,fVar5,fVar8,fVar3,fVar10,fVar7,fVar10), fVar3 != 0.0)) {
      if (fVar1 <= fVar2) {
        fVar2 = fVar1;
      }
      if (fVar6 <= fVar3) {
        fVar3 = fVar6;
      }
      if (fVar3 < fVar2) {
        fVar2 = fVar3;
      }
      return fVar2;
    }
  }
  return 0.0;
}

