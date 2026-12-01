
uint FUN_00100bb8(int param_1,int param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (param_2 < 1) {
    uVar5 = 0;
  }
  else {
    fVar6 = param_3[1];
    iVar4 = (param_2 + -1) * 8;
    uVar5 = 0;
    iVar2 = param_1 + 0x34;
    iVar1 = 0;
    fVar7 = *(float *)(param_1 + iVar4 + 4);
    do {
      fVar8 = *(float *)(iVar2 + -0x30);
      HintPreloadData(iVar2);
      if ((((fVar8 <= fVar6) && (fVar6 < fVar7)) || ((fVar7 <= fVar6 && (fVar6 < fVar8)))) &&
         (*param_3 <
          ((*(float *)(param_1 + iVar4) - *(float *)(iVar2 + -0x34)) * (fVar6 - fVar8)) /
          (fVar7 - fVar8) + *(float *)(iVar2 + -0x34))) {
        uVar5 = uVar5 ^ 1;
      }
      iVar3 = iVar1 + 1;
      iVar4 = iVar1 << 3;
      iVar2 = iVar2 + 8;
      iVar1 = iVar3;
      fVar7 = fVar8;
    } while (param_2 != iVar3);
  }
  return uVar5;
}

