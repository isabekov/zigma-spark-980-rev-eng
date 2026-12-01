// rea decompile_all
// name: FUN_001c9a00
// address: 0x1c9a00
// body: available
// range: 0x1c9a00-0x1c9a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001c9a00(int param_1)

{
  FUN_001c97f8("local_map_reset %d\r\n",param_1);
  if (param_1 == 2) {
    FUN_001ceef0();
  }
  else if (param_1 == 3) {
    FUN_001ceef0();
    FUN_001e8948();
    FUN_001c99dc();
    FUN_001cff7c(0x1a,0);
  }
  else if (param_1 == 4) {
    FUN_001ceef0();
    FUN_001e8948();
    FUN_001e8c5a();
  }
  else if (param_1 == 5) {
    FUN_001ceef0();
    FUN_001cff7c(0x1a,1);
  }
  return 0;
}

