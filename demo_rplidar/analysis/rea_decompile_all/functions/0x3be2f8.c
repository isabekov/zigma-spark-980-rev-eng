// rea decompile_all
// name: FUN_003be2f8
// address: 0x3be2f8
// body: available
// range: 0x3be2f8-0x3be35f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003be2f8(int param_1,undefined4 *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  if (((0xffff < param_3) && (iVar2 = getpagesize(), (((uint)param_2 | param_3) & iVar2 - 1U) == 0))
     && (iVar2 = munmap(param_2,param_3), iVar2 == 0)) {
    return;
  }
  if (*(int *)(param_1 + 4) == 0) {
    iVar2 = 0;
    if (param_3 < 8) {
      return;
    }
  }
  else {
    piVar3 = (int *)(param_1 + 0x20);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = 1;
    DataMemoryBarrier(0x1b);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = *(int *)(param_1 + 4);
    if (param_3 < 8) goto LAB_003be324;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x24);
  param_2[1] = param_3;
  *(undefined4 **)(param_1 + 0x24) = param_2;
LAB_003be324:
  if (iVar2 == 0) {
    return;
  }
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}

