// rea decompile_all
// name: FUN_001804f8
// address: 0x1804f8
// body: available
// range: 0x1804f8-0x180543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001804f8(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = param_1 + 4;
  iVar3 = iVar2;
  if (*(int *)(param_1 + 8) != 0) {
    iVar5 = param_2[1];
    iVar1 = *(int *)(param_1 + 8);
    iVar6 = iVar2;
    do {
      while ((iVar4 = iVar1, iVar5 <= *(int *)(iVar4 + 0x14) &&
             ((*(int *)(iVar4 + 0x14) != iVar5 || (*param_2 <= *(int *)(iVar4 + 0x10)))))) {
        iVar1 = *(int *)(iVar4 + 8);
        iVar6 = iVar4;
        if (*(int *)(iVar4 + 8) == 0) goto LAB_00180514;
      }
      iVar1 = *(int *)(iVar4 + 0xc);
    } while (*(int *)(iVar4 + 0xc) != 0);
LAB_00180514:
    if ((((iVar6 != iVar2) && (*(int *)(iVar6 + 0x14) <= iVar5)) &&
        (iVar3 = iVar6, *(int *)(iVar6 + 0x14) == iVar5)) &&
       (iVar3 = iVar2, *(int *)(iVar6 + 0x10) <= *param_2)) {
      iVar3 = iVar6;
    }
  }
  return iVar3;
}

