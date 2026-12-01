// rea decompile_all
// name: FUN_00062ed4
// address: 0x62ed4
// body: available
// range: 0x62ed4-0x62f45 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00062ed4(int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  
  if (*(void **)(param_1 + 0x158) != (void *)(param_1 + 0x160)) {
    operator_delete(*(void **)(param_1 + 0x158));
  }
  if (*(void **)(param_1 + 0x14c) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x14c));
  }
  pvVar2 = *(void **)(param_1 + 0x140);
  pvVar3 = *(void **)(param_1 + 0x144);
  if (pvVar2 != pvVar3) {
    do {
      puVar1 = (undefined4 *)((int)pvVar2 + 8);
      pvVar2 = (void *)((int)pvVar2 + 0x14);
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete((void *)*puVar1);
      }
    } while (pvVar3 != pvVar2);
    pvVar3 = *(void **)(param_1 + 0x140);
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  if (*(void **)(param_1 + 0x134) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x134));
  }
  if (*(void **)(param_1 + 0x128) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x128));
  }
  if (*(void **)(param_1 + 0x11c) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x11c));
  }
  if (*(void **)(param_1 + 0x110) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x110));
  }
  return param_1;
}

