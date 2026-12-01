// rea decompile_all
// name: FUN_0017f8a0
// address: 0x17f8a0
// body: available
// range: 0x17f8a0-0x17f993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0017f8a0(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *pvVar5;
  void *pvVar6;
  
  FUN_0014a574(param_1 + 0x78,*(undefined4 *)(param_1 + 0x80));
  pvVar5 = *(void **)(param_1 + 0x6c);
  pvVar6 = *(void **)(param_1 + 0x70);
  if (pvVar5 != pvVar6) {
    do {
      if (*(void **)((int)pvVar5 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar5 + 4));
      }
      pvVar5 = (void *)((int)pvVar5 + 0x10);
    } while (pvVar6 != pvVar5);
    pvVar6 = *(void **)(param_1 + 0x6c);
  }
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  pvVar5 = *(void **)(param_1 + 0x60);
  pvVar6 = *(void **)(param_1 + 100);
  if (pvVar5 != pvVar6) {
    do {
      if (*(void **)((int)pvVar5 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar5 + 4));
      }
      pvVar5 = (void *)((int)pvVar5 + 0x10);
    } while (pvVar6 != pvVar5);
    pvVar6 = *(void **)(param_1 + 0x60);
  }
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  pvVar5 = *(void **)(param_1 + 0x54);
  pvVar6 = *(void **)(param_1 + 0x58);
  if (pvVar5 != pvVar6) {
    do {
      if (*(void **)((int)pvVar5 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar5 + 4));
      }
      pvVar5 = (void *)((int)pvVar5 + 0x10);
    } while (pvVar6 != pvVar5);
    pvVar6 = *(void **)(param_1 + 0x54);
  }
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  pvVar5 = *(void **)(param_1 + 0x48);
  pvVar6 = *(void **)(param_1 + 0x4c);
  if (pvVar5 != pvVar6) {
    do {
      if (*(void **)((int)pvVar5 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar5 + 4));
      }
      pvVar5 = (void *)((int)pvVar5 + 0x10);
    } while (pvVar6 != pvVar5);
    pvVar6 = *(void **)(param_1 + 0x48);
  }
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  if (*(void **)(param_1 + 0x3c) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x3c));
  }
  piVar4 = *(int **)(param_1 + 0x18);
  if (piVar4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(param_1 + 4);
    }
  }
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (0 < *(int *)(param_1 + 8)) {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x2c) + -4);
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (*(int *)(param_1 + 0x30) != param_1 + 0x34) {
    FUN_0027f94c();
  }
  return param_1;
}

