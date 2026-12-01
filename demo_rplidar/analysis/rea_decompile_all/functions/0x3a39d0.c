// rea decompile_all
// name: FUN_003a39d0
// address: 0x3a39d0
// body: available
// range: 0x3a39d0-0x3a3a31 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a3a2e to 0x393b74 FUN_00393b74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a39d0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if ((param_1 != 0 && (param_3 != (undefined4 *)0x0 && param_2 != 0)) &&
     (-1 < *(int *)(param_1 + 0x1bc) << 0x16)) {
    if (((0xb < *(byte *)((int)param_3 + 2) - 1) ||
        (((0x1e < *(byte *)((int)param_3 + 3) - 1 || (0x17 < *(byte *)(param_3 + 1))) ||
         (0x3b < *(byte *)((int)param_3 + 5))))) || (0x3c < *(byte *)((int)param_3 + 6))) {
      FUN_00393b74(param_1,"Ignoring invalid time value");
      return;
    }
    uVar1 = param_3[1];
    *(undefined4 *)(param_2 + 0x8c) = *param_3;
    *(undefined4 *)(param_2 + 0x90) = uVar1;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x200;
  }
  return;
}

