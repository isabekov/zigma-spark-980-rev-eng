// rea decompile_all
// name: FUN_001a50b8
// address: 0x1a50b8
// body: available
// range: 0x1a50b8-0x1a5195 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_001a50b8(undefined4 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  undefined4 *puVar5;
  void *pvVar6;
  undefined4 *puVar7;
  
  puVar5 = (undefined4 *)param_1[0x13];
  puVar7 = (undefined4 *)param_1[0x14];
  *param_1 = &PTR_FUN_001a50b8_1_004626bc;
  if (puVar5 != puVar7) {
    do {
      pvVar3 = (void *)puVar5[4];
      pvVar6 = (void *)puVar5[3];
      if ((void *)puVar5[3] != pvVar3) {
        do {
          pvVar1 = (void *)((int)pvVar6 + 0x54);
          operator_delete(*(void **)((int)pvVar6 + 0x2c));
          operator_delete(*(void **)((int)pvVar6 + 0x34));
          operator_delete(*(void **)((int)pvVar6 + 4));
          operator_delete(*(void **)((int)pvVar6 + 0xc));
          pvVar6 = pvVar1;
        } while (pvVar3 != pvVar1);
        pvVar3 = (void *)puVar5[3];
      }
      if (pvVar3 != (void *)0x0) {
        operator_delete(pvVar3);
      }
      if ((void *)*puVar5 != (void *)0x0) {
        operator_delete((void *)*puVar5);
      }
      puVar5 = puVar5 + 6;
    } while (puVar7 != puVar5);
    puVar7 = (undefined4 *)param_1[0x13];
  }
  if (puVar7 != (undefined4 *)0x0) {
    operator_delete(puVar7);
  }
  pvVar6 = (void *)param_1[0x10];
  pvVar3 = (void *)param_1[0x11];
  if (pvVar6 != pvVar3) {
    do {
      pvVar4 = *(void **)((int)pvVar6 + 0x14);
      pvVar1 = *(void **)((int)pvVar6 + 0x10);
      if (*(void **)((int)pvVar6 + 0x10) != pvVar4) {
        do {
          pvVar2 = (void *)((int)pvVar1 + 0x54);
          operator_delete(*(void **)((int)pvVar1 + 0x2c));
          operator_delete(*(void **)((int)pvVar1 + 0x34));
          operator_delete(*(void **)((int)pvVar1 + 4));
          operator_delete(*(void **)((int)pvVar1 + 0xc));
          pvVar1 = pvVar2;
        } while (pvVar4 != pvVar2);
        pvVar4 = *(void **)((int)pvVar6 + 0x10);
      }
      if (pvVar4 != (void *)0x0) {
        operator_delete(pvVar4);
      }
      if (*(void **)((int)pvVar6 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar6 + 4));
      }
      pvVar6 = (void *)((int)pvVar6 + 0x1c);
    } while (pvVar3 != pvVar6);
    pvVar3 = (void *)param_1[0x10];
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  if ((void *)param_1[9] != (void *)0x0) {
    operator_delete((void *)param_1[9]);
  }
  return param_1;
}

