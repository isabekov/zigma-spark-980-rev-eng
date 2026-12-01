// rea decompile_all
// name: FUN_002129a4
// address: 0x2129a4
// body: available
// range: 0x2129a4-0x212a0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_002129a4(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 *puVar4;
  void *pvVar5;
  bool bVar6;
  
  pvVar3 = (void *)param_1[6];
  pvVar5 = (void *)param_1[7];
  if (pvVar3 != pvVar5) {
    pvVar1 = (void *)((int)pvVar3 + 8);
    do {
      puVar2 = (undefined4 *)((int)pvVar1 + -8);
      pvVar3 = (void *)((int)pvVar3 + 0x50);
      bVar6 = (void *)*puVar2 != pvVar1;
      pvVar1 = (void *)((int)pvVar1 + 0x50);
      if (bVar6) {
        operator_delete((void *)*puVar2);
      }
    } while (pvVar5 != pvVar3);
    pvVar5 = (void *)param_1[6];
  }
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
  puVar2 = (undefined4 *)param_1[3];
  puVar4 = (undefined4 *)param_1[4];
  if (puVar2 != puVar4) {
    do {
      if ((void *)puVar2[3] != (void *)0x0) {
        operator_delete((void *)puVar2[3]);
      }
      pvVar3 = (void *)*puVar2;
      puVar2 = puVar2 + 7;
      if (pvVar3 != (void *)0x0) {
        operator_delete(pvVar3);
      }
    } while (puVar4 != puVar2);
    puVar4 = (undefined4 *)param_1[3];
  }
  if (puVar4 != (undefined4 *)0x0) {
    operator_delete(puVar4);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  return param_1;
}

