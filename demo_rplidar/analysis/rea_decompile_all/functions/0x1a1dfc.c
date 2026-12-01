// rea decompile_all
// name: FUN_001a1dfc
// address: 0x1a1dfc
// body: available
// range: 0x1a1dfc-0x1a1e45 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a1dfc(int *param_1)

{
  int iVar1;
  int iVar2;
  void *__ptr;
  int iVar3;
  int iVar4;
  
  iVar1 = *param_1;
  if (0 < iVar1) {
    iVar2 = param_1[2];
    iVar3 = 0;
    do {
      iVar4 = iVar3 * 8;
      iVar3 = iVar3 + 1;
      __ptr = *(void **)(iVar2 + iVar4 + 4);
      if (__ptr != (void *)0x0) {
        free(__ptr);
        iVar2 = param_1[2];
        iVar1 = *param_1;
        *(undefined4 *)(iVar4 + iVar2 + 4) = 0;
      }
    } while (iVar3 < iVar1);
  }
  if ((void *)param_1[1] != (void *)0x0) {
    free((void *)param_1[1]);
    param_1[1] = 0;
  }
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
    param_1[2] = 0;
  }
  *param_1 = 0;
  return;
}

