// rea decompile_all
// name: FUN_003c1b60
// address: 0x3c1b60
// body: available
// range: 0x3c1b60-0x3c1bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c1b60(int param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  if (*(DIR **)(param_1 + 0xc) != (DIR *)0x0) {
    closedir(*(DIR **)(param_1 + 0xc));
  }
  pvVar3 = *(void **)(param_1 + 0x54);
  pvVar2 = *(void **)(param_1 + 0x50);
  if (*(void **)(param_1 + 0x50) != pvVar3) {
    do {
      pvVar1 = (void *)((int)pvVar2 + 0x2c);
      FUN_0004dfb4(pvVar2);
      pvVar2 = pvVar1;
    } while (pvVar3 != pvVar1);
    pvVar3 = *(void **)(param_1 + 0x50);
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  if (*(void **)(param_1 + 0x38) != (void *)(param_1 + 0x40)) {
    operator_delete(*(void **)(param_1 + 0x38));
  }
  pvVar3 = *(void **)(param_1 + 0x2c);
  pvVar2 = *(void **)(param_1 + 0x28);
  if (*(void **)(param_1 + 0x28) != pvVar3) {
    do {
      pvVar1 = (void *)((int)pvVar2 + 0x2c);
      FUN_0004dfb4(pvVar2);
      pvVar2 = pvVar1;
    } while (pvVar3 != pvVar1);
    pvVar3 = *(void **)(param_1 + 0x28);
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  if (*(void **)(param_1 + 0x10) == (void *)(param_1 + 0x18)) {
    return;
  }
  operator_delete(*(void **)(param_1 + 0x10));
  return;
}

