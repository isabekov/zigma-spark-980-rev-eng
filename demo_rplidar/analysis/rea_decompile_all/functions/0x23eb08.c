// rea decompile_all
// name: FUN_0023eb08
// address: 0x23eb08
// body: available
// range: 0x23eb08-0x23ebfd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0023eb08(undefined4 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  void *pvVar9;
  bool bVar10;
  bool bVar11;
  
  *param_1 = &PTR_FUN_0023eb08_1_00464f04;
  pvVar1 = (void *)param_1[8];
  while (pvVar1 != (void *)0x0) {
    FUN_0023e430(param_1 + 6,*(undefined4 *)((int)pvVar1 + 0xc));
    pvVar2 = *(void **)((int)pvVar1 + 0x28);
    pvVar9 = *(void **)((int)pvVar1 + 8);
    if (pvVar2 != (void *)0x0) {
      puVar3 = *(undefined4 **)((int)pvVar1 + 0x3c);
      puVar7 = (undefined4 *)(*(int *)((int)pvVar1 + 0x4c) + 4);
      if (puVar3 < puVar7) {
        puVar8 = (undefined4 *)(*(int *)((int)pvVar1 + 0x4c) + -0x18);
        puVar6 = puVar3 + 1;
        bVar11 = puVar6 <= puVar8;
        bVar10 = puVar8 == puVar6;
        if (bVar11 && !bVar10) {
          bVar11 = (undefined4 *)0x1a < puVar7;
          bVar10 = puVar7 == (undefined4 *)0x1b;
        }
        if (bVar11 && !bVar10) {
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
            puVar6 = puVar3 + 9;
            puVar3 = puVar4;
          } while (puVar6 < puVar8);
        }
        do {
          operator_delete((void *)*puVar3);
          bVar10 = puVar6 < puVar7;
          puVar3 = puVar6;
          puVar6 = puVar6 + 1;
        } while (bVar10);
        pvVar2 = *(void **)((int)pvVar1 + 0x28);
      }
      operator_delete(pvVar2);
    }
    if (*(void **)((int)pvVar1 + 0x10) != (void *)((int)pvVar1 + 0x18)) {
      operator_delete(*(void **)((int)pvVar1 + 0x10));
    }
    operator_delete(pvVar1);
    pvVar1 = pvVar9;
  }
  piVar5 = (int *)param_1[3];
  if (piVar5 != (int *)0x0) {
    if (*(code **)(*piVar5 + 4) != FUN_0023ec0c + 1) {
      (**(code **)(*piVar5 + 4))(piVar5);
      return param_1;
    }
    FUN_0023eb08();
    operator_delete(piVar5);
  }
  return param_1;
}

