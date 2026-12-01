// rea decompile_all
// name: FUN_0026e308
// address: 0x26e308
// body: available
// range: 0x26e308-0x26e353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26e350 to 0x265718 FUN_00265718 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026e308(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0025aa6c(param_1,1);
  iVar1 = FUN_0025a52c(param_1,0xffffffff);
  if (iVar1 == 0) {
    uVar2 = FUN_0025a4b0(param_1,0xffffffff);
    uVar2 = FUN_0025a4d0(param_1,uVar2);
    FUN_0026506c(param_1,"invalid value (%s) at index %d in table for \'concat\'",uVar2);
  }
  FUN_00265718(param_2);
  return;
}

