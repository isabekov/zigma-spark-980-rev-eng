
float FUN_001f7a30(float param_1,undefined4 param_2,float param_3)

{
  uint in_fpscr;
  float fVar1;
  float local_34;
  undefined4 local_30;
  float local_2c;
  float local_18;
  float local_14;
  
  local_34 = param_1;
  local_30 = param_2;
  local_2c = param_3;
  FUN_001f9568();
  if (((byte)DAT_004d17bc & 1) == 0) {
    local_2c = FUN_001d27f0(local_2c,3.1415927);
  }
  local_18 = FUN_001d27f0(local_2c,3.1415927);
  local_14 = 0.0;
  if (DAT_004d17d6 != 0) {
    local_14 = BITCAST(float, VCVT_S32_TO_F32((uint)DAT_004d17d6,(byte)(in_fpscr >> 0x16) & 3));
    local_14 = local_14 / 1000.0;
  }
  fVar1 = FUN_000a2ae0();
  FUN_001fbd2c(fVar1 / 2000.0 + local_14,local_18,(float *)(&local_34),(float *)(&local_34));
  return local_34;
}

