// rea decompile_all
// name: FUN_00265f84
// address: 0x265f84
// body: available
// range: 0x265f84-0x265feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x265fe8 to 0x25a3d0 FUN_0025a3d0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00265f84(undefined4 param_1,int *param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  
  FUN_0026536c(param_1,param_3,"too many upvalues");
  if (*param_2 != 0) {
    do {
      piVar2 = param_2 + 2;
      if (0 < (int)param_3) {
        uVar1 = 0;
        do {
          uVar1 = uVar1 + 1;
          FUN_0025a498(param_1,-param_3);
        } while (param_3 != uVar1);
      }
      FUN_0025a92c(param_1,param_2[1],param_3);
      FUN_0025acac(param_1,-2 - param_3,*param_2);
      param_2 = piVar2;
    } while (*piVar2 != 0);
  }
  FUN_0025a3d0(param_1,~param_3);
  return;
}

