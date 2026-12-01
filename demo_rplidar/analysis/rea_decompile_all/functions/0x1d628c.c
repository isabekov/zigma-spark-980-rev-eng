// rea decompile_all
// name: FUN_001d628c
// address: 0x1d628c
// body: available
// range: 0x1d628c-0x1d6349 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d628c(void)

{
  uint in_fpscr;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  byte local_11;
  
  local_20 = 0.0;
  local_1c = 0.0;
  local_18 = 0.0;
  local_11 = FUN_001f90c0(&local_20);
  if (local_11 == DAT_004d25f4) {
    if (local_11 == 0) {
      return;
    }
    in_fpscr = in_fpscr & 0xfffffff;
    if (((local_20 == DAT_004d25f8) && (local_1c == DAT_004d25fc)) && (local_18 == DAT_004d2600)) {
      return;
    }
  }
  local_30 = VectorUnsignedToFloat((uint)local_11,(byte)(in_fpscr >> 0x16) & 3);
  local_2c = local_20;
  local_28 = local_1c;
  local_24 = local_18;
  FUN_001ea1ba(0x58,&local_30,0x10);
  DAT_004d2600 = local_18;
  DAT_004d25fc = local_1c;
  DAT_004d25f8 = local_20;
  DAT_004d25f4 = local_11;
  return;
}

