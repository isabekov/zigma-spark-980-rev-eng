// rea decompile_all
// name: FUN_001a5dac
// address: 0x1a5dac
// body: available
// range: 0x1a5dac-0x1a5e1d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_001a5dac(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar4 = (undefined4 *)*param_1;
  puVar5 = (undefined4 *)param_1[1];
  if (puVar4 != puVar5) {
    do {
      puVar2 = (undefined4 *)puVar4[6];
      puVar3 = (undefined4 *)puVar4[7];
      if (puVar2 != puVar3) {
        do {
          pvVar1 = (void *)*puVar2;
          puVar2 = puVar2 + 3;
          if (pvVar1 != (void *)0x0) {
            operator_delete(pvVar1);
          }
        } while (puVar3 != puVar2);
        puVar3 = (undefined4 *)puVar4[6];
      }
      if (puVar3 != (undefined4 *)0x0) {
        operator_delete(puVar3);
      }
      puVar2 = (undefined4 *)puVar4[3];
      puVar3 = (undefined4 *)puVar4[4];
      if (puVar2 != puVar3) {
        do {
          pvVar1 = (void *)*puVar2;
          puVar2 = puVar2 + 3;
          if (pvVar1 != (void *)0x0) {
            operator_delete(pvVar1);
          }
        } while (puVar3 != puVar2);
        puVar3 = (undefined4 *)puVar4[3];
      }
      if (puVar3 != (undefined4 *)0x0) {
        operator_delete(puVar3);
      }
      if ((void *)*puVar4 != (void *)0x0) {
        operator_delete((void *)*puVar4);
      }
      puVar4 = puVar4 + 9;
    } while (puVar5 != puVar4);
    puVar5 = (undefined4 *)*param_1;
  }
  if (puVar5 != (undefined4 *)0x0) {
    operator_delete(puVar5);
  }
  return param_1;
}

