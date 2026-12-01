// rea decompile_all
// name: FUN_000f4c20
// address: 0xf4c20
// body: available
// range: 0xf4c20-0xf4c5d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000f4c20(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar3 = (void *)param_1[1];
  pvVar4 = (void *)param_1[2];
  *param_1 = &PTR_FUN_000f5068_1_0046236c;
  if (pvVar3 != pvVar4) {
    do {
      puVar1 = (undefined4 *)((int)pvVar3 + 0xc);
      pvVar2 = (void *)((int)pvVar3 + 0x14);
      pvVar3 = (void *)((int)pvVar3 + 0x24);
      if ((void *)*puVar1 != pvVar2) {
        operator_delete((void *)*puVar1);
      }
    } while (pvVar4 != pvVar3);
    pvVar4 = (void *)param_1[1];
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  operator_delete(param_1,0x10);
  return param_1;
}

