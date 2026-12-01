// rea decompile_all
// name: FUN_00063450
// address: 0x63450
// body: available
// range: 0x63450-0x6348b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00063450(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  bool bVar5;
  
  pvVar3 = (void *)param_1[3];
  pvVar4 = (void *)param_1[4];
  if (pvVar3 != pvVar4) {
    pvVar2 = (void *)((int)pvVar3 + 8);
    do {
      puVar1 = (undefined4 *)((int)pvVar2 + -8);
      pvVar3 = (void *)((int)pvVar3 + 0x18);
      bVar5 = (void *)*puVar1 != pvVar2;
      pvVar2 = (void *)((int)pvVar2 + 0x18);
      if (bVar5) {
        operator_delete((void *)*puVar1);
      }
    } while (pvVar4 != pvVar3);
    pvVar4 = (void *)param_1[3];
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  return param_1;
}

