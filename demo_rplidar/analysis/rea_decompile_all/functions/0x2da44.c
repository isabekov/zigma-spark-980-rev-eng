// rea decompile_all
// name: FUN_0002da44
// address: 0x2da44
// body: available
// range: 0x2da44-0x2dae9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0002da44(undefined4 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 *puVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  undefined4 *puVar9;
  int iVar10;
  
  pvVar2 = (void *)param_1[1];
  pvVar8 = (void *)*param_1;
  if (pvVar8 != pvVar2) {
    iVar10 = (int)pvVar8 + 0x28;
    do {
      pvVar6 = *(void **)(iVar10 + -0x28);
      pvVar7 = *(void **)((int)pvVar8 + 4);
      HintPreloadData(iVar10);
      if (pvVar6 != pvVar7) {
        do {
          pvVar4 = *(void **)((int)pvVar6 + 0x14);
          pvVar5 = *(void **)((int)pvVar6 + 0x18);
          HintPreloadData((int)pvVar6 + 0x98);
          if (pvVar4 != pvVar5) {
            do {
              puVar9 = *(undefined4 **)((int)pvVar4 + 0x20);
              puVar3 = *(undefined4 **)((int)pvVar4 + 0x24);
              if (puVar9 != puVar3) {
                do {
                  pvVar1 = (void *)*puVar9;
                  puVar9 = puVar9 + 5;
                  if (pvVar1 != (void *)0x0) {
                    operator_delete(pvVar1);
                  }
                } while (puVar3 != puVar9);
                puVar3 = *(undefined4 **)((int)pvVar4 + 0x20);
              }
              if (puVar3 != (undefined4 *)0x0) {
                operator_delete(puVar3);
              }
              pvVar4 = (void *)((int)pvVar4 + 0x2c);
            } while (pvVar5 != pvVar4);
            pvVar5 = *(void **)((int)pvVar6 + 0x14);
          }
          if (pvVar5 != (void *)0x0) {
            operator_delete(pvVar5);
          }
          pvVar6 = (void *)((int)pvVar6 + 0x20);
        } while (pvVar7 != pvVar6);
        pvVar7 = *(void **)(iVar10 + -0x28);
      }
      if (pvVar7 != (void *)0x0) {
        operator_delete(pvVar7);
      }
      pvVar8 = (void *)((int)pvVar8 + 0xc);
      iVar10 = iVar10 + 0xc;
    } while (pvVar2 != pvVar8);
    pvVar2 = (void *)*param_1;
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  return param_1;
}

