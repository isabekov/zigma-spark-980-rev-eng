// rea decompile_all
// name: FUN_003bd6dc
// address: 0x3bd6dc
// body: available
// range: 0x3bd6dc-0x3bd737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003bd6dc(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_00573d80 == 0) {
    *param_2 = 0;
    return 0;
  }
  iVar1 = DAT_00573d80 + -1;
  iVar3 = 0;
  do {
    iVar2 = (iVar3 + iVar1) / 2;
    iVar4 = *(int *)(DAT_00573d74 + iVar2 * 8);
    if (iVar4 == param_1) {
      *param_2 = iVar2;
      return 1;
    }
    if (iVar4 < param_1) {
      iVar3 = iVar2 + 1;
    }
    else {
      iVar1 = iVar2 + -1;
    }
  } while (iVar3 <= iVar1);
  if (iVar4 < param_1) {
    iVar2 = iVar2 + 1;
  }
  *param_2 = iVar2;
  return 0;
}

