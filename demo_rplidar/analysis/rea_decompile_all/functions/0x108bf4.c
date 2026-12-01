// rea decompile_all
// name: FUN_00108bf4
// address: 0x108bf4
// body: available
// range: 0x108bf4-0x108ca9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00108bf4(int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(void **)(param_1 + 0x4c0) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x4c0));
  }
  if (*(void **)(param_1 + 0x4a4) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x4a4));
  }
  FUN_0002fc74(param_1 + 0x36c,*(undefined4 *)(param_1 + 0x374));
  FUN_0002fc74(param_1 + 0x354,*(undefined4 *)(param_1 + 0x35c));
  FUN_0002fc74(param_1 + 0x33c,*(undefined4 *)(param_1 + 0x344));
  FUN_0002fc74(param_1 + 0x324,*(undefined4 *)(param_1 + 0x32c));
  puVar2 = *(undefined4 **)(param_1 + 0x90);
  puVar3 = *(undefined4 **)(param_1 + 0x94);
  if (puVar2 != puVar3) {
    do {
      pvVar1 = (void *)*puVar2;
      puVar2 = puVar2 + 3;
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
    } while (puVar3 != puVar2);
    puVar3 = *(undefined4 **)(param_1 + 0x90);
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  if (*(void **)(param_1 + 0x84) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x84));
  }
  if (*(void **)(param_1 + 0x78) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x78));
  }
  if (*(void **)(param_1 + 0x6c) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x6c));
  }
  if (*(void **)(param_1 + 0x60) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x60));
  }
  if (*(void **)(param_1 + 0x54) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x54));
  }
  if (*(void **)(param_1 + 0x1c) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x1c));
  }
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x10));
  }
  if (*(void **)(param_1 + 4) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 4));
  }
  return param_1;
}

