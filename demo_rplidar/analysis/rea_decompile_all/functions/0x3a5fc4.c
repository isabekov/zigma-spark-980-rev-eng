// rea decompile_all
// name: FUN_003a5fc4
// address: 0x3a5fc4
// body: available
// range: 0x3a49d8-0x3a49e1 inclusive
// range: 0x3a5fc4-0x3a5ff3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a5fc4(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(uint *)(param_1 + 0x250) <= *(uint *)(param_1 + 0x260)) {
    return;
  }
  FUN_003a7ff8(param_1,0,0,2);
  *(undefined4 *)(param_1 + 0x2cc) = 0;
  if (*(code **)(param_1 + 0x2c4) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x003a49de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x2c4))();
  return;
}

