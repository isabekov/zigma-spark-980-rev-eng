
undefined4
FUN_001fb294(float param_1,float param_2,short param_3,short param_4,short *param_5,ushort *param_6)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  short local_30;
  short local_2e;
  short local_24;
  short local_22;
  short local_16;
  float local_14;
  undefined4 local_10;
  ushort local_a;
  
  local_14 = BITCAST(float, FUN_000a2aa0());
  local_a = *param_6;
  local_10 = 0;
  local_16 = param_3 - param_4;
  FUN_001cf826((undefined4)(&local_24));
  iVar3 = (int)local_24 - (int)local_22;
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  fVar6 = BITCAST(float, VCVT_S32_TO_F32((int)(short)((short)iVar3 / 2),(byte)(in_fpscr >> 0x16) & 3));
  fVar4 = BITCAST(float, VCVT_S32_TO_F32((int)(short)iVar3,(byte)(in_fpscr >> 0x16) & 3));
  fVar5 = BITCAST(float, VCVT_S32_TO_F32((uint)local_a,(byte)(in_fpscr >> 0x16) & 3));
  fVar7 = BITCAST(float, VCVT_S32_TO_F32((int)local_16,(byte)(in_fpscr >> 0x16) & 3));
  if (0.0 <= param_1) {
    fVar8 = param_1;
  }
  else {
    fVar8 = -param_1;
  }
  local_30 = param_4;
  local_2e = param_3;
  if (fVar8 < (fVar6 * (fVar4 / fVar5) + fVar7 * 0.4) / local_14) {
    uVar1 = in_fpscr & 0xfffffff | (uint)(param_2 < 0.0) << 0x1f | (uint)(param_2 == 0.0) << 0x1e;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(param_2)) {
      fVar4 = BITCAST(float, VCVT_S32_TO_F32((int)param_3,(byte)(uVar1 >> 0x16) & 3));
      local_30 = (short)(int)(fVar4 - param_2 * local_14);
    }
    else {
      fVar4 = BITCAST(float, VCVT_S32_TO_F32((int)param_4,(byte)(uVar1 >> 0x16) & 3));
      if (0.0 <= param_1 / 3.1415927) {
        fVar5 = param_1 / 3.1415927;
      }
      else {
        fVar5 = -(param_1 / 3.1415927);
      }
      local_30 = (short)(int)(fVar4 * fVar5);
      fVar4 = BITCAST(float, VCVT_S32_TO_F32((int)param_3,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3));
      if (0.0 <= param_1 / 3.1415927) {
        fVar5 = param_1 / 3.1415927;
      }
      else {
        fVar5 = -(param_1 / 3.1415927);
      }
      local_2e = (short)(int)(fVar4 * fVar5);
    }
    local_a = 600;
    local_10 = 1;
  }
  *param_6 = local_a;
  if (0.0 <= param_1) {
    param_5[1] = local_2e;
    *param_5 = local_30;
  }
  else {
    param_5[1] = local_30;
    *param_5 = local_2e;
  }
  return local_10;
}

