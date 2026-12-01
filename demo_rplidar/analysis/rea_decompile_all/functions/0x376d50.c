// rea decompile_all
// name: FUN_00376d50
// address: 0x376d50
// body: available
// range: 0x376d50-0x376d89 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00376d50(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(code **)(*param_1 + 8) == FUN_00376c64 + 1) {
    FUN_0037b724();
  }
  else {
    (**(code **)(*param_1 + 8))();
  }
  param_1[6] = param_4;
  param_1[4] = param_2;
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x48);
  *(undefined1 *)(param_2 + 0x3c) = 1;
                    /* WARNING: Could not recover jumptable at 0x00376d84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_3);
  return;
}

