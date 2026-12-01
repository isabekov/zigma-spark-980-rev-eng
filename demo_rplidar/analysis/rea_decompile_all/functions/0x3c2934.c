// rea decompile_all
// name: FUN_003c2934
// address: 0x3c2934
// body: available
// range: 0x3c2934-0x3c299b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_003c2934(undefined4 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  if ((DIR *)*param_1 != (DIR *)0x0) {
    closedir((DIR *)*param_1);
  }
  pvVar3 = (void *)param_1[0x12];
  pvVar2 = (void *)param_1[0x11];
  if ((void *)param_1[0x11] != pvVar3) {
    do {
      pvVar1 = (void *)((int)pvVar2 + 0x2c);
      FUN_0004dfb4(pvVar2);
      pvVar2 = pvVar1;
    } while (pvVar3 != pvVar1);
    pvVar3 = (void *)param_1[0x11];
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  if ((undefined4 *)param_1[0xb] != param_1 + 0xd) {
    operator_delete((undefined4 *)param_1[0xb]);
  }
  pvVar3 = (void *)param_1[8];
  pvVar2 = (void *)param_1[7];
  if ((void *)param_1[7] != pvVar3) {
    do {
      pvVar1 = (void *)((int)pvVar2 + 0x2c);
      FUN_0004dfb4(pvVar2);
      pvVar2 = pvVar1;
    } while (pvVar3 != pvVar1);
    pvVar3 = (void *)param_1[7];
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  if ((undefined4 *)param_1[1] != param_1 + 3) {
    operator_delete((undefined4 *)param_1[1]);
  }
  return param_1;
}

