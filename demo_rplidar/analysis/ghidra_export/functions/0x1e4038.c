
void FUN_001e4038(undefined4 param_1,short param_2,short *param_3,undefined2 *param_4,float *param_5
                 )

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  undefined4 auStack_38 [3];
  float local_2c;
  float local_28;
  short local_24;
  short local_22;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_20 = 0.0;
  FUN_001e24fc((undefined4 *)(auStack_38));
  FUN_001e6688((int)((int)auStack_38),(float *)(&local_28),(float *)(&local_2c));
  switch(param_1) {
  case 1:
    local_18 = DAT_004d46f0 - local_28;
    in_fpscr = in_fpscr & 0xfffffff;
    if (DAT_004d46f8 <= local_18) {
      in_fpscr = in_fpscr | (uint)(local_18 < DAT_004d46fc) << 0x1f |
                 (uint)(local_18 == DAT_004d46fc) << 0x1e;
      bVar2 = (byte)(in_fpscr >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == (NAN(local_18) || NAN(DAT_004d46fc))) {
        local_18 = DAT_004d46fc;
      }
    }
    else {
      local_18 = DAT_004d46f8;
    }
    if (DAT_004d4724 == 0) {
      local_14 = DAT_004d46e4;
      local_18 = local_18 * (DAT_004d46e4 / DAT_004d46e0);
    }
    else {
      local_14 = DAT_004d46e0;
    }
    fVar4 = local_28 + DAT_004d46f4;
    in_fpscr = in_fpscr & 0xfffffff;
    uVar1 = in_fpscr | (uint)(fVar4 < 10.0) << 0x1f | (uint)(fVar4 == 10.0) << 0x1e;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(fVar4)) {
      if (local_28 + DAT_004d46f4 < -10.0) {
        local_14 = local_14 * 1.05;
        DAT_004d4728 = DAT_004d4728 + -1;
      }
    }
    else {
      local_14 = local_14 * 0.95;
      DAT_004d4728 = DAT_004d4728 + 1;
      in_fpscr = uVar1;
    }
    fVar4 = BITCAST(float, VCVT_S32_TO_F32(DAT_004d4728 * -3,(byte)(in_fpscr >> 0x16) & 3));
    FUN_001e3e10(fVar4 + local_18,local_14,1.5707964 - local_2c,(short)(param_2),(undefined2 *)(&local_24),(float *)(&local_20));
    param_3[1] = local_24;
    *param_3 = local_22;
    *param_5 = local_20;
    break;
  case 2:
    local_14 = DAT_004d46e4;
    local_18 = tanf(local_2c / 2.0);
    local_18 = local_18 * local_14;
    local_1c = FUN_00029504(local_2c,DAT_004d46e8);
    in_fpscr = in_fpscr & 0xfffffff;
    uVar1 = in_fpscr | (uint)(local_1c < 0.0) << 0x1f | (uint)(local_1c == 0.0) << 0x1e;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(local_1c)) {
      if (local_1c < 0.0) {
        local_14 = local_14 * 1.05;
      }
    }
    else {
      local_14 = local_14 * 0.95;
      in_fpscr = uVar1;
    }
    fVar4 = BITCAST(float, VCVT_S32_TO_F32((int)param_2,(byte)(in_fpscr >> 0x16) & 3));
    FUN_001e3e10(local_14,local_18,local_2c,(short)((short)(int)(fVar4 * 0.75)),(undefined2 *)(&local_24),(float *)(&local_20));
    param_3[1] = -local_24;
    *param_3 = -local_22;
    *param_5 = -local_20;
    break;
  case 3:
    local_18 = DAT_004d46f0 + local_28;
    in_fpscr = in_fpscr & 0xfffffff;
    if (DAT_004d46f8 <= local_18) {
      in_fpscr = in_fpscr | (uint)(local_18 < DAT_004d46fc) << 0x1f |
                 (uint)(local_18 == DAT_004d46fc) << 0x1e;
      bVar2 = (byte)(in_fpscr >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == (NAN(local_18) || NAN(DAT_004d46fc))) {
        local_18 = DAT_004d46fc;
      }
    }
    else {
      local_18 = DAT_004d46f8;
    }
    local_14 = DAT_004d46e0;
    fVar4 = DAT_004d46f4 - local_28;
    in_fpscr = in_fpscr & 0xfffffff;
    uVar1 = in_fpscr | (uint)(fVar4 < 10.0) << 0x1f | (uint)(fVar4 == 10.0) << 0x1e;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(fVar4)) {
      if (DAT_004d46f4 - local_28 < -10.0) {
        local_14 = DAT_004d46e0 * 1.05;
        DAT_004d4728 = DAT_004d4728 + 1;
      }
    }
    else {
      local_14 = DAT_004d46e0 * 0.95;
      DAT_004d4728 = DAT_004d4728 + -1;
      in_fpscr = uVar1;
    }
    fVar4 = BITCAST(float, VCVT_S32_TO_F32(DAT_004d4728 * 3,(byte)(in_fpscr >> 0x16) & 3));
    FUN_001e3e10(fVar4 + local_18,local_14,local_2c + 1.5707964,(short)(param_2),(undefined2 *)(&local_24),(float *)(&local_20));
    param_3[1] = local_22;
    *param_3 = local_24;
    *param_5 = local_20;
    break;
  case 4:
    local_14 = DAT_004d46e4;
    local_18 = tanf(-local_2c / 2.0);
    local_18 = local_18 * local_14;
    local_1c = FUN_00029504(-local_2c,DAT_004d46e8);
    in_fpscr = in_fpscr & 0xfffffff;
    uVar1 = in_fpscr | (uint)(local_1c < 0.0) << 0x1f | (uint)(local_1c == 0.0) << 0x1e;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(local_1c)) {
      if (local_1c < 0.0) {
        local_14 = local_14 * 1.05;
      }
    }
    else {
      local_14 = local_14 * 0.95;
      in_fpscr = uVar1;
    }
    fVar4 = BITCAST(float, VCVT_S32_TO_F32((int)param_2,(byte)(in_fpscr >> 0x16) & 3));
    FUN_001e3e10(local_14,local_18,-local_2c,(short)((short)(int)(fVar4 * 0.75)),(undefined2 *)(&local_24),(float *)(&local_20));
    param_3[1] = -local_22;
    *param_3 = -local_24;
    *param_5 = -local_20;
  }
  param_4[1] = 500;
  *param_4 = 500;
  uVar1 = (int)param_3[1] >> 0x1f;
  iVar3 = (int)*param_3;
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  if (iVar3 < (int)(((int)param_3[1] ^ uVar1) - uVar1)) {
    iVar3 = __aeabi_idiv(*param_3 * 500,(int)param_3[1]);
    *param_4 = (short)iVar3;
  }
  else {
    iVar3 = __aeabi_idiv(param_3[1] * 500,(int)*param_3);
    param_4[1] = (short)iVar3;
  }
  return;
}

