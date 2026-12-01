// rea decompile_all
// name: FUN_0038d8e4
// address: 0x38d8e4
// body: available
// range: 0x38d8e4-0x38d90b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038d8e4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int extraout_r1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 8) + param_2;
    return;
  }
  __aeabi_idivmod(param_2,*(undefined4 *)(param_1 + 0x18),param_3,*(int *)(param_1 + 0x14),param_4);
  *(int *)(param_1 + 0x1c) = param_2 - extraout_r1;
  *(int *)(param_1 + 0x10) = extraout_r1 + *(int *)(param_1 + 8);
  return;
}

