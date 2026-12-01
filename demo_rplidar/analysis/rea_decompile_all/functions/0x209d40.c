// rea decompile_all
// name: FUN_00209d40
// address: 0x209d40
// body: available
// range: 0x209d40-0x209d85 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00209d40(int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  int *piVar4;
  
  if (*(void **)(param_1 + 0x58) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x58));
  }
  piVar4 = *(int **)(param_1 + 0x50);
  if (piVar4 != (int *)0x0) {
    pvVar2 = (void *)*piVar4;
    pvVar3 = (void *)piVar4[1];
    if (pvVar2 != pvVar3) {
      do {
        if (*(void **)((int)pvVar2 + 0x28) != (void *)0x0) {
          operator_delete(*(void **)((int)pvVar2 + 0x28));
        }
        puVar1 = (undefined4 *)((int)pvVar2 + 0x1c);
        pvVar2 = (void *)((int)pvVar2 + 0x44);
        if ((void *)*puVar1 != (void *)0x0) {
          operator_delete((void *)*puVar1);
        }
      } while (pvVar3 != pvVar2);
      pvVar3 = (void *)*piVar4;
    }
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    operator_delete(piVar4);
  }
  return param_1;
}

