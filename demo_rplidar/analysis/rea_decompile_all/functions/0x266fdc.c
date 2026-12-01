// rea decompile_all
// name: FUN_00266fdc
// address: 0x266fdc
// body: available
// range: 0x266fdc-0x26706b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26700a to 0x266cc8 FUN_00266cc8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x267044 to 0x2665e4 FUN_002665e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00266fdc(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_2;
  if (iVar1 == 9) {
    iVar1 = FUN_00266e60(param_1,param_3);
    FUN_0026654c(param_1,param_2[2] << 0x17 | 9U | iVar1 << 6);
  }
  else {
    if (iVar1 == 10) {
      if (*(char *)((int)param_2 + 0xb) == '\b') {
        uVar2 = 10;
      }
      else {
        uVar2 = 8;
      }
      iVar1 = FUN_00266ebc(param_1,param_3);
      FUN_0026654c(param_1,(int)(short)param_2[2] << 0x17 | (uint)*(byte *)((int)param_2 + 10) << 6
                           | uVar2 | iVar1 << 0xe);
      iVar1 = *param_3;
      goto joined_r0x00267038;
    }
    if (iVar1 == 8) {
      if (*param_3 == 7) {
        FUN_002665e4(param_1,param_3 + 2);
      }
      FUN_00266cc8(param_1,param_3,param_2[2],param_4);
      return;
    }
  }
  iVar1 = *param_3;
joined_r0x00267038:
  if (iVar1 == 7) {
    FUN_002665e4(param_1,param_3 + 2);
    return;
  }
  return;
}

