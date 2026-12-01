// rea decompile_all
// name: FUN_002668bc
// address: 0x2668bc
// body: available
// range: 0x2668bc-0x2668ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2668f8 to 0x26648c FUN_0026648c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002668bc(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 != -1) {
    if (*param_2 != -1) {
      iVar3 = *param_2;
      while ((uVar1 = *(uint *)(*(int *)(*param_1 + 0x30) + iVar3 * 4) >> 0xe,
             iVar2 = iVar3 + (uVar1 - 0x1fffe), uVar1 != 0x1fffe && (iVar2 != -1))) {
        iVar3 = iVar2;
      }
      FUN_0026648c(*param_1,param_1 + 2,iVar3,param_3);
      return;
    }
    *param_2 = param_3;
  }
  return;
}

