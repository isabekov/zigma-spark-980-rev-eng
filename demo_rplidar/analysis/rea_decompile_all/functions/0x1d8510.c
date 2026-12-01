// rea decompile_all
// name: FUN_001d8510
// address: 0x1d8510
// body: available
// range: 0x1d8510-0x1d8637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_001d8510(int param_1,int param_2,float *param_3)

{
  int local_14;
  int local_10;
  byte local_9;
  
  local_9 = 0;
  local_14 = param_2 + -1;
  for (local_10 = 0; local_10 < param_2; local_10 = local_10 + 1) {
    if ((((*(float *)(local_10 * 8 + param_1 + 4) <= param_3[1]) &&
         (param_3[1] < *(float *)(local_14 * 8 + param_1 + 4))) ||
        ((*(float *)(local_14 * 8 + param_1 + 4) <= param_3[1] &&
         (param_3[1] < *(float *)(local_10 * 8 + param_1 + 4))))) &&
       (*param_3 <
        ((*(float *)(local_14 * 8 + param_1) - *(float *)(local_10 * 8 + param_1)) *
        (param_3[1] - *(float *)(local_10 * 8 + param_1 + 4))) /
        (*(float *)(local_14 * 8 + param_1 + 4) - *(float *)(local_10 * 8 + param_1 + 4)) +
        *(float *)(local_10 * 8 + param_1))) {
      local_9 = local_9 ^ 1;
    }
    local_14 = local_10;
  }
  return local_9;
}

