// rea decompile_all
// name: FUN_002111cc
// address: 0x2111cc
// body: available
// range: 0x2111cc-0x2113c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_002111cc(undefined4 *param_1)

{
  bool bVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  void *pvVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  pvVar6 = (void *)*param_1;
  if (pvVar6 != (void *)0x0) {
    pvVar2 = *(void **)((int)pvVar6 + 0xf0);
    if (pvVar2 != (void *)0x0) {
      puVar3 = *(undefined4 **)((int)pvVar6 + 0x104);
      puVar7 = (undefined4 *)(*(int *)((int)pvVar6 + 0x114) + 4);
      if (puVar3 < puVar7) {
        puVar8 = (undefined4 *)(*(int *)((int)pvVar6 + 0x114) + -0x18);
        puVar5 = puVar3 + 1;
        if (&DAT_0000001c <= puVar7 && puVar3 + 1 < puVar8) {
          do {
            puVar4 = puVar3 + 8;
            HintPreloadData(puVar3 + 0xe);
            operator_delete((void *)*puVar3);
            operator_delete((void *)puVar3[1]);
            operator_delete((void *)puVar3[2]);
            operator_delete((void *)puVar3[3]);
            operator_delete((void *)puVar3[4]);
            operator_delete((void *)puVar3[5]);
            operator_delete((void *)puVar3[6]);
            operator_delete((void *)puVar3[7]);
            puVar5 = puVar3 + 9;
            puVar3 = puVar4;
          } while (puVar5 < puVar8);
        }
        do {
          operator_delete((void *)*puVar3);
          bVar1 = puVar5 < puVar7;
          puVar3 = puVar5;
          puVar5 = puVar5 + 1;
        } while (bVar1);
        pvVar2 = *(void **)((int)pvVar6 + 0xf0);
      }
      operator_delete(pvVar2);
    }
    if (*(void **)((int)pvVar6 + 0x98) != (void *)0x0) {
      operator_delete(*(void **)((int)pvVar6 + 0x98));
    }
    if (*(void **)((int)pvVar6 + 0x94) != (void *)0x0) {
      operator_delete(*(void **)((int)pvVar6 + 0x94));
    }
    if (*(void **)((int)pvVar6 + 0x90) != (void *)0x0) {
      operator_delete(*(void **)((int)pvVar6 + 0x90));
    }
    pvVar2 = *(void **)((int)pvVar6 + 0x68);
    if (pvVar2 != (void *)0x0) {
      puVar3 = *(undefined4 **)((int)pvVar6 + 0x7c);
      puVar7 = (undefined4 *)(*(int *)((int)pvVar6 + 0x8c) + 4);
      if (puVar3 < puVar7) {
        puVar8 = (undefined4 *)(*(int *)((int)pvVar6 + 0x8c) + -0x18);
        puVar5 = puVar3 + 1;
        if (&DAT_0000001c <= puVar7 && puVar3 + 1 < puVar8) {
          do {
            puVar4 = puVar3 + 8;
            HintPreloadData(puVar3 + 0xe);
            operator_delete((void *)*puVar3);
            operator_delete((void *)puVar3[1]);
            operator_delete((void *)puVar3[2]);
            operator_delete((void *)puVar3[3]);
            operator_delete((void *)puVar3[4]);
            operator_delete((void *)puVar3[5]);
            operator_delete((void *)puVar3[6]);
            operator_delete((void *)puVar3[7]);
            puVar5 = puVar3 + 9;
            puVar3 = puVar4;
          } while (puVar5 < puVar8);
        }
        do {
          operator_delete((void *)*puVar3);
          bVar1 = puVar5 < puVar7;
          puVar3 = puVar5;
          puVar5 = puVar5 + 1;
        } while (bVar1);
        pvVar2 = *(void **)((int)pvVar6 + 0x68);
      }
      operator_delete(pvVar2);
    }
    pvVar2 = *(void **)((int)pvVar6 + 8);
    if (pvVar2 != (void *)0x0) {
      puVar3 = *(undefined4 **)((int)pvVar6 + 0x1c);
      puVar7 = (undefined4 *)(*(int *)((int)pvVar6 + 0x2c) + 4);
      if (puVar3 < puVar7) {
        puVar8 = (undefined4 *)(*(int *)((int)pvVar6 + 0x2c) + -0x18);
        puVar5 = puVar3 + 1;
        if (&DAT_0000001c <= puVar7 && puVar3 + 1 < puVar8) {
          do {
            puVar4 = puVar3 + 8;
            HintPreloadData(puVar3 + 0xe);
            operator_delete((void *)*puVar3);
            operator_delete((void *)puVar3[1]);
            operator_delete((void *)puVar3[2]);
            operator_delete((void *)puVar3[3]);
            operator_delete((void *)puVar3[4]);
            operator_delete((void *)puVar3[5]);
            operator_delete((void *)puVar3[6]);
            operator_delete((void *)puVar3[7]);
            puVar5 = puVar3 + 9;
            puVar3 = puVar4;
          } while (puVar5 < puVar8);
        }
        do {
          operator_delete((void *)*puVar3);
          bVar1 = puVar5 < puVar7;
          puVar3 = puVar5;
          puVar5 = puVar5 + 1;
        } while (bVar1);
        pvVar2 = *(void **)((int)pvVar6 + 8);
      }
      operator_delete(pvVar2);
    }
    operator_delete(pvVar6);
  }
  return param_1;
}

