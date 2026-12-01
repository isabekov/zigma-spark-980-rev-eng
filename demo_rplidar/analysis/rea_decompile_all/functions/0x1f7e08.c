// rea decompile_all
// name: FUN_001f7e08
// address: 0x1f7e08
// body: available
// range: 0x1f7e08-0x1f7e89 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f7e08(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  
  FUN_001f7a30(param_1,param_2,param_3);
  DAT_004d627c = 1;
  DAT_004d6280 = extraout_s0;
  DAT_004d6284 = extraout_s1;
  DAT_004d6288 = extraout_s2;
  FUN_001f6898("need_transform_dock_pose\r\n");
  return;
}

