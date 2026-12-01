// rea decompile_all
// name: FUN_001f2328
// address: 0x1f2328
// body: available
// range: 0x1f2328-0x1f2681 inclusive
// range: 0x1f26fc-0x1f2b83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f2328(void)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint in_fpscr;
  uint uVar6;
  float fVar7;
  float local_f4;
  float local_f0;
  undefined4 local_ec;
  float local_e8;
  float local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  short local_b4;
  short local_b2;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  int local_30;
  int local_2c;
  char local_26;
  char local_25;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  FUN_001f1c80();
  FUN_001f1e60();
  if (DAT_004d5658 == 0) {
    FUN_001f66d8(0x3c8efa35,&DAT_004d5610,FUN_00029504 + 1);
    FUN_001f66d8(0x3d0efa35,&DAT_004d5628,FUN_00029504 + 1);
    FUN_001f1a7c(0x3f060a92,&DAT_004d5640);
    DAT_004d5658 = 1;
  }
  if (DAT_004d5680 != '\0') {
    DAT_004d565c = DAT_004d5674;
    DAT_004d5660 = DAT_004d5678;
    DAT_004d5664 = DAT_004d567c;
    DAT_004d5668 = DAT_004d5674;
    DAT_004d566c = DAT_004d5678;
    DAT_004d5670 = DAT_004d567c;
    DAT_004d5680 = '\0';
  }
  local_24 = FUN_001cf78e();
  iVar3 = FUN_001d6274();
  local_25 = iVar3 != 0;
  local_26 = FUN_001f5778();
  FUN_001f18d4(&local_98);
  local_2c = FUN_001f19cc(&local_a4);
  FUN_001f228c(local_2c != 0);
  if (local_2c == 0) goto LAB_001f2a88;
  FUN_001f1aa8(local_90,&DAT_004d5640);
  local_30 = FUN_001f1b60(&DAT_004d5640);
  local_34 = local_98 - DAT_004d565c;
  local_38 = local_94 - DAT_004d5660;
  local_3c = (float)FUN_00029504(local_90,DAT_004d5664);
  DAT_004d5668 = DAT_004d5668 + local_34;
  DAT_004d566c = DAT_004d566c + local_38;
  DAT_004d5670 = FUN_001d27f0(DAT_004d5670,local_3c);
  local_40 = local_a4 - DAT_004d5668;
  local_44 = local_a0 - DAT_004d566c;
  local_48 = (float)FUN_00029504(local_9c,DAT_004d5670);
  local_14 = ABS(local_34) / 8.0;
  local_18 = ABS(local_38) / 8.0;
  local_1c = ABS(local_3c) / 8.0;
  fVar7 = ABS(local_34);
  uVar6 = in_fpscr & 0xfffffff | (uint)(fVar7 < 0.0) << 0x1f | (uint)(fVar7 == 0.0) << 0x1e;
  bVar2 = (byte)(uVar6 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(fVar7)) {
    fVar7 = ABS(local_38);
    uVar6 = in_fpscr & 0xfffffff | (uint)(fVar7 < 0.0) << 0x1f | (uint)(fVar7 == 0.0) << 0x1e;
    bVar2 = (byte)(uVar6 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(fVar7)) goto LAB_001f2570;
    local_4c = 0;
  }
  else {
LAB_001f2570:
    local_4c = 1;
  }
  uVar6 = uVar6 & 0xfffffff;
  uVar4 = uVar6 | (uint)(local_40 < 0.0) << 0x1f | (uint)(local_40 == 0.0) << 0x1e;
  bVar2 = (byte)(uVar4 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(local_40)) {
    if (0.0 <= local_40) {
      local_50 = 0;
    }
    else {
      local_50 = 0xffffffff;
    }
  }
  else {
    local_50 = 1;
    uVar6 = uVar4;
  }
  uVar6 = uVar6 & 0xfffffff;
  uVar4 = uVar6 | (uint)(local_44 < 0.0) << 0x1f | (uint)(local_44 == 0.0) << 0x1e;
  bVar2 = (byte)(uVar4 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(local_44)) {
    if (0.0 <= local_44) {
      local_54 = 0;
    }
    else {
      local_54 = 0xffffffff;
    }
  }
  else {
    local_54 = 1;
    uVar6 = uVar4;
  }
  uVar6 = uVar6 & 0xfffffff;
  uVar4 = uVar6 | (uint)(local_48 < 0.0) << 0x1f | (uint)(local_48 == 0.0) << 0x1e;
  bVar2 = (byte)(uVar4 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(local_48)) {
    if (0.0 <= local_48) {
      local_58 = 0;
    }
    else {
      local_58 = 0xffffffff;
    }
  }
  else {
    local_58 = 1;
    uVar6 = uVar4;
  }
  uVar6 = uVar6 & 0xfffffff;
  if (ABS(local_40) < local_14) {
    local_14 = ABS(local_40);
  }
  if (ABS(local_44) < local_18) {
    local_18 = ABS(local_44);
  }
  if (ABS(local_48) < local_1c) {
    local_1c = ABS(local_48);
  }
  local_5c = 0x3ccccccd;
  if (local_25 == '\0') {
    local_60 = 0.001;
  }
  else {
    local_60 = 0.004;
  }
  local_64 = 0x3d32b8c3;
  local_68 = 0x3b64c389;
  if (local_14 < local_60) {
    fVar7 = ABS(local_40);
    uVar6 = uVar6 | (uint)(fVar7 < 0.025) << 0x1f | (uint)(fVar7 == 0.025) << 0x1e;
    bVar2 = (byte)(uVar6 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(fVar7)) {
      local_14 = local_60;
    }
  }
  uVar6 = uVar6 & 0xfffffff;
  if (local_18 < local_60) {
    fVar7 = ABS(local_44);
    uVar6 = uVar6 | (uint)(fVar7 < 0.025) << 0x1f | (uint)(fVar7 == 0.025) << 0x1e;
    bVar2 = (byte)(uVar6 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(fVar7)) {
      local_18 = local_60;
    }
  }
  uVar6 = uVar6 & 0xfffffff;
  if (local_1c < 0.0034906587) {
    fVar7 = ABS(local_48);
    uVar4 = uVar6 | (uint)(fVar7 < 0.043633234) << 0x1f | (uint)(fVar7 == 0.043633234) << 0x1e;
    uVar6 = uVar4 | (uint)NAN(fVar7) << 0x1c;
    bVar2 = (byte)(uVar4 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar6 >> 0x1c) & 1)) {
      local_1c = 0.0034906587;
    }
  }
  fVar7 = (float)VectorSignedToFloat(local_50,(byte)(uVar6 >> 0x16) & 3);
  DAT_004d5668 = DAT_004d5668 + fVar7 * local_14;
  fVar7 = (float)VectorSignedToFloat(local_54,(byte)(uVar6 >> 0x16) & 3);
  DAT_004d566c = DAT_004d566c + fVar7 * local_18;
  if ((local_26 != '\0') || (local_30 == 0)) {
    fVar7 = (float)VectorSignedToFloat(local_58,(byte)(uVar6 >> 0x16) & 3);
    DAT_004d5670 = FUN_001d27f0(DAT_004d5670,fVar7 * local_1c);
  }
  uVar4 = FUN_001cf7cc(DAT_004d5684);
  if ((1000 < uVar4) && (local_26 != '\0')) {
    uVar5 = FUN_001e8086();
    uVar4 = FUN_001cf7cc(uVar5);
    if (uVar4 < 200) {
      fVar7 = (float)FUN_001e80b4();
      uVar4 = uVar6 & 0xfffffff | (uint)(fVar7 < 0.7) << 0x1f | (uint)(fVar7 == 0.7) << 0x1e;
      uVar6 = uVar4 | (uint)NAN(fVar7) << 0x1c;
      bVar2 = (byte)(uVar4 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar6 >> 0x1c) & 1)) {
        uVar5 = FUN_001f5640();
        local_6c = FUN_001d27f0(uVar5,0x3fc90fdb);
        local_70 = (float)FUN_00029504(local_9c,local_6c);
        local_74 = 0x3d0efa35;
        local_78 = 0x3e800000;
        local_7c = 0x3e32b8c3;
        local_20 = 0.0;
        fVar7 = ABS(local_70);
        uVar4 = uVar6 & 0xfffffff;
        uVar1 = uVar4 | (uint)(fVar7 < 0.034906585) << 0x1f | (uint)(fVar7 == 0.034906585) << 0x1e;
        uVar6 = uVar1 | (uint)NAN(fVar7) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar6 >> 0x1c) & 1)) {
          fVar7 = local_70 * 0.25;
          uVar1 = uVar4 | (uint)(fVar7 < 0.17453294) << 0x1f | (uint)(fVar7 == 0.17453294) << 0x1e;
          uVar6 = uVar1 | (uint)NAN(fVar7) << 0x1c;
          bVar2 = (byte)(uVar1 >> 0x18);
          if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar6 >> 0x1c) & 1)) {
            uVar6 = uVar4;
            if (-0.17453294 <= local_70 * 0.25) {
              local_20 = local_70 * 0.25;
            }
            else {
              local_20 = -0.17453294;
            }
          }
          else {
            local_20 = 0.17453294;
          }
          FUN_001f5660(local_20);
          local_90 = FUN_001d27f0(local_90,local_20);
          DAT_004d5684 = FUN_001e9c92();
          FUN_001f1888("ho-calib theta=%f,%f\r\n","ho-calib theta=%f,%f\r\n",
                       SUB84((double)local_20,0),(int)((ulonglong)(double)local_20 >> 0x20),
                       (double)local_70);
        }
        uVar5 = FUN_001f5640();
        FUN_001f1fb0(uVar5,local_70,local_20);
      }
    }
  }
  local_80 = DAT_004d5668 - local_a4;
  local_84 = DAT_004d566c - local_a0;
  fVar7 = (float)FUN_000a2ae0();
  local_88 = ((fVar7 / 2000.0) * 3.0) / 2.0;
  local_8c = sqrtf(local_80 * local_80 + local_84 * local_84);
  uVar6 = uVar6 & 0xfffffff | (uint)(local_8c < local_88) << 0x1f |
          (uint)(local_8c == local_88) << 0x1e;
  in_fpscr = uVar6 | (uint)(NAN(local_8c) || NAN(local_88)) << 0x1c;
  bVar2 = (byte)(uVar6 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
    DAT_004d5668 = local_a4 + (local_80 * local_88) / local_8c;
    DAT_004d566c = local_a0 + (local_84 * local_88) / local_8c;
  }
LAB_001f2a88:
  DAT_004d565c = local_98;
  DAT_004d5660 = local_94;
  DAT_004d5664 = local_90;
  if (0x50 < (uint)(local_24 - DAT_004d57b0)) {
    FUN_001f19cc(&local_a4);
    FUN_001f18d4(&local_98);
    FUN_001f2be0(&local_b0);
    FUN_001cf826(&local_b4);
    FUN_001f57c0(&local_b8,&local_bc);
    local_f4 = local_a4;
    local_f0 = local_a0;
    local_ec = local_9c;
    local_e8 = local_98;
    local_e4 = local_94;
    local_e0 = local_90;
    local_dc = local_b0;
    local_d8 = local_ac;
    local_d4 = local_a8;
    local_d0 = FUN_001f5640();
    local_cc = VectorSignedToFloat((int)local_b2,(byte)(in_fpscr >> 0x16) & 3);
    local_c8 = VectorSignedToFloat((int)local_b4,(byte)(in_fpscr >> 0x16) & 3);
    local_c4 = (local_b8 * 180.0) / 3.1415927;
    local_c0 = (local_bc * 180.0) / 3.1415927;
    FUN_001ea94c(2,local_24,&local_f4,0xe);
    DAT_004d57b0 = local_24;
  }
  return;
}

