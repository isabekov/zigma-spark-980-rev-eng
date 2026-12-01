// rea decompile_all
// name: FUN_001e014c
// address: 0x1e014c
// body: available
// range: 0x1e014c-0x1e020f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e014c(void)

{
  float local_28 [2];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 *local_c;
  
  local_c = (undefined4 *)FUN_001dfe44();
  local_14 = DAT_004d40f8;
  uStack_10 = DAT_004d40fc;
  local_20 = *local_c;
  uStack_1c = local_c[1];
  local_18 = DAT_004d4038;
  FUN_001fbdbc(&local_20,&local_14,local_28);
  DAT_004d40f4 = ABS(local_28[0]);
  DAT_004d40f8 = *local_c;
  DAT_004d40fc = local_c[1];
  if (DAT_004d40f4 < DAT_004d40f0) {
    DAT_004d40f0 = DAT_004d40f4;
  }
  if (DAT_004d40ec < DAT_004d40f4) {
    DAT_004d40ec = DAT_004d40f4;
  }
  return;
}

