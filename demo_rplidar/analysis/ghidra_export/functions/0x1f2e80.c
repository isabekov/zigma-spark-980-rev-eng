
void FUN_001f2e80(void)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int local_4c;
  int local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float afStack_30 [4];
  char local_1d;
  int local_1c;
  
  local_34 = FUN_001f5640();
  local_1c = FUN_001f2cc4();
  local_1d = '\0';
  FUN_001f5e48((undefined4 *)(&local_4c),(undefined4 *)(&local_48));
  local_44 = BITCAST(float, VCVT_S32_TO_F32(local_4c - DAT_004d58b4,(byte)(in_fpscr >> 0x16) & 3));
  local_40 = BITCAST(float, VCVT_S32_TO_F32(local_48 - DAT_004d58b8,(byte)(in_fpscr >> 0x16) & 3));
  local_3c = (local_44 + local_40) / 2.0;
  fVar4 = local_3c * (local_44 - local_40);
  fVar1 = BITCAST(float, FUN_000a2aa0());
  fVar2 = BITCAST(float, FUN_000a2a60());
  fVar3 = BITCAST(float, FUN_000a2a80());
  local_38 = fVar4 / ((fVar1 + fVar1) * (fVar2 / (fVar3 * 3.1415927)));
  DAT_004d58b4 = local_4c;
  DAT_004d58b8 = local_48;
  if ((((local_44 != 0.0) || (local_40 != 0.0)) || (local_1c != 0)) || (local_1d != '\0')) {
    FUN_001f311c((undefined4 *)(&local_3c),(undefined4 *)(&local_34),(float *)(afStack_30));
  }
  return;
}

