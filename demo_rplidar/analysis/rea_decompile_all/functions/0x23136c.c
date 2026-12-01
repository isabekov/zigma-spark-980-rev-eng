// rea decompile_all
// name: FUN_0023136c
// address: 0x23136c
// body: available
// range: 0x23136c-0x231439 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0023136c(undefined4 *param_1)

{
  void *pvVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  bool bVar9;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    local_40 = piVar2[2];
    local_3c = piVar2[3];
    local_38 = piVar2[4];
    local_34 = piVar2[5];
    local_30 = piVar2[6];
    local_2c = piVar2[7];
    local_28 = piVar2[8];
    local_24 = piVar2[9];
    FUN_00073cc0(piVar2,&local_40,&local_30);
    pvVar1 = (void *)*piVar2;
    if (pvVar1 != (void *)0x0) {
      puVar3 = (undefined4 *)piVar2[5];
      puVar6 = (undefined4 *)(piVar2[9] + 4);
      if (puVar3 < puVar6) {
        puVar7 = (undefined4 *)(piVar2[9] + -0x18);
        puVar5 = puVar3 + 1;
        bVar9 = puVar5 <= puVar7;
        bVar8 = puVar7 == puVar5;
        if (bVar9 && !bVar8) {
          bVar9 = (undefined4 *)0x1a < puVar6;
          bVar8 = puVar6 == (undefined4 *)0x1b;
        }
        if (bVar9 && !bVar8) {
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
          } while (puVar5 < puVar7);
        }
        do {
          operator_delete((void *)*puVar3);
          bVar8 = puVar5 < puVar6;
          puVar3 = puVar5;
          puVar5 = puVar5 + 1;
        } while (bVar8);
        pvVar1 = (void *)*piVar2;
      }
      operator_delete(pvVar1);
    }
    operator_delete(piVar2);
  }
  return param_1;
}

