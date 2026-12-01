// rea decompile_all
// name: FUN_003c47d0
// address: 0x3c47d0
// body: available
// range: 0x3c47d0-0x3c4869 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c47d0(int param_1)

{
  DIR *__dirp;
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  
  operator_delete(*(void **)(param_1 + 0x1c));
  iVar3 = *(int *)(*(int *)(param_1 + 0x24) + -4);
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -4;
  __dirp = *(DIR **)(iVar3 + 0x160);
  *(int *)(param_1 + 0x1c) = iVar3;
  *(int *)(param_1 + 0x20) = iVar3 + 0x1b8;
  *(int *)(param_1 + 0x18) = iVar3 + 0x160;
  if (__dirp != (DIR *)0x0) {
    closedir(__dirp);
  }
  pvVar4 = *(void **)(iVar3 + 0x1a8);
  pvVar2 = *(void **)(iVar3 + 0x1a4);
  if (*(void **)(iVar3 + 0x1a4) != pvVar4) {
    do {
      pvVar1 = (void *)((int)pvVar2 + 0x2c);
      FUN_0004dfb4(pvVar2);
      pvVar2 = pvVar1;
    } while (pvVar4 != pvVar1);
    pvVar4 = *(void **)(iVar3 + 0x1a4);
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  if (*(void **)(iVar3 + 0x18c) != (void *)(iVar3 + 0x194)) {
    operator_delete(*(void **)(iVar3 + 0x18c));
  }
  pvVar4 = *(void **)(iVar3 + 0x180);
  pvVar2 = *(void **)(iVar3 + 0x17c);
  if (*(void **)(iVar3 + 0x17c) != pvVar4) {
    do {
      pvVar1 = (void *)((int)pvVar2 + 0x2c);
      FUN_0004dfb4(pvVar2);
      pvVar2 = pvVar1;
    } while (pvVar4 != pvVar1);
    pvVar4 = *(void **)(iVar3 + 0x17c);
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  if (*(void **)(iVar3 + 0x164) == (void *)(iVar3 + 0x16c)) {
    return;
  }
  operator_delete(*(void **)(iVar3 + 0x164));
  return;
}

