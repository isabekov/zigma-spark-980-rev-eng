// rea decompile_all
// name: FUN_003a24f8
// address: 0x3a24f8
// body: available
// range: 0x3a24f8-0x3a2559 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a24f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  if (3 < param_5 - 1U) {
    return;
  }
  if (*(int *)(param_1 + 0x414) == 0) {
    *(undefined4 *)(param_1 + 0x414) = 0x39ec7d;
    *(undefined4 *)(param_1 + 0x418) = 0x39ef11;
    *(undefined1 **)(param_1 + 0x41c) = &LAB_0039f17c_1;
    if ((int)(*(byte *)(param_1 + 0x2a2) + 7) >> 3 == 1) {
      *(undefined4 *)(param_1 + 0x420) = 0x39f1c9;
    }
    else {
      *(undefined4 *)(param_1 + 0x420) = 0x39f235;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x003a251a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + param_5 * 4 + 0x410))(param_2,param_3,param_4);
  return;
}

