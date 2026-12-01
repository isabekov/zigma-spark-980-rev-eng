// rea decompile_all
// name: FUN_0025c000
// address: 0x25c000
// body: available
// range: 0x25c000-0x25c051 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025c000(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == 4) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x84);
    *param_3 = iVar1;
    param_3[2] = *(byte *)(iVar1 + 4) | 0x40;
    *(int **)(param_1 + 0xc) = param_3 + 4;
    return;
  }
  if (param_2 == 6) {
    iVar1 = FUN_002615fc(param_1,"error in error handling",0x17,param_4,param_4);
    *param_3 = iVar1;
    param_3[2] = *(byte *)(iVar1 + 4) | 0x40;
    *(int **)(param_1 + 0xc) = param_3 + 4;
    return;
  }
  iVar3 = *(int *)(param_1 + 0xc);
  iVar4 = *(int *)(iVar3 + -4);
  iVar2 = *(int *)(iVar3 + -8);
  iVar1 = *(int *)(iVar3 + -0xc);
  *param_3 = *(int *)(iVar3 + -0x10);
  param_3[1] = iVar1;
  param_3[2] = iVar2;
  param_3[3] = iVar4;
  *(int **)(param_1 + 0xc) = param_3 + 4;
  return;
}

