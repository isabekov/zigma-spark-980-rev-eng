// rea decompile_all
// name: FUN_00257402
// address: 0x257402
// body: available
// range: 0x257402-0x25745d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00257402(int param_1,int param_2)

{
  int local_c;
  
  for (local_c = 0;
      (*(char *)(local_c + param_2) != '\0' &&
      ((uint)(*(int *)(param_1 + 4) + local_c) < *(uint *)(param_1 + 8))); local_c = local_c + 1) {
    *(undefined1 *)(local_c + *(int *)(param_1 + 4)) = *(undefined1 *)(local_c + param_2);
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + local_c;
  return;
}

