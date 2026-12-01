
bool FUN_001e6c0c(int param_1,int param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  uint in_fpscr;
  uint uVar3;
  float fVar4;
  short local_12;
  int local_10;
  int local_c;
  
  local_10 = 0;
  for (local_c = 0; local_c < 2; local_c = local_c + 1) {
    fVar4 = *(float *)(local_c * 4 + param_2) - *(float *)(local_c * 4 + param_1);
    in_fpscr = in_fpscr & 0xfffffff;
    if (0.01 <= ABS(fVar4)) {
      uVar1 = in_fpscr | (uint)(fVar4 < 0.0) << 0x1f | (uint)(fVar4 == 0.0) << 0x1e;
      uVar3 = uVar1 | (uint)NAN(fVar4) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar3 >> 0x1c) & 1)) {
        local_12 = (short)(int)(fVar4 * 1350.0);
        fVar4 = BITCAST(float, VCVT_S32_TO_F32((int)local_12,(byte)(uVar3 >> 0x16) & 3));
        if (-270.0 <= fVar4) {
          if (-0x32 < local_12) {
            local_12 = -0x32;
          }
        }
        else {
          local_12 = -0x10e;
        }
      }
      else {
        local_12 = (short)(int)(fVar4 * 1350.0);
        fVar4 = BITCAST(float, VCVT_S32_TO_F32((int)local_12,(byte)(uVar3 >> 0x16) & 3));
        uVar1 = in_fpscr | (uint)(fVar4 < 270.0) << 0x1f | (uint)(fVar4 == 270.0) << 0x1e;
        in_fpscr = uVar1 | (uint)NAN(fVar4) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          if (local_12 < 0x32) {
            local_12 = 0x32;
          }
        }
        else {
          local_12 = 0x10e;
        }
      }
      *(short *)(local_c * 2 + param_3) = local_12;
    }
    else {
      *(undefined2 *)(local_c * 2 + param_3) = 0;
      local_10 = local_10 + 1;
    }
  }
  return local_10 == 2;
}

