// rea decompile_all
// name: FUN_001f4780
// address: 0x1f4780
// body: available
// range: 0x1f4780-0x1f4a45 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f4780(int *param_1)

{
  uint uVar1;
  byte bVar2;
  uint in_fpscr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  float extraout_s3;
  float fVar3;
  int iVar4;
  float fVar5;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  undefined4 local_58;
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
  undefined4 local_24;
  int local_20;
  int local_1c;
  float local_18;
  int local_14;
  
  local_4c = 0;
  FUN_001e7aec(&local_4c,&local_50);
  local_24 = 0x3f060a92;
  local_28 = 0.255;
  FUN_001f4348();
  local_5c = extraout_s1 + 0.013;
  local_60 = extraout_s0;
  local_58 = extraout_s2;
  local_54 = extraout_s3;
  FUN_001f4468(1);
  local_78 = extraout_s0_00;
  local_74 = extraout_s1_00;
  local_70 = extraout_s2_00;
  FUN_001fba14(&local_78,&local_60,&local_6c);
  local_7c = 360.0;
  local_80 = 0.0;
  FUN_001f4578(local_28,local_28,local_24,&local_7c,&local_80,&local_6c,1);
  local_14 = 0;
  local_2c = (float)FUN_001eb5a0();
  local_18 = 0.0;
  local_1c = 0;
  local_30 = FUN_001e9c92();
  for (local_20 = 0; local_20 < local_50; local_20 = local_20 + 1) {
    if ((*(short *)(local_20 * 2 + local_4c) != 0) &&
       (*(ushort *)(local_20 * 2 + local_4c) < 0x2711)) {
      fVar3 = (float)VectorSignedToFloat(local_20,(byte)(in_fpscr >> 0x16) & 3);
      in_fpscr = in_fpscr & 0xfffffff;
      if (local_7c <= fVar3) {
        fVar3 = (float)VectorSignedToFloat(local_20,(byte)(in_fpscr >> 0x16) & 3);
        uVar1 = in_fpscr | (uint)(fVar3 < local_80) << 0x1f | (uint)(fVar3 == local_80) << 0x1e;
        in_fpscr = uVar1 | (uint)(NAN(fVar3) || NAN(local_80)) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar3 = (float)VectorSignedToFloat((uint)*(ushort *)(local_20 * 2 + local_4c),
                                             (byte)(in_fpscr >> 0x16) & 3);
          local_34 = fVar3 / 10000.0 + local_2c;
          fVar3 = (float)VectorSignedToFloat(local_20,(byte)(in_fpscr >> 0x16) & 3);
          local_38 = cosf((fVar3 * 3.1415927) / 180.0);
          local_38 = local_38 * local_34;
          fVar5 = -local_34;
          fVar3 = (float)VectorSignedToFloat(local_20,(byte)(in_fpscr >> 0x16) & 3);
          local_3c = sinf((fVar3 * 3.1415927) / 180.0);
          local_3c = fVar5 * local_3c;
          local_40 = atan2f(local_3c - local_68,local_38 - local_6c);
          local_44 = (float)FUN_00029504(local_64,local_40);
          local_44 = ABS(local_44);
          fVar3 = local_54 / 2.0;
          uVar1 = in_fpscr & 0xfffffff | (uint)(fVar3 < local_44) << 0x1f |
                  (uint)(fVar3 == local_44) << 0x1e;
          in_fpscr = uVar1 | (uint)(NAN(fVar3) || NAN(local_44)) << 0x1c;
          bVar2 = (byte)(uVar1 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            local_88 = local_38;
            local_84 = local_3c;
            local_48 = (float)FUN_001fb9d0(&local_88,&local_6c);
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
    fVar3 = (float)VectorSignedToFloat(local_1c,(byte)(in_fpscr >> 0x16) & 3);
    iVar4 = (int)((local_18 / fVar3) * 1000.0);
  }
  *param_1 = iVar4;
  return;
}

