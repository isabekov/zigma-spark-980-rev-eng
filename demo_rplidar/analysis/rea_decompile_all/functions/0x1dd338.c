// rea decompile_all
// name: FUN_001dd338
// address: 0x1dd338
// body: available
// range: 0x1dd338-0x1dd3db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001dd338(int param_1)

{
  undefined4 *puVar1;
  uint in_fpscr;
  undefined4 local_20;
  
  puVar1 = (undefined4 *)FUN_001dd0e4();
  local_20 = *puVar1;
  VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  if ((param_1 != 0) && (param_1 != 2)) {
    if (param_1 == 1) {
      local_20 = DAT_004d3b58;
    }
    else {
      local_20 = DAT_004d3b50;
    }
  }
  return local_20;
}

