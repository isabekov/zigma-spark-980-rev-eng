// rea decompile_all
// name: FUN_001d1554
// address: 0x1d1554
// body: available
// range: 0x1d1554-0x1d1599 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d1554(undefined4 param_1)

{
  undefined1 auStack_18 [8];
  float local_10;
  float local_c;
  
  FUN_001f1a3c(auStack_18);
  local_c = local_10 - 0.44879895;
  FUN_001d5920(local_c,param_1,0,0,0,0,0x1d1695);
  return 0;
}

