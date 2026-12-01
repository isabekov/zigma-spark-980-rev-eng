// rea decompile_all
// name: FUN_0025a860
// address: 0x25a860
// body: available
// range: 0x25a860-0x25a89d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0025a860(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_3 == 0) {
    iVar1 = FUN_00261628(param_1,"",0,param_4,param_4);
  }
  else {
    iVar1 = FUN_002615fc();
  }
  piVar3 = *(int **)(param_1 + 0xc);
  *piVar3 = iVar1;
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
  piVar3[2] = *(byte *)(iVar1 + 4) | 0x40;
  *(int **)(param_1 + 0xc) = piVar3 + 4;
  if (0 < iVar2) {
    FUN_0025e440(param_1);
  }
  return iVar1 + 0x10;
}

