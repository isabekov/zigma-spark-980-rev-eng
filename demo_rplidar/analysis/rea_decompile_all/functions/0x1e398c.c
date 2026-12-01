// rea decompile_all
// name: FUN_001e398c
// address: 0x1e398c
// body: available
// range: 0x1e398c-0x1e3bdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001e398c(float *param_1)

{
  int iVar1;
  float fVar2;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined1 auStack_78 [4];
  float local_74;
  undefined1 auStack_70 [8];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 auStack_58 [4];
  float local_54;
  float local_50;
  undefined1 auStack_4c [8];
  float local_44;
  float local_40;
  float local_3c;
  int local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  int local_24;
  float local_20;
  float local_1c;
  
  FUN_001e25bc(auStack_4c);
  FUN_001e25e8(auStack_58);
  local_1c = (local_44 + local_50) / 2.0;
  local_20 = local_54;
  local_60 = 0;
  local_5c = 0;
  local_68 = 0;
  local_64 = 0;
  iVar1 = FUN_001e393c();
  FUN_001fbcec(-*(float *)(iVar1 + 8),auStack_70);
  FUN_001fbd5c(&local_68,auStack_70,auStack_78);
  local_1c = local_1c + local_74;
  fVar2 = DAT_00470ed8 * local_20;
  local_40 = cosf(local_1c);
  local_40 = fVar2 * local_40;
  local_3c = DAT_00470ed4 * local_1c;
  *param_1 = local_40 + local_3c;
  local_24 = FUN_001e9c92();
  if (100 < (uint)(local_24 - DAT_004d46d4)) {
    local_88 = local_20;
    local_84 = local_1c;
    local_80 = local_40;
    local_7c = local_3c;
    FUN_001ea94c(10,local_24,&local_88,4);
    DAT_004d46d4 = local_24;
  }
  iVar1 = FUN_001f588c();
  if (((iVar1 == 0) && (20.0 < ABS(*param_1))) && (0.0 < local_40 * local_3c)) {
    if (DAT_004d45c8 == 0) {
      DAT_004d45c8 = FUN_001e9c92();
      DAT_004d45cc = local_40;
      DAT_004d45d0 = local_3c;
      return 0;
    }
    local_28 = ABS(local_3c);
    local_2c = DAT_004d45d0;
    local_30 = ABS(DAT_004d45d0);
    local_34 = DAT_004d45cc;
    local_38 = FUN_001e9c92();
    if ((local_28 < local_30 / 2.0) || (ABS(local_40) < ABS(local_34))) {
      DAT_004d45c8 = 0;
    }
    else if (((uint)(local_38 - DAT_004d45c8) < 0x3e9) || ((uint)(local_38 - DAT_004d45c4) < 0xbb9))
    {
      if (local_30 < local_28) {
        DAT_004d45d0 = local_3c;
      }
    }
    else {
      FUN_001e38f0("deflection detected!!!");
    }
    DAT_004d45cc = local_40;
    return 0;
  }
  DAT_004d45c8 = 0;
  return 0;
}

