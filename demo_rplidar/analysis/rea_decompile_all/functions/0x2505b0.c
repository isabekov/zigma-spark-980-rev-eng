// rea decompile_all
// name: FUN_002505b0
// address: 0x2505b0
// body: available
// range: 0x2505b0-0x25062f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002505b0(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x24) != 0) {
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 8))
              (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),
               *(undefined1 *)(*(int *)(param_1 + 4) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 4) + 0x68),
               *(undefined4 *)(*(int *)(param_1 + 4) + 100),
               *(undefined4 *)(*(int *)(param_1 + 4) + 0x18),*(int *)(param_1 + 4) + 0x2c,
               *(int *)(*(int *)(param_1 + 4) + 0x58) + *(int *)(*(int *)(param_1 + 4) + 8),
               (*(int *)(*(int *)(param_1 + 4) + 0x5c) - *(int *)(*(int *)(param_1 + 4) + 0x58)) +
               -1);
  }
                    /* WARNING: Could not recover jumptable at 0x0025062e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

