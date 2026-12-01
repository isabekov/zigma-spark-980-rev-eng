// rea decompile_all
// name: FUN_00266828
// address: 0x266828
// body: available
// range: 0x266828-0x2668b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x266858 to 0x26654c FUN_0026654c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00266828(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (param_1[5] < param_1[4]) {
    iVar2 = param_1[4] + 0x3fffffff;
    uVar3 = *(uint *)(*(int *)(*param_1 + 0x30) + iVar2 * 4);
    if ((uVar3 & 0x3f) == 4) {
      uVar4 = (uVar3 & 0x3fff) >> 6;
      iVar6 = uVar4 + (uVar3 >> 0x17);
      if ((((int)uVar4 <= (int)param_2) && ((int)param_2 <= iVar6 + 1)) ||
         ((int)param_2 <= (int)uVar4 && (int)uVar4 <= (int)(param_2 + param_3))) {
        uVar1 = param_2;
        if ((int)uVar4 <= (int)param_2) {
          uVar1 = uVar4;
        }
        iVar5 = param_2 + param_3 + -1;
        if (iVar5 < iVar6) {
          iVar5 = iVar6 - uVar1;
        }
        else {
          iVar5 = iVar5 - uVar1;
        }
        *(uint *)(*(int *)(*param_1 + 0x30) + iVar2 * 4) =
             uVar3 & 0x7fc03f | (uVar1 & 0xff) << 6 | iVar5 << 0x17;
        return;
      }
    }
  }
  FUN_0026654c(param_1,param_2 << 6 | (param_3 + -1) * 0x800000 | 4);
  return;
}

