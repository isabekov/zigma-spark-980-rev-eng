// rea decompile_all
// name: FUN_0024a1c0
// address: 0x24a1c0
// body: available
// range: 0x24a1c0-0x24a237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0024a1c0(int param_1)

{
  if (*(int *)(param_1 + 0x1d8) != 0) {
    free(*(void **)(*(int *)(param_1 + 0x1d8) + -4));
  }
  if (*(int *)(param_1 + 0xc4) != 0) {
    free(*(void **)(*(int *)(param_1 + 0xc4) + -4));
  }
  if (*(int *)(param_1 + 0xbc) != 0) {
    free(*(void **)(*(int *)(param_1 + 0xbc) + -4));
  }
  if (*(int *)(param_1 + 0xb4) != 0) {
    free(*(void **)(*(int *)(param_1 + 0xb4) + -4));
  }
  if (*(int *)(param_1 + 0xac) != 0) {
    free(*(void **)(*(int *)(param_1 + 0xac) + -4));
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    free(*(void **)(*(int *)(param_1 + 0xa4) + -4));
  }
  if (*(int *)(param_1 + 0x98) != 0) {
    free(*(void **)(*(int *)(param_1 + 0x98) + -4));
  }
  if (*(int *)(param_1 + 0x8c) != 0) {
    free(*(void **)(*(int *)(param_1 + 0x8c) + -4));
  }
  return param_1;
}

