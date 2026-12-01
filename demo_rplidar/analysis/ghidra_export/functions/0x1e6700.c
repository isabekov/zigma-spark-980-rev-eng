
/* WARNING: Removing unreachable block (ram,0x001e679a) */
/* WARNING: Removing unreachable block (ram,0x001e67f6) */
/* WARNING: Removing unreachable block (ram,0x001e6816) */
/* WARNING: Removing unreachable block (ram,0x001e6824) */
/* WARNING: Removing unreachable block (ram,0x001e6804) */
/* WARNING: Removing unreachable block (ram,0x001e67f0) */

void FUN_001e6700(float *param_1,int param_2,short param_3,short param_4,short *param_5,
                 undefined2 *param_6,char param_7,int param_8,int *param_9,float *param_10)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  undefined4 uVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  float fVar7;
  short local_72;
  ushort local_66 [13];
  undefined4 local_4c;
  float local_48;
  float local_44;
  short local_3e;
  float local_34;
  float local_30;
  char local_19;
  undefined1 local_18;
  undefined1 local_17;
  short local_16;
  float local_14;
  
  *param_6 = 600;
  param_6[1] = *param_6;
  local_17 = FUN_001e6ebc((undefined4 *)(&local_4c));
  uVar4 = FUN_001e6f68();
  local_18 = (undefined1)uVar4;
  uVar4 = FUN_001e6f98();
  local_19 = (char)uVar4;
  FUN_001fbdbc((float *)((float *)param_2),(float *)(param_1),(float *)(&local_48));
  local_14 = atan2f(local_44,local_48);
  local_14 = -local_14;
  local_18 = 0;
  local_19 = '\0';
  local_30 = local_14 * 270.0;
  local_34 = local_48 * local_48 + local_44 * local_44;
  local_72 = param_3;
  if (param_7 != '\0') {
    fVar5 = FUN_000a2ae0();
    fVar6 = FUN_000a2ae0();
    fVar5 = (fVar5 / 2000.0) * 1.2 * (fVar6 / 2000.0) * 1.2;
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar5 < local_34) << 0x1f |
            (uint)(fVar5 == local_34) << 0x1e;
    in_fpscr = uVar1 | (uint)(NAN(fVar5) || NAN(local_34)) << 0x1c;
    bVar3 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar7 = BITCAST(float, VCVT_S32_TO_F32((int)param_3 - (int)param_4,(byte)(in_fpscr >> 0x16) & 3));
      fVar5 = sqrtf(local_34);
      fVar6 = FUN_000a2ae0();
      local_72 = param_4 + (short)(int)((fVar7 * fVar5) / ((fVar6 / 2000.0) * 1.2));
    }
  }
  if (param_8 != -1) {
    if (param_8 == 0) {
      *param_5 = 0;
      param_5[1] = local_72;
      *param_6 = 41000;
    }
    else {
      *param_5 = local_72;
      param_5[1] = 0;
      param_6[1] = 41000;
    }
    *param_9 = param_8;
    return;
  }
  if (*param_9 != -1) {
    fVar5 = FUN_00029504(*param_10,*(float *)(param_2 + 8));
    if ((0.15707964 < fVar5) && (*param_9 == 1)) {
      *param_5 = local_72;
      param_5[1] = 0;
      param_6[1] = 41000;
      return;
    }
    if ((fVar5 < -0.15707964) && (*param_9 == 0)) {
      *param_5 = 0;
      param_5[1] = local_72;
      *param_6 = 41000;
      return;
    }
    param_5[1] = local_72;
    *param_5 = param_5[1];
    if (*param_9 == 0) {
      *param_6 = 41000;
    }
    else {
      param_6[1] = 41000;
    }
    *param_9 = -1;
    return;
  }
  if (param_7 != '\0') {
    fVar5 = ABS(local_14);
    uVar1 = in_fpscr & 0xfffffff;
    uVar2 = uVar1 | (uint)(fVar5 < 0.3926991) << 0x1f | (uint)(fVar5 == 0.3926991) << 0x1e;
    in_fpscr = uVar2 | (uint)NAN(fVar5) << 0x1c;
    bVar3 = (byte)(uVar2 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
LAB_001e6a58:
      if (0.0 <= local_30) {
        local_16 = (short)(int)(local_30 / 2.0);
      }
      else {
        local_16 = (short)(int)(-local_30 / 2.0);
      }
      uVar1 = in_fpscr & 0xfffffff | (uint)(local_30 < 0.0) << 0x1f |
              (uint)(local_30 == 0.0) << 0x1e;
      bVar3 = (byte)(uVar1 >> 0x18);
      if ((bool)(bVar3 >> 6 & 1) || (bool)(bVar3 >> 7) != NAN(local_30)) {
        fVar5 = 1.0;
      }
      else {
        fVar5 = -1.0;
      }
      if (local_72 < local_16) {
        local_16 = local_72;
      }
      fVar6 = BITCAST(float, VCVT_S32_TO_F32((int)local_16,(byte)(uVar1 >> 0x16) & 3));
      *param_5 = (short)(int)(fVar6 * fVar5);
      fVar6 = BITCAST(float, VCVT_S32_TO_F32((int)local_16,(byte)(uVar1 >> 0x16) & 3));
      param_5[1] = (short)(int)(-fVar5 * fVar6);
      return;
    }
    if (local_19 != '\0') {
      fVar5 = ABS(local_14);
      uVar1 = uVar1 | (uint)(fVar5 < 0.15707964) << 0x1f | (uint)(fVar5 == 0.15707964) << 0x1e;
      in_fpscr = uVar1 | (uint)NAN(fVar5) << 0x1c;
      bVar3 = (byte)(uVar1 >> 0x18);
      if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
      goto LAB_001e6a58;
    }
  }
  fVar5 = BITCAST(float, VCVT_S32_TO_F32((int)local_72,(byte)(in_fpscr >> 0x16) & 3));
  if (0.0 <= local_30) {
    fVar6 = local_30;
  }
  else {
    fVar6 = -local_30;
  }
  local_3e = (short)(int)(fVar5 - fVar6);
  local_66[0] = param_6[1];
  FUN_001fb294(local_14,0.0,(short)(local_72),(short)(local_3e),(short *)(param_5),(ushort *)(local_66));
  *param_6 = local_66[0];
  param_6[1] = *param_6;
  return;
}

