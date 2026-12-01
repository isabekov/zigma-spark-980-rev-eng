// rea decompile_all
// name: FUN_0036b05c
// address: 0x36b05c
// body: available
// range: 0x36b05c-0x36b091 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0036b05c(double *param_1)

{
  undefined4 uVar1;
  double in_d0;
  double in_d1;
  double in_d2;
  double in_d3;
  double in_d4;
  double in_d5;
  double dVar2;
  double in_d6;
  double in_d7;
  
  dVar2 = in_d1 * in_d7 - in_d5 * in_d3;
  if (dVar2 == 0.0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
    *param_1 = ((in_d4 - in_d0) * in_d3 - (in_d6 - in_d2) * in_d1) / dVar2;
  }
  return uVar1;
}

