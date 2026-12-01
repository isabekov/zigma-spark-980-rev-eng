// rea decompile_all
// name: FUN_002664cc
// address: 0x2664cc
// body: available
// range: 0x2664cc-0x26654b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26654a to 0x26648c FUN_0026648c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002664cc(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 != -1) {
    piVar2 = param_1 + 2;
    do {
      iVar1 = (*(uint *)(*(int *)(*param_1 + 0x30) + param_2 * 4) >> 0xe) - 0x1ffff;
      iVar3 = param_2 + 1 + iVar1;
      if (iVar1 == -1) {
        iVar1 = FUN_00266244(param_1,param_2,param_4);
        if (iVar1 == 0) {
          param_3 = param_5;
        }
        FUN_0026648c(*param_1,piVar2,param_2,param_3);
        return;
      }
      iVar1 = FUN_00266244(param_1,param_2,param_4);
      if (iVar1 == 0) {
        FUN_0026648c(*param_1,piVar2,param_2,param_5);
      }
      else {
        FUN_0026648c(*param_1,piVar2,param_2,param_3);
      }
      param_2 = iVar3;
    } while (iVar3 != -1);
  }
  return;
}

