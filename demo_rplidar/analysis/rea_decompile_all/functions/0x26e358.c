// rea decompile_all
// name: FUN_0026e358
// address: 0x26e358
// body: available
// range: 0x26e358-0x26e401 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26e3ac to 0x25a3d0 FUN_0025a3d0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x26e3da to 0x265bc0 FUN_00265bc0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026e358(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = FUN_0025a4b0();
  if (iVar1 == 5) {
    return;
  }
  iVar1 = FUN_0025abb0(param_1,param_2);
  if (iVar1 == 0) {
LAB_0026e3d0:
    FUN_00265bc0(param_1,param_2,5);
    return;
  }
  if (param_3 << 0x1f < 0) {
    uVar2 = 0xfffffffd;
    uVar3 = 2;
    FUN_0025a8a4(param_1,"__index");
    iVar1 = FUN_0025aae0(param_1,0xfffffffe);
    if (iVar1 == 0) goto LAB_0026e3d0;
  }
  else {
    uVar2 = 0xfffffffe;
    uVar3 = 1;
  }
  if (param_3 << 0x1e < 0) {
    FUN_0025a8a4(param_1,"__newindex");
    iVar1 = FUN_0025aae0(param_1,uVar2);
    if (iVar1 == 0) goto LAB_0026e3d0;
    uVar3 = uVar3 + 1;
    uVar2 = ~uVar3;
  }
  if (param_3 << 0x1d < 0) {
    FUN_0025a8a4(param_1,"__len");
    iVar1 = FUN_0025aae0(param_1,uVar2);
    if (iVar1 == 0) goto LAB_0026e3d0;
    uVar2 = ~(uVar3 + 1);
  }
  FUN_0025a3d0(param_1,uVar2);
  return;
}

