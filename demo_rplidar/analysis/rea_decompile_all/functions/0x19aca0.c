// rea decompile_all
// name: FUN_0019aca0
// address: 0x19aca0
// body: available
// range: 0x19aca0-0x19ad39 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019aca0(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  size_t __n;
  
  if (param_1 == param_2) {
    return;
  }
  if (param_1 + 1 == param_2) {
    return;
  }
  __n = 4;
  piVar3 = param_1 + 1;
  do {
    piVar6 = piVar3 + 1;
    iVar5 = *piVar3;
    iVar1 = *(int *)(param_3 + *param_1 * 4);
    iVar2 = *(int *)(param_3 + iVar5 * 4);
    if ((iVar1 < iVar2) || (iVar5 < *param_1 && iVar2 == iVar1)) {
      if (__n != 0) {
        memmove((void *)((4 - __n) + (int)piVar3),param_1,__n);
      }
      *param_1 = iVar5;
    }
    else {
      while( true ) {
        iVar1 = piVar3[-1];
        iVar4 = *(int *)(param_3 + iVar1 * 4);
        if ((iVar2 <= iVar4) && (iVar1 <= iVar5 || iVar4 != iVar2)) break;
        *piVar3 = iVar1;
        iVar2 = *(int *)(param_3 + iVar5 * 4);
        piVar3 = piVar3 + -1;
      }
      *piVar3 = iVar5;
    }
    __n = __n + 4;
    piVar3 = piVar6;
  } while (param_2 != piVar6);
  return;
}

