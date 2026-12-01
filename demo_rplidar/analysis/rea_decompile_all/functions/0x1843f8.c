// rea decompile_all
// name: FUN_001843f8
// address: 0x1843f8
// body: available
// range: 0x1843f8-0x18445d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001843f8(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int *local_1c [2];
  
  iVar5 = param_1 + 4;
  if (*(int *)(param_1 + 8) != 0) {
    iVar4 = param_2[1];
    iVar1 = *(int *)(param_1 + 8);
    iVar3 = iVar5;
    do {
      while( true ) {
        iVar2 = iVar1;
        if ((*(int *)(iVar2 + 0x14) < iVar4) ||
           ((*(int *)(iVar2 + 0x14) == iVar4 && (*(int *)(iVar2 + 0x10) < *param_2)))) break;
        iVar1 = *(int *)(iVar2 + 8);
        iVar3 = iVar2;
        if (*(int *)(iVar2 + 8) == 0) goto LAB_00184416;
      }
      iVar1 = *(int *)(iVar2 + 0xc);
    } while (*(int *)(iVar2 + 0xc) != 0);
LAB_00184416:
    bVar6 = iVar5 != iVar3;
    iVar5 = iVar3;
    if (((bVar6) && (*(int *)(iVar3 + 0x14) <= iVar4)) &&
       ((*(int *)(iVar3 + 0x14) != iVar4 || (*(int *)(iVar3 + 0x10) <= *param_2)))) {
      return iVar3 + 0x18;
    }
  }
  local_1c[0] = param_2;
  iVar5 = FUN_001842d0(param_1,iVar5,local_1c);
  return iVar5 + 0x18;
}

