// rea decompile_all
// name: FUN_001dc75c
// address: 0x1dc75c
// body: available
// range: 0x1dc75c-0x1dc7b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dc75c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  if ((param_3 == 0) || (param_4 == 0)) {
    FUN_001d75f0(" no line");
  }
  if (param_2 == 0) {
    DAT_004d3a19 = 1;
    FUN_001dc7c4(0);
  }
  FUN_001dc3e8(param_1,param_3);
  if (param_2 + param_3 == param_4) {
    FUN_001dc2ac();
  }
  return;
}

