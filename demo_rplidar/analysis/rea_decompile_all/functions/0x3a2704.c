// rea decompile_all
// name: FUN_003a2704
// address: 0x3a2704
// body: available
// range: 0x3a2704-0x3a2779 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a2776 to 0x39faa4 FUN_0039faa4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a2704(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((*(uint *)(param_1 + 0x1c0) & 8) == 0) {
    FUN_003a2570(param_1,0,0);
    *(undefined4 *)(param_1 + 0x1d8) = 0;
    if (-1 < (int)(*(uint *)(param_1 + 0x1c0) << 0x1c)) {
      *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 8;
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 8;
    }
    iVar1 = *(int *)(param_1 + 0x1c8);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x1c8);
  }
  if (iVar1 == 0x49444154) {
    *(undefined4 *)(param_1 + 0x1cc) = 0;
    *(undefined4 *)(param_1 + 0x1d0) = 0;
    *(undefined4 *)(param_1 + 0x1c8) = 0;
    FUN_0039faa4(param_1,*(undefined4 *)(param_1 + 0x284),0x49444154,param_4);
    return;
  }
  return;
}

