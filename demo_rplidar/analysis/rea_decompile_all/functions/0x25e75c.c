// rea decompile_all
// name: FUN_0025e75c
// address: 0x25e75c
// body: available
// range: 0x25e75c-0x25e77b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25e778 to 0x25c34c FUN_0025c34c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025e75c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int *piVar1;
  undefined8 uVar2;
  
  piVar1 = *(int **)(param_1 + 0xc);
  uVar2 = FUN_002615fc();
  *piVar1 = (int)uVar2;
  piVar1[2] = *(byte *)((int)uVar2 + 4) | 0x40;
  FUN_0025c34c(param_1,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,param_4);
  return;
}

