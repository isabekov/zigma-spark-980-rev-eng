// rea decompile_all
// name: FUN_003afc2c
// address: 0x3afc2c
// body: available
// range: 0x3afc2c-0x3afc97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3afc86 to 0x3afc14 FUN_003afc14 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003afc2c(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != 0) {
    if ((int)param_2 < 0) {
      iVar3 = 0;
      param_2 = -param_2;
    }
    else {
      iVar3 = (int)param_2 >> 4;
      if ((int)param_2 < 0x30) {
        param_2 = param_2 & 0xf;
      }
      iVar3 = iVar3 + 1;
    }
    if (param_2 == 0 || param_2 - 8 < 8) {
      if ((*(int *)(iVar2 + 0x34) != 0) && (param_2 != *(uint *)(iVar2 + 0x24))) {
        (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
        *(undefined4 *)(iVar2 + 0x34) = 0;
      }
      *(int *)(iVar2 + 8) = iVar3;
      *(uint *)(iVar2 + 0x24) = param_2;
      uVar1 = FUN_003afc14(param_1);
      return uVar1;
    }
  }
  return 0xfffffffe;
}

