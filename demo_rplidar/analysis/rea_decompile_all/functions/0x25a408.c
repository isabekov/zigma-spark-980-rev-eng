// rea decompile_all
// name: FUN_0025a408
// address: 0x25a408
// body: available
// range: 0x25a408-0x25a43f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25a43e to 0x25a298 FUN_0025a298 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025a408(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_0025a0f8();
  iVar3 = iVar3 + -0x10;
  if (param_3 < 0) {
    iVar2 = iVar1 + (param_3 + 1) * -0x10;
  }
  else {
    iVar2 = iVar3 + param_3 * -0x10;
  }
  FUN_0025a298(iVar1,iVar2);
  FUN_0025a298(iVar2 + 0x10,iVar3);
  FUN_0025a298(iVar1,iVar3);
  return;
}

