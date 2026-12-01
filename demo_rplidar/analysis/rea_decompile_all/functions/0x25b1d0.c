// rea decompile_all
// name: FUN_0025b1d0
// address: 0x25b1d0
// body: available
// range: 0x25b1d0-0x25b217 inclusive
// range: 0x25d638-0x25d675 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25b1ea to 0x25e440 FUN_0025e440 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25d672 to 0x261010 FUN_00261010 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025b1d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 < 2) {
    if (param_2 == 0) {
      piVar3 = *(int **)(param_1 + 0xc);
      iVar1 = FUN_002615fc(param_1,"",0);
      *piVar3 = iVar1;
      iVar2 = *(int *)(param_1 + 0xc);
      piVar3[2] = *(byte *)(iVar1 + 4) | 0x40;
      *(int *)(param_1 + 0xc) = iVar2 + 0x10;
      iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
      goto joined_r0x0025b214;
    }
  }
  else {
    FUN_002632d4();
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
joined_r0x0025b214:
  if (iVar1 < 1) {
    return;
  }
  FUN_0025e440(param_1);
  return;
}

