// rea decompile_all
// name: FUN_002621c4
// address: 0x2621c4
// body: available
// range: 0x2621c4-0x2621fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2621e2 to 0x261a34 FUN_00261a34 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_002621c4(int param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_2[2] & 0xf;
  if (uVar2 == 5) {
    iVar3 = *(int *)(*param_2 + 0x18);
  }
  else if (uVar2 == 7) {
    iVar3 = *(int *)(*param_2 + 8);
  }
  else {
    iVar3 = *(int *)(*(int *)(param_1 + 0x10) + (uVar2 + 0x3a) * 4);
  }
  if (iVar3 == 0) {
    return &DAT_003ed430;
  }
  puVar1 = (undefined4 *)
           FUN_00261a34(iVar3,*(undefined4 *)(*(int *)(param_1 + 0x10) + (param_3 + 0x22) * 4));
  return puVar1;
}

