// rea decompile_all
// name: FUN_001a66a0
// address: 0x1a66a0
// body: available
// range: 0x1a66a0-0x1a6703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_001a66a0(undefined4 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar4 = (undefined4 *)*param_1;
  puVar5 = (undefined4 *)param_1[1];
  if (puVar4 != puVar5) {
    do {
      pvVar3 = (void *)puVar4[4];
      pvVar1 = (void *)puVar4[3];
      if ((void *)puVar4[3] != pvVar3) {
        do {
          pvVar2 = (void *)((int)pvVar1 + 0x54);
          operator_delete(*(void **)((int)pvVar1 + 0x2c));
          operator_delete(*(void **)((int)pvVar1 + 0x34));
          operator_delete(*(void **)((int)pvVar1 + 4));
          operator_delete(*(void **)((int)pvVar1 + 0xc));
          pvVar1 = pvVar2;
        } while (pvVar3 != pvVar2);
        pvVar3 = (void *)puVar4[3];
      }
      if (pvVar3 != (void *)0x0) {
        operator_delete(pvVar3);
      }
      if ((void *)*puVar4 != (void *)0x0) {
        operator_delete((void *)*puVar4);
      }
      puVar4 = puVar4 + 6;
    } while (puVar5 != puVar4);
    puVar5 = (undefined4 *)*param_1;
  }
  if (puVar5 != (undefined4 *)0x0) {
    operator_delete(puVar5);
  }
  return param_1;
}

