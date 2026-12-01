// rea decompile_all
// name: FUN_0026603c
// address: 0x26603c
// body: available
// range: 0x26603c-0x2660ed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2660a6 to 0x25ac18 FUN_0025ac18 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026603c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  FUN_00265ff0(param_1,0xfff0b9d8,"_LOADED");
  FUN_0025aa54(param_1,0xffffffff,param_2);
  iVar1 = FUN_0025a6c4(param_1,0xffffffff);
  if (iVar1 == 0) {
    FUN_0025a3d0(param_1,0xfffffffe);
    FUN_0025a92c(param_1,param_3,0);
    FUN_0025a8a4(param_1,param_2);
    FUN_0025af3c(param_1,1,1,0,0);
    FUN_0025a498(param_1,0xffffffff);
    FUN_0025acac(param_1,0xfffffffd,param_2);
  }
  FUN_0025a408(param_1,0xfffffffe,0xffffffff);
  FUN_0025a3d0(param_1,0xfffffffe);
  if (param_4 == 0) {
    return;
  }
  FUN_0025a498(param_1,0xffffffff);
  FUN_0025ac18(param_1,param_2);
  return;
}

