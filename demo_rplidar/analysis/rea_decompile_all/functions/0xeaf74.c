// rea decompile_all
// name: FUN_000eaf74
// address: 0xeaf74
// body: available
// range: 0xeaf74-0xeb1c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000eaf74(int param_1)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;
  float *pfVar8;
  float *pfVar7;
  float *pfVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined1 *local_1410;
  undefined1 *local_140c;
  undefined4 local_1408;
  undefined4 local_1404;
  undefined4 local_1400;
  undefined1 auStack_13f0 [368];
  undefined1 auStack_1280 [544];
  undefined1 auStack_1060 [912];
  float local_cd0 [40];
  undefined1 *local_c30;
  undefined4 *local_c2c;
  undefined1 *local_c28;
  undefined1 *local_c24;
  float local_c1c [15];
  float local_be0 [15];
  float local_ba4 [15];
  float local_b68 [15];
  float local_b2c [15];
  float local_af0 [15];
  undefined1 auStack_ab4 [900];
  undefined4 auStack_730 [15];
  undefined4 local_6f4 [15];
  undefined4 local_6b8 [15];
  undefined4 local_67c [15];
  undefined4 local_640 [15];
  undefined4 local_604 [15];
  undefined4 local_5c8 [15];
  undefined4 local_58c [15];
  undefined4 local_550 [15];
  undefined4 local_514 [15];
  undefined4 local_4d8 [15];
  undefined4 local_49c [15];
  undefined4 local_460 [15];
  undefined4 local_424 [15];
  undefined4 local_3e8 [15];
  float local_3ac [226];
  
  local_c24 = auStack_ab4;
  pfVar9 = local_cd0;
  FUN_000e6890(local_c24,param_1);
  FUN_000e6ddc(local_c1c,param_1);
  local_cd0[1] = 0.0;
  local_cd0[2] = 0.0;
  local_cd0[3] = 0.0;
  local_cd0[4] = 0.0;
  local_cd0[5] = 0.0;
  local_cd0[6] = 0.0;
  local_cd0[8] = 0.0;
  local_cd0[9] = 0.0;
  local_cd0[10] = 0.0;
  local_cd0[0xb] = 0.0;
  local_cd0[0xc] = 0.0;
  local_cd0[0xd] = 0.0;
  local_cd0[0xf] = 0.0;
  local_cd0[0x10] = 0.0;
  local_cd0[0x11] = 0.0;
  local_cd0[0x12] = 0.0;
  local_cd0[0x13] = 0.0;
  local_cd0[0x14] = 0.0;
  local_cd0[0x16] = 0.0;
  local_cd0[0x17] = 0.0;
  local_cd0[0x18] = 0.0;
  local_cd0[0x19] = 0.0;
  local_cd0[0x1a] = 0.0;
  local_cd0[0x1b] = 0.0;
  local_cd0[0x1d] = 0.0;
  local_cd0[0x1e] = 0.0;
  local_cd0[0x1f] = 0.0;
  local_cd0[0x20] = 0.0;
  local_cd0[0x21] = 0.0;
  local_cd0[0x22] = 0.0;
  local_c28 = auStack_1060;
  local_cd0[0] = 0.1;
  local_cd0[0xe] = 0.03;
  local_cd0[0x15] = 0.03;
  local_cd0[0x1c] = 0.03;
  local_cd0[0x23] = 0.03;
  local_cd0[7] = 0.1;
  local_c2c = (undefined4 *)(param_1 + 0x438);
  local_c30 = auStack_13f0;
  memset(auStack_730,0,900);
  memset(local_3ac,0,900);
  local_1408 = 0xf;
  local_1404 = 0xf;
  local_1400 = 0xf;
  local_140c = local_c28;
  local_1410 = auStack_13f0;
  FUN_000e9fdc(0x3f800000,0xf,0xf,0xf,local_c24,0xf,param_1 + 0xb4,0xf,local_3ac,0xf,&local_1410,0);
  local_1408 = 0xf;
  local_140c = local_c28;
  local_1404 = 0xf;
  local_1400 = 0xf;
  local_1410 = auStack_13f0;
  FUN_000e56fc(0x3f800000,0xf,0xf,local_c24,local_3ac,auStack_730,&local_1410);
  pfVar1 = local_3ac;
  do {
    fVar18 = pfVar9[5];
    fVar19 = pfVar9[4];
    fVar20 = pfVar9[3];
    fVar21 = pfVar9[2];
    fVar22 = pfVar9[1];
    fVar23 = *pfVar9;
    pfVar4 = pfVar1;
    pfVar7 = local_c1c;
    do {
      pfVar8 = pfVar7 + 1;
      *pfVar4 = fVar18 * pfVar7[0x4b] + fVar19 * pfVar7[0x3c] + fVar20 * pfVar7[0x2d] +
                fVar21 * pfVar7[0x1e] + fVar22 * pfVar7[0xf] + *pfVar7 * fVar23;
      pfVar4 = pfVar4 + 1;
      pfVar7 = pfVar8;
    } while (local_be0 != pfVar8);
    pfVar9 = pfVar9 + 6;
    pfVar1 = pfVar1 + 0xf;
  } while (local_cd0 + 0x24 != pfVar9);
  local_140c = auStack_1280;
  local_1408 = 0xf;
  local_1410 = local_c30;
  local_1404 = 0xf;
  local_1400 = 6;
  FUN_000e53a0(0x3f800000,0xf,0xf,local_c1c,local_3ac,auStack_730,&local_1410);
  puVar5 = auStack_730;
  do {
    puVar6 = puVar5 + 1;
    uVar2 = puVar5[0xf];
    *local_c2c = *puVar5;
    uVar24 = puVar5[0x1e];
    local_c2c[1] = uVar2;
    uVar25 = puVar5[0x2d];
    uVar26 = puVar5[0x3c];
    uVar15 = puVar5[0x4b];
    uVar14 = puVar5[0x5a];
    uVar13 = puVar5[0x69];
    uVar16 = puVar5[0x78];
    uVar17 = puVar5[0x87];
    uVar12 = puVar5[0x96];
    uVar11 = puVar5[0xa5];
    uVar10 = puVar5[0xb4];
    uVar2 = puVar5[0xc3];
    uVar3 = puVar5[0xd2];
    local_c2c[2] = uVar24;
    local_c2c[3] = uVar25;
    local_c2c[4] = uVar26;
    local_c2c[5] = uVar15;
    local_c2c[6] = uVar14;
    local_c2c[7] = uVar13;
    local_c2c[8] = uVar16;
    local_c2c[9] = uVar17;
    local_c2c[10] = uVar12;
    local_c2c[0xb] = uVar11;
    local_c2c[0xc] = uVar10;
    local_c2c[0xd] = uVar2;
    local_c2c[0xe] = uVar3;
    puVar5 = puVar6;
    local_c2c = local_c2c + 0xf;
  } while (local_6f4 != puVar6);
  return;
}

