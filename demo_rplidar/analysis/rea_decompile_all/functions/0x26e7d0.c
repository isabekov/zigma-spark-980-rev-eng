// rea decompile_all
// name: FUN_0026e7d0
// address: 0x26e7d0
// body: available
// range: 0x26e7d0-0x26e835 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26e832 to 0x25a5dc FUN_0025a5dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0026e7d0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0025a4b0(param_1,2);
  if (iVar1 == 0) {
    uVar2 = FUN_0025a5dc(param_1,param_2,param_3,1);
    return uVar2;
  }
  FUN_0025a498(param_1,2);
  FUN_0025a498(param_1,param_2 + -1);
  FUN_0025a498(param_1,param_3 + -2);
  FUN_0025af3c(param_1,2,1,0,0);
  uVar2 = FUN_0025a6c4(param_1,0xffffffff);
  FUN_0025a3d0(param_1,0xfffffffe);
  return uVar2;
}

