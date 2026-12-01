// rea decompile_all
// name: FUN_00061358
// address: 0x61358
// body: available
// range: 0x61358-0x613d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00061358(void *param_1,void *param_2,int param_3)

{
  int iVar1;
  void *__ptr;
  void *__ptr_00;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 != (void *)0x0) {
    free(param_1);
  }
  if (param_2 == (void *)0x0) {
    return;
  }
  if (0 < param_3) {
    iVar4 = (int)param_2 + 0x6c;
    iVar5 = 0;
    do {
      HintPreloadData(iVar4);
      if (*(void **)(iVar4 + -0x60) != (void *)0x0) {
        free(*(void **)(iVar4 + -0x60));
      }
      __ptr = *(void **)(iVar4 + -0x5c);
      if (__ptr != (void *)0x0) {
        iVar1 = *(int *)(iVar4 + -0x58);
        if (0 < iVar1) {
          iVar2 = 0;
          iVar3 = 0;
          do {
            iVar3 = iVar3 + 1;
            __ptr_00 = *(void **)((int)__ptr + iVar2 + 8);
            iVar2 = iVar2 + 0xc;
            if (__ptr_00 != (void *)0x0) {
              free(__ptr_00);
              iVar1 = *(int *)(iVar4 + -0x58);
              __ptr = *(void **)(iVar4 + -0x5c);
            }
          } while (iVar3 < iVar1);
        }
        free(__ptr);
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x18;
    } while (param_3 != iVar5);
  }
  free(param_2);
  return;
}

