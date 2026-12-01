// rea decompile_all
// name: FUN_0026583c
// address: 0x26583c
// body: available
// range: 0x26583c-0x265883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26587c to 0x25ada8 FUN_0025ada8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026583c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  
  if (param_3 < 0) {
    return;
  }
  uVar1 = FUN_0025a398();
  FUN_0025ab08(param_1,uVar1,0,0);
  FUN_0025ada8(param_1,uVar1,param_3,param_3 >> 0x1f);
  FUN_0025a848(param_1,extraout_r1,param_3,param_3 >> 0x1f);
  FUN_0025ada8(param_1,uVar1,0,0);
  return;
}

