
void FUN_001f7b34(float param_1,undefined4 param_2,float param_3)

{
  uint in_fpscr;
  float fVar1;
  ulonglong uVar2;
  float local_2c;
  undefined4 local_28;
  float local_24;
  float local_20 [3];
  float local_14;
  float local_10;
  float local_c;
  
  local_c = 0.5;
  if (0 < (*(short *)&DAT_004d17b0)._2_2_) {
    local_c = BITCAST(float, VCVT_S32_TO_F32((int)(*(short *)&DAT_004d17b0)._2_2_,(byte)(in_fpscr >> 0x16) & 3));
    local_c = local_c / 1000.0;
  }
  local_2c = param_1;
  local_28 = param_2;
  local_24 = param_3;
  fVar1 = FUN_000a2ae0();
  local_c = local_c + fVar1 / 2000.0;
  mod_1f5974_mini_eslam_dock_spot_log_1f6898((char *)("dock_distance=%d\n"),(int)(local_c * 1000.0));
  local_20[0] = local_c;
  local_20[1] = 0.0;
  FUN_001fbbf8((float *)(&local_2c),(float *)(local_20),(float *)(local_20 + 2));
  local_10 = FUN_001d27f0(local_24,3.1415927);
  FUN_001f99ec(local_20[2],local_14,(undefined4)(local_10));
  FUN_001f9970((int)(1));
  uVar2 = FUN_001e9c92();
  FUN_001ea94c((int)(0xd),(undefined4)((int)uVar2),(float *)(local_20 + 2));
  return;
}

