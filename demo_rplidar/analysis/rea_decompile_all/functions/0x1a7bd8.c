// rea decompile_all
// name: FUN_001a7bd8
// address: 0x1a7bd8
// body: available
// range: 0x1a7bd8-0x1a7bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a7bfc to 0x1a7b20 FUN_001a7b20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a7bd8(int *param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  uVar1 = param_1[1] - iVar2 >> 2;
  if (uVar1 < param_2) {
    FUN_001a7b20(param_1,param_2 - uVar1);
    return;
  }
  if (param_2 < uVar1) {
    iVar2 = iVar2 + param_2 * 4;
    param_3 = param_1;
  }
  if (param_2 < uVar1) {
    param_3[1] = iVar2;
  }
  return;
}

