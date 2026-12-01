// rea decompile_all
// name: FUN_003bf47c
// address: 0x3bf47c
// body: available
// range: 0x3bf47c-0x3bf4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003bf47c(undefined4 param_1,int *param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,int *param_8)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if ((((param_8[3] == 0) ||
       (iVar2 = (param_8[3] + 0xfffffff) * 0x10, iVar3 = iVar2 + *param_8,
       *(int *)(*param_8 + iVar2) != param_3)) || (*(int *)(iVar3 + 4) != param_4)) ||
     (*(int *)(iVar3 + 8) != param_5)) {
    piVar1 = (int *)FUN_003be460(param_1,0x10,param_6,param_7,param_8);
    if (piVar1 == (int *)0x0) {
      return;
    }
    iVar2 = *param_2;
    iVar3 = param_8[3];
    piVar1[1] = param_4;
    *piVar1 = param_3 + iVar2;
    piVar1[3] = iVar3;
    piVar1[2] = param_5;
    param_8[3] = iVar3 + 1;
  }
  return;
}

