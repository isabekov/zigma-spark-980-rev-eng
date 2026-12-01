// rea decompile_all
// name: FUN_000403a4
// address: 0x403a4
// body: available
// range: 0x403a4-0x40463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000403a4(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  void *pvVar3;
  int *piVar4;
  void *pvVar5;
  int *piVar6;
  void *pvVar7;
  void *pvVar8;
  int iVar9;
  void *pvVar10;
  bool bVar11;
  
  pvVar8 = (void *)param_1[0x75];
  pvVar10 = (void *)param_1[0x76];
  *param_1 = &PTR_FUN_000403a4_1_00464aa4;
  if (pvVar8 != pvVar10) {
    iVar9 = (int)pvVar8 + 4;
    do {
      pvVar5 = *(void **)(iVar9 + -4);
      pvVar7 = *(void **)((int)pvVar8 + 4);
      if (pvVar5 != pvVar7) {
        pvVar3 = (void *)((int)pvVar5 + 8);
        do {
          puVar1 = (undefined4 *)((int)pvVar3 + -8);
          pvVar5 = (void *)((int)pvVar5 + 0x1c);
          bVar11 = pvVar3 != (void *)*puVar1;
          pvVar3 = (void *)((int)pvVar3 + 0x1c);
          if (bVar11) {
            operator_delete((void *)*puVar1);
          }
        } while (pvVar7 != pvVar5);
        pvVar7 = *(void **)(iVar9 + -4);
      }
      if (pvVar7 != (void *)0x0) {
        operator_delete(pvVar7);
      }
      pvVar8 = (void *)((int)pvVar8 + 0x148);
      iVar9 = iVar9 + 0x148;
    } while (pvVar10 != pvVar8);
    pvVar10 = (void *)param_1[0x75];
  }
  if (pvVar10 != (void *)0x0) {
    operator_delete(pvVar10);
  }
  piVar6 = (int *)param_1[0x73];
  piVar2 = (int *)param_1[0x72];
  if ((int *)param_1[0x72] != piVar6) {
    do {
      piVar4 = piVar2 + 1;
      piVar2 = (int *)*piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(piVar2);
      }
      piVar2 = piVar4;
    } while (piVar6 != piVar4);
    piVar6 = (int *)param_1[0x72];
  }
  if (piVar6 != (int *)0x0) {
    operator_delete(piVar6);
  }
  if ((int *)param_1[0x71] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x71] + 4))();
  }
  if ((int *)param_1[0x70] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x70] + 4))();
  }
  FUN_00200c44(param_1 + 0x46);
  return param_1;
}

