// rea decompile_all
// name: FUN_001f7b34
// address: 0x1f7b34
// body: available
// range: 0x1f7b34-0x1f7c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f7b34(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint in_fpscr;
  float fVar2;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20 [3];
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  
  local_c = 0.5;
  if (0 < DAT_004d17b0._2_2_) {
    local_c = (float)VectorSignedToFloat((int)DAT_004d17b0._2_2_,(byte)(in_fpscr >> 0x16) & 3);
    local_c = local_c / 1000.0;
  }
  local_2c = param_1;
  local_28 = param_2;
  local_24 = param_3;
  fVar2 = (float)FUN_000a2ae0();
  local_c = local_c + fVar2 / 2000.0;
  FUN_001f6898("dock_distance=%d\n",(int)(local_c * 1000.0));
  local_20[0] = local_c;
  local_20[1] = 0.0;
  FUN_001fbbf8(&local_2c,local_20,local_20 + 2);
  local_10 = FUN_001d27f0(local_24,0x40490fdb);
  FUN_001f99ec(local_20[2],local_14,local_10);
  FUN_001f9970(1);
  uVar1 = FUN_001e9c92();
  FUN_001ea94c(0xd,uVar1,local_20 + 2,3);
  return;
}

