
void FUN_001f4780(int *param_1)

{
  uint uVar1;
  byte bVar2;
  uint in_fpscr;
  float extraout_s1;
  float extraout_s3;
  float fVar3;
  int iVar4;
  float fVar5;
  ulonglong uVar6;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78 [3];
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_54;
  int local_50;
  int local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_20;
  int local_1c;
  float local_18;
  int local_14;
  
  local_4c = 0;
  FUN_001e7aec((undefined4 *)(&local_4c),(undefined4 *)(&local_50));
  local_24 = 0.5235988;
  local_28 = 0.255;
  local_60 = BITCAST(float, FUN_001f4348());
  local_5c = extraout_s1 + 0.013;
  local_54 = extraout_s3;
  local_78[0] = BITCAST(float, FUN_001f4468((char)('\x01')));
  FUN_001fba14((float *)(local_78),(float *)(&local_60),(float *)(&local_6c));
  local_7c = 360.0;
  local_80 = 0.0;
  FUN_001f4578((undefined4)(local_28),(undefined4)(local_28),local_24,(float *)(&local_7c),(float *)(&local_80),(undefined4 *)(&local_6c),(char)('\x01'));
  local_14 = 0;
  local_2c = FUN_001eb5a0();
  local_18 = 0.0;
  local_1c = 0;
  uVar6 = FUN_001e9c92();
  local_30 = (undefined4)uVar6;
  for (local_20 = 0; local_20 < local_50; local_20 = local_20 + 1) {
    if ((*(short *)(local_20 * 2 + local_4c) != 0) &&
       (*(ushort *)(local_20 * 2 + local_4c) < 0x2711)) {
      fVar3 = BITCAST(float, VCVT_S32_TO_F32(local_20,(byte)(in_fpscr >> 0x16) & 3));
      in_fpscr = in_fpscr & 0xfffffff;
      if (local_7c <= fVar3) {
        fVar3 = BITCAST(float, VCVT_S32_TO_F32(local_20,(byte)(in_fpscr >> 0x16) & 3));
        uVar1 = in_fpscr | (uint)(fVar3 < local_80) << 0x1f | (uint)(fVar3 == local_80) << 0x1e;
        in_fpscr = uVar1 | (uint)(NAN(fVar3) || NAN(local_80)) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar3 = BITCAST(float, VCVT_S32_TO_F32((uint)*(ushort *)(local_20 * 2 + local_4c),
                                             (byte)(in_fpscr >> 0x16) & 3));
          local_34 = fVar3 / 10000.0 + local_2c;
          fVar3 = BITCAST(float, VCVT_S32_TO_F32(local_20,(byte)(in_fpscr >> 0x16) & 3));
          local_38 = cosf((fVar3 * 3.1415927) / 180.0);
          local_38 = local_38 * local_34;
          fVar5 = -local_34;
          fVar3 = BITCAST(float, VCVT_S32_TO_F32(local_20,(byte)(in_fpscr >> 0x16) & 3));
          local_3c = sinf((fVar3 * 3.1415927) / 180.0);
          local_3c = fVar5 * local_3c;
          local_40 = atan2f(local_3c - local_68,local_38 - local_6c);
          local_44 = FUN_00029504(local_64,local_40);
          local_44 = ABS(local_44);
          fVar3 = local_54 / 2.0;
          uVar1 = in_fpscr & 0xfffffff | (uint)(fVar3 < local_44) << 0x1f |
                  (uint)(fVar3 == local_44) << 0x1e;
          in_fpscr = uVar1 | (uint)(NAN(fVar3) || NAN(local_44)) << 0x1c;
          bVar2 = (byte)(uVar1 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            local_88 = local_38;
            local_84 = local_3c;
            local_48 = FUN_001fb9d0((float *)(&local_88),(float *)(&local_6c));
            in_fpscr = in_fpscr & 0xfffffff;
            if (local_48 < local_28) {
              local_18 = local_18 + local_48;
              local_1c = local_1c + 1;
            }
          }
          local_14 = local_14 + 1;
        }
      }
    }
  }
  if (local_1c == 0) {
    iVar4 = 0xff;
  }
  else {
    fVar3 = BITCAST(float, VCVT_S32_TO_F32(local_1c,(byte)(in_fpscr >> 0x16) & 3));
    iVar4 = (int)((local_18 / fVar3) * 1000.0);
  }
  *param_1 = iVar4;
  return;
}

