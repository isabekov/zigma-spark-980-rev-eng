// rea decompile_all
// name: FUN_002656c8
// address: 0x2656c8
// body: available
// range: 0x2656c8-0x26570b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x265706 to 0x25a3d0 FUN_0025a3d0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002656c8(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = param_1[3];
  FUN_0025a860(uVar1,*param_1,param_1[2]);
  if ((undefined4 *)*param_1 == param_1 + 4) {
    return;
  }
  FUN_0026514c(uVar1,0xfffffffe,0);
  FUN_0025a408(uVar1,0xfffffffe,0xffffffff);
  FUN_0025a3d0(uVar1,0xfffffffe);
  return;
}

