// rea decompile_all
// name: FUN_00266188
// address: 0x266188
// body: available
// range: 0x266188-0x2661f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2661c6 to 0x26506c FUN_0026506c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00266188(undefined4 param_1,int param_2)

{
  double *pdVar1;
  double *pdVar2;
  double in_d0;
  
  pdVar1 = (double *)FUN_0025a384();
  if (param_2 != 0x88) {
    FUN_0026506c(param_1,"core and library have incompatible numeric types");
  }
  pdVar2 = (double *)FUN_0025a384(0);
  if (pdVar1 != pdVar2) {
    FUN_0026506c(param_1,"multiple Lua VMs detected");
    return;
  }
  if (*pdVar1 != in_d0) {
    FUN_0026506c(param_1,"version mismatch: app. needs %f, Lua core provides %f");
  }
  return;
}

