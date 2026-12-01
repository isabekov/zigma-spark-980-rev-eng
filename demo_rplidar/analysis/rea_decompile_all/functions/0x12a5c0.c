// rea decompile_all
// name: FUN_0012a5c0
// address: 0x12a5c0
// body: available
// range: 0x12a5c0-0x12a631 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0012a5c0(int param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_3 < param_4) {
    iVar5 = param_2 + -5;
    if (param_2 < 6) {
      iVar5 = 0;
    }
    iVar6 = 0;
    iVar3 = param_3;
    iVar4 = param_2 + 5;
    if (*(int *)(param_1 + 0xc) <= param_2 + 5) {
      iVar4 = *(int *)(param_1 + 0xc) + -1;
    }
    do {
      iVar2 = iVar5;
      do {
        if (iVar4 < iVar2) goto joined_r0x0012a602;
        pcVar1 = (char *)(**(int **)(param_1 + 0x2c) * iVar3 + *(int *)(param_1 + 0x10) + iVar2);
        iVar2 = iVar2 + 1;
      } while (*pcVar1 != '\0');
      iVar6 = iVar6 + 1;
joined_r0x0012a602:
      iVar3 = iVar3 + 1;
    } while (param_4 != iVar3);
  }
  else {
    iVar6 = 0;
  }
  return (param_4 - param_3) / 3 < iVar6;
}

