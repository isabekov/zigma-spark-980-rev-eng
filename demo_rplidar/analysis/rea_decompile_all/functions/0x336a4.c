// rea decompile_all
// name: FUN_000336a4
// address: 0x336a4
// body: available
// range: 0x336a4-0x338bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000336a4(undefined4 param_1,void *param_2)

{
  bool bVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  void *pvVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  if (param_2 == (void *)0x0) {
    return;
  }
  do {
    FUN_000336a4(param_1,*(undefined4 *)((int)param_2 + 0xc));
    pvVar2 = *(void **)((int)param_2 + 0x110);
    pvVar6 = *(void **)((int)param_2 + 8);
    if (pvVar2 != (void *)0x0) {
      puVar3 = *(undefined4 **)((int)param_2 + 0x124);
      puVar7 = (undefined4 *)(*(int *)((int)param_2 + 0x134) + 4);
      if (puVar3 < puVar7) {
        puVar8 = (undefined4 *)(*(int *)((int)param_2 + 0x134) + -0x18);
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
        pvVar2 = *(void **)((int)param_2 + 0x110);
      }
      operator_delete(pvVar2);
    }
    if (*(void **)((int)param_2 + 0xb8) != (void *)0x0) {
      operator_delete(*(void **)((int)param_2 + 0xb8),0x70);
    }
    if (*(void **)((int)param_2 + 0xb4) != (void *)0x0) {
      operator_delete(*(void **)((int)param_2 + 0xb4),0x70);
    }
    if (*(void **)((int)param_2 + 0xb0) != (void *)0x0) {
      operator_delete(*(void **)((int)param_2 + 0xb0),0x70);
    }
    pvVar2 = *(void **)((int)param_2 + 0x88);
    if (pvVar2 != (void *)0x0) {
      puVar3 = *(undefined4 **)((int)param_2 + 0x9c);
      puVar7 = (undefined4 *)(*(int *)((int)param_2 + 0xac) + 4);
      if (puVar3 < puVar7) {
        puVar8 = (undefined4 *)(*(int *)((int)param_2 + 0xac) + -0x18);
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
        pvVar2 = *(void **)((int)param_2 + 0x88);
      }
      operator_delete(pvVar2);
    }
    pvVar2 = *(void **)((int)param_2 + 0x28);
    if (pvVar2 != (void *)0x0) {
      puVar3 = *(undefined4 **)((int)param_2 + 0x3c);
      puVar7 = (undefined4 *)(*(int *)((int)param_2 + 0x4c) + 4);
      if (puVar3 < puVar7) {
        puVar8 = (undefined4 *)(*(int *)((int)param_2 + 0x4c) + -0x18);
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
        pvVar2 = *(void **)((int)param_2 + 0x28);
      }
      operator_delete(pvVar2);
    }
    operator_delete(param_2);
    param_2 = pvVar6;
  } while (pvVar6 != (void *)0x0);
  return;
}

