// rea decompile_all
// name: FUN_0012be8c
// address: 0x12be8c
// body: available
// range: 0x12be8c-0x12bed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012be8c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int *local_14;
  
  iVar4 = param_1 + 4;
  if (*(int *)(param_1 + 8) != 0) {
    iVar1 = *(int *)(param_1 + 8);
    iVar3 = iVar4;
    do {
      if (*(int *)(iVar1 + 0x10) < *param_2) {
        iVar2 = *(int *)(iVar1 + 0xc);
      }
      else {
        iVar2 = *(int *)(iVar1 + 8);
        iVar3 = iVar1;
      }
      iVar1 = iVar2;
    } while (iVar2 != 0);
    bVar5 = iVar4 != iVar3;
    iVar4 = iVar3;
    if ((bVar5) && (*(int *)(iVar3 + 0x10) <= *param_2)) {
      return iVar3 + 0x14;
    }
  }
  local_14 = param_2;
  iVar4 = FUN_0012a6a8(param_1,iVar4,&local_14);
  return iVar4 + 0x14;
}

