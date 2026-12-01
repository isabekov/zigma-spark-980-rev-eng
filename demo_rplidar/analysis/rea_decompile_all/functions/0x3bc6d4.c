// rea decompile_all
// name: FUN_003bc6d4
// address: 0x3bc6d4
// body: available
// range: 0x3bc6d4-0x3bc705 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3bc702 to 0x3bc698 FUN_003bc698 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_003bc6d4(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 != (int *)0x0) {
    if (*param_1 < *param_2) {
      iVar1 = FUN_003bc6d4(param_1,param_2[2]);
      param_2[2] = iVar1;
      return param_2;
    }
    if (*param_1 <= *param_2) {
      piVar2 = (int *)FUN_003bc698(param_2);
      return piVar2;
    }
    iVar1 = FUN_003bc6d4(param_1,param_2[3]);
    param_2[3] = iVar1;
  }
  return param_2;
}

