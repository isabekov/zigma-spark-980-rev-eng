
undefined4
FUN_00050b18(int param_1,int param_2,undefined4 param_3,float *param_4,int param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint in_fpscr;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar5 = *param_4;
  fVar8 = BITCAST(float, VCVT_S32_TO_F32(param_5,(byte)(in_fpscr >> 0x16) & 3));
  fVar7 = param_4[1];
  if (fVar5 <= fVar8) {
    param_1 = (int)fVar5;
  }
  fVar6 = fVar5 + param_4[2];
  if (fVar5 > fVar8) {
    param_1 = (int)fVar8;
  }
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar8 < fVar6) << 0x1f;
  bVar3 = SUB41(uVar1 >> 0x1f,0);
  iVar2 = param_6;
  if (bVar3 == (NAN(fVar8) || NAN(fVar6))) {
    iVar2 = param_5 + 1;
  }
  uVar4 = VCVT_S32_TO_F32(param_1,(byte)(uVar1 >> 0x16) & 3);
  fVar5 = BITCAST(float, VCVT_S32_TO_F32(param_6,(byte)(uVar1 >> 0x16) & 3));
  if (bVar3 == (NAN(fVar8) || NAN(fVar6))) {
    fVar6 = BITCAST(float, VCVT_S32_TO_F32(iVar2,(byte)(uVar1 >> 0x16) & 3));
  }
  if (fVar7 <= fVar5) {
    param_2 = (int)fVar7;
  }
  fVar8 = fVar7 + param_4[3];
  if (fVar7 > fVar5) {
    param_2 = (int)fVar5;
  }
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar5 < fVar8) << 0x1f;
  if (SUB41(uVar1 >> 0x1f,0) == (NAN(fVar5) || NAN(fVar8))) {
    fVar8 = BITCAST(float, VCVT_S32_TO_F32(param_6 + 1,(byte)(uVar1 >> 0x16) & 3));
  }
  VCVT_S32_TO_F32(param_2,(byte)(uVar1 >> 0x16) & 3);
  VCVT_S32_TO_F32((int)fVar6 - param_1,(byte)(uVar1 >> 0x16) & 3);
  VCVT_S32_TO_F32((int)fVar8 - param_2,(byte)(uVar1 >> 0x16) & 3);
  return uVar4;
}

