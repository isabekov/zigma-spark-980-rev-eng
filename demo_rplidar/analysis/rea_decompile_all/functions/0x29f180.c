// rea decompile_all
// name: FUN_0029f180
// address: 0x29f180
// body: available
// range: 0x29f180-0x29f1dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0029f180(undefined4 *param_1)

{
  if ((((undefined4 *)*param_1 == &DAT_004e68a8) &&
      (((param_1[0x14] == 0 || (*(double *)(param_1 + 0x2e) == 0.0)) &&
       (*(double *)(param_1 + 0x30) == 0.0)))) &&
     ((*(double *)(param_1 + 0x32) == 0.0 && (*(double *)(param_1 + 0x34) == 0.0)))) {
    return *(double *)(param_1 + 0x36) == 0.0;
  }
  return false;
}

