
void FUN_001e3e10(float param_1,float param_2,float param_3,short param_4,undefined2 *param_5,
                 float *param_6)

{
  short sVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar2 = atan2f(param_2,param_1);
  fVar2 = FUN_001d27f0((fVar2 - param_3) + (fVar2 - param_3),0.0);
  in_fpscr = in_fpscr & 0xfffffff;
  if (0.0 <= fVar2) {
    fVar6 = fVar2;
  }
  else {
    fVar6 = -fVar2;
  }
  fVar3 = sinf(fVar6);
  fVar4 = cosf(fVar6);
  fVar5 = sqrtf(param_1 * param_1 + param_2 * param_2);
  fVar3 = sqrtf(fVar3 * fVar3 + (1.0 - fVar4) * (1.0 - fVar4));
  fVar3 = fVar6 * 242.0 * (fVar5 / (fVar3 * 242.0) - 0.5);
  fVar4 = fVar6 * 242.0 + fVar3;
  fVar6 = BITCAST(float, VCVT_S32_TO_F32((int)param_4,(byte)(in_fpscr >> 0x16) & 3));
  if (0.0 <= fVar4) {
    fVar5 = fVar4;
  }
  else {
    fVar5 = -fVar4;
  }
  fVar6 = BITCAST(float, VCVT_S32_TO_F32((int)(short)(int)((fVar6 * fVar3) / fVar5),
                                     (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3));
  if (0.0 <= fVar4) {
    sVar1 = 1;
  }
  else {
    sVar1 = -1;
  }
  fVar5 = BITCAST(float, VCVT_S32_TO_F32((int)(short)(sVar1 * param_4),
                                     (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3));
  if (fVar2 <= 0.0) {
    *param_5 = (short)(int)fVar6;
    param_5[1] = (short)(int)fVar5;
  }
  else {
    *param_5 = (short)(int)fVar5;
    param_5[1] = (short)(int)fVar6;
  }
  *param_6 = (fVar3 + fVar4) / 2.0;
  return;
}

