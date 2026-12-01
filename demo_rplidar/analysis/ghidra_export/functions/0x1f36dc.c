
void FUN_001f36dc(uint param_1,int param_2)

{
  uint in_fpscr;
  float fVar1;
  int local_c;
  
  local_c = 0;
  while( true ) {
    if (7 < local_c) {
      return;
    }
    if ((param_1 & *(uint *)(&DAT_00470f10 + local_c * 0xc)) != 0) break;
    local_c = local_c + 1;
  }
  fVar1 = BITCAST(float, VCVT_S32_TO_F32((int)*(short *)(&DAT_00470f18 + local_c * 0xc),
                                     (byte)(in_fpscr >> 0x16) & 3));
  *(float *)(param_2 + 4) = (fVar1 * 3.1415927) / 180.0;
  fVar1 = BITCAST(float, VCVT_S32_TO_F32((int)*(short *)(&DAT_00470f16 + local_c * 0xc),
                                     (byte)(in_fpscr >> 0x16) & 3));
  *(float *)(param_2 + 0xc) = (fVar1 * 3.1415927) / 180.0;
  fVar1 = BITCAST(float, VCVT_S32_TO_F32((int)*(short *)(&DAT_00470f14 + local_c * 0xc),
                                     (byte)(in_fpscr >> 0x16) & 3));
  *(float *)(param_2 + 0x10) = (fVar1 * 3.1415927) / 180.0;
  return;
}

