// rea decompile_all
// name: FUN_002697f4
// address: 0x2697f4
// body: available
// range: 0x2697f4-0x269831 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x269814 to 0x25acac FUN_0025acac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x26982e to 0x25acac FUN_0025acac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002697f4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == param_2) {
    FUN_0025a408(param_1,0xfffffffe,1);
    FUN_0025acac(param_1,0xfffffffe,param_3,param_4);
    return;
  }
  FUN_0025a340(param_2,param_1,1);
  FUN_0025acac(param_1,0xfffffffe,param_3,param_4);
  return;
}

