// rea decompile_all
// name: FUN_003bd260
// address: 0x3bd260
// body: available
// range: 0x3bd260-0x3bd2a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003bd260(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_1 + 0x1a8);
  iVar1 = piVar3[3];
  iVar4 = piVar3[1];
  iVar2 = param_2 + iVar1;
  if (iVar4 < iVar2) {
    iVar1 = __aeabi_idiv(iVar2,iVar4,iVar1,iVar2,param_4);
    iVar4 = iVar1 * iVar4 + iVar4;
    iVar1 = FUN_003bd3fc(*piVar3,iVar4);
    *piVar3 = iVar1;
    piVar3 = *(int **)(param_1 + 0x1a8);
    iVar1 = piVar3[3];
    piVar3[1] = iVar4;
    iVar2 = param_2 + iVar1;
  }
  piVar3[3] = iVar2;
  if (piVar3[2] < iVar2) {
    piVar3[2] = iVar2;
  }
  return *piVar3 + iVar1;
}

