// rea decompile_all
// name: FUN_0025a5dc
// address: 0x25a5dc
// body: available
// range: 0x25a5dc-0x25a635 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25a616 to 0x262f90 FUN_00262f90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25a624 to 0x262e14 FUN_00262e14 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25a632 to 0x263148 FUN_00263148 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0025a5dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)FUN_0025a0f8();
  puVar2 = (undefined4 *)FUN_0025a0f8(param_1,param_3);
  if (puVar1 != &DAT_003ed430 && puVar2 != &DAT_003ed430) {
    if (param_4 == 1) {
      uVar3 = FUN_00262e14(param_1,puVar1,puVar2,1);
      return uVar3;
    }
    if (param_4 == 2) {
      uVar3 = FUN_00262f90(param_1,puVar1,puVar2,2);
      return uVar3;
    }
    if (param_4 == 0) {
      uVar3 = FUN_00263148(param_1,puVar1,puVar2,0);
      return uVar3;
    }
  }
  return 0;
}

