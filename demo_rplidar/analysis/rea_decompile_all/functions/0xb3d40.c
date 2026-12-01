// rea decompile_all
// name: FUN_000b3d40
// address: 0xb3d40
// body: available
// range: 0xb3d40-0xb3d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_000b3d40(int *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *pvVar4;
  void *pvVar5;
  
  pvVar4 = (void *)*param_1;
  pvVar5 = (void *)param_1[1];
  if (pvVar4 != pvVar5) {
    do {
      puVar2 = *(undefined4 **)((int)pvVar4 + 0x20);
      puVar3 = *(undefined4 **)((int)pvVar4 + 0x24);
      if (puVar2 != puVar3) {
        do {
          pvVar1 = (void *)*puVar2;
          puVar2 = puVar2 + 5;
          if (pvVar1 != (void *)0x0) {
            operator_delete(pvVar1);
          }
        } while (puVar3 != puVar2);
        puVar3 = *(undefined4 **)((int)pvVar4 + 0x20);
      }
      if (puVar3 != (undefined4 *)0x0) {
        operator_delete(puVar3);
      }
      pvVar4 = (void *)((int)pvVar4 + 0x2c);
    } while (pvVar5 != pvVar4);
    pvVar5 = (void *)*param_1;
  }
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
  return param_1;
}

