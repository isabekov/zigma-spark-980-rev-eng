// rea decompile_all
// name: FUN_000d8d9c
// address: 0xd8d9c
// body: available
// range: 0xd8d9c-0xd8e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000d8d9c(int *param_1,int *param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  bool bVar11;
  bool bVar12;
  
  iVar9 = *param_2;
  iVar6 = *param_1;
  iVar8 = param_1[2];
  piVar10 = (int *)param_1[3];
  while (iVar9 != iVar6) {
    pvVar1 = *(void **)(iVar6 + 0x20);
    HintPreloadData(iVar6 + 0xb0);
    if (pvVar1 != (void *)0x0) {
      puVar2 = *(undefined4 **)(iVar6 + 0x34);
      HintPreloadData(iVar6 + 0xc4);
      puVar5 = (undefined4 *)(*(int *)(iVar6 + 0x44) + 4);
      if (puVar2 < puVar5) {
        puVar7 = (undefined4 *)(*(int *)(iVar6 + 0x44) + -0x18);
        puVar4 = puVar2 + 1;
        bVar12 = puVar4 <= puVar7;
        bVar11 = puVar7 == puVar4;
        if (bVar12 && !bVar11) {
          bVar12 = (undefined4 *)0x1a < puVar5;
          bVar11 = puVar5 == (undefined4 *)0x1b;
        }
        if (bVar12 && !bVar11) {
          do {
            puVar3 = puVar2 + 8;
            HintPreloadData(puVar2 + 0xe);
            operator_delete((void *)*puVar2);
            operator_delete((void *)puVar2[1]);
            operator_delete((void *)puVar2[2]);
            operator_delete((void *)puVar2[3]);
            operator_delete((void *)puVar2[4]);
            operator_delete((void *)puVar2[5]);
            operator_delete((void *)puVar2[6]);
            operator_delete((void *)puVar2[7]);
            puVar4 = puVar2 + 9;
            puVar2 = puVar3;
          } while (puVar4 < puVar7);
        }
        do {
          operator_delete((void *)*puVar2);
          bVar11 = puVar4 < puVar5;
          puVar2 = puVar4;
          puVar4 = puVar4 + 1;
        } while (bVar11);
        pvVar1 = *(void **)(iVar6 + 0x20);
      }
      operator_delete(pvVar1);
    }
    iVar6 = iVar6 + 0x48;
    if (iVar8 == iVar6) {
      piVar10 = piVar10 + 1;
      iVar6 = *piVar10;
      iVar8 = iVar6 + 0x1f8;
    }
  }
  return;
}

