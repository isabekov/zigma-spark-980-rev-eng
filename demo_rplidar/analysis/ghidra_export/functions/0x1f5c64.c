
bool FUN_001f5c64(float param_1,int param_2,ushort param_3)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  short local_2c;
  short local_2a;
  undefined4 uStack_28;
  int local_24;
  int local_20;
  short local_12;
  
  FUN_001f4d90((undefined4 *)(&uStack_28));
  FUN_001cf826((undefined4)(&local_2c));
  if ((int)local_2c + (int)local_2a < -1) {
    local_12 = -(short)(((int)local_2c + (int)local_2a) / 2);
  }
  else {
    local_12 = (short)(((int)local_2c + (int)local_2a) / 2);
  }
  fVar1 = FUN_001f5c38((undefined4)(local_20 - *(int *)(param_2 + 8)));
  fVar2 = FUN_001f5c38((undefined4)(local_24 - *(int *)(param_2 + 4)));
  in_fpscr = in_fpscr & 0xfffffff;
  if (0.0 <= (fVar1 + fVar2) / 2.0) {
    fVar1 = FUN_001f5c38((undefined4)(local_20 - *(int *)(param_2 + 8)));
    fVar2 = FUN_001f5c38((undefined4)(local_24 - *(int *)(param_2 + 4)));
    fVar1 = (fVar1 + fVar2) / 2.0;
  }
  else {
    fVar1 = FUN_001f5c38((undefined4)(local_20 - *(int *)(param_2 + 8)));
    fVar2 = FUN_001f5c38((undefined4)(local_24 - *(int *)(param_2 + 4)));
    fVar1 = -((fVar1 + fVar2) / 2.0);
  }
  fVar2 = BITCAST(float, VCVT_S32_TO_F32((int)local_12,(byte)(in_fpscr >> 0x16) & 3));
  fVar4 = BITCAST(float, VCVT_S32_TO_F32((int)local_12,(byte)(in_fpscr >> 0x16) & 3));
  fVar3 = BITCAST(float, VCVT_S32_TO_F32((uint)param_3 * 2000,(byte)(in_fpscr >> 0x16) & 3));
  fVar3 = (fVar2 * fVar4) / fVar3;
  if (0.0 <= fVar1 + fVar3) {
    fVar1 = fVar1 + fVar3;
  }
  else {
    fVar1 = -(fVar1 + fVar3);
  }
  if (param_1 < 0.0) {
    param_1 = -param_1;
  }
  return param_1 < fVar1;
}

