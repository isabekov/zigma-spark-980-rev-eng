// rea decompile_all
// name: FUN_000afa0c
// address: 0xafa0c
// body: available
// range: 0xafa0c-0xafb15 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000afa0c(int param_1)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_34;
  
  iVar10 = *(int *)(param_1 + 0xe68);
  iVar8 = *(int *)(param_1 + 0xe64);
  for (iVar9 = iVar8; iVar9 != iVar10; iVar9 = iVar9 + 0x20) {
    pvVar5 = *(void **)(iVar9 + 0x14);
    pvVar7 = *(void **)(iVar9 + 0x18);
    HintPreloadData(iVar9 + 0x98);
    if (pvVar5 != pvVar7) {
      do {
        puVar3 = *(undefined4 **)((int)pvVar5 + 0x20);
        puVar4 = *(undefined4 **)((int)pvVar5 + 0x24);
        if (puVar3 != puVar4) {
          do {
            pvVar2 = (void *)*puVar3;
            puVar3 = puVar3 + 5;
            if (pvVar2 != (void *)0x0) {
              operator_delete(pvVar2);
            }
          } while (puVar4 != puVar3);
          puVar4 = *(undefined4 **)((int)pvVar5 + 0x20);
        }
        if (puVar4 != (undefined4 *)0x0) {
          operator_delete(puVar4);
        }
        pvVar5 = (void *)((int)pvVar5 + 0x2c);
      } while (pvVar7 != pvVar5);
      pvVar7 = *(void **)(iVar9 + 0x14);
    }
    if (pvVar7 != (void *)0x0) {
      operator_delete(pvVar7);
    }
  }
  iVar10 = *(int *)(param_1 + 0xe70);
  iVar9 = *(int *)(param_1 + 0xe74);
  *(int *)(param_1 + 0xe68) = iVar8;
  if (iVar10 != iVar9) {
    iVar8 = iVar10 + 0x28;
    local_34 = iVar10;
    do {
      pvVar5 = *(void **)(iVar8 + -0x28);
      pvVar7 = *(void **)(local_34 + 4);
      HintPreloadData(iVar8);
      if (pvVar5 != pvVar7) {
        do {
          pvVar2 = *(void **)((int)pvVar5 + 0x14);
          pvVar6 = *(void **)((int)pvVar5 + 0x18);
          HintPreloadData((int)pvVar5 + 0x98);
          if (pvVar2 != pvVar6) {
            do {
              puVar4 = *(undefined4 **)((int)pvVar2 + 0x20);
              puVar3 = *(undefined4 **)((int)pvVar2 + 0x24);
              if (puVar4 != puVar3) {
                do {
                  pvVar1 = (void *)*puVar4;
                  puVar4 = puVar4 + 5;
                  if (pvVar1 != (void *)0x0) {
                    operator_delete(pvVar1);
                  }
                } while (puVar3 != puVar4);
                puVar3 = *(undefined4 **)((int)pvVar2 + 0x20);
              }
              if (puVar3 != (undefined4 *)0x0) {
                operator_delete(puVar3);
              }
              pvVar2 = (void *)((int)pvVar2 + 0x2c);
            } while (pvVar6 != pvVar2);
            pvVar6 = *(void **)((int)pvVar5 + 0x14);
          }
          if (pvVar6 != (void *)0x0) {
            operator_delete(pvVar6);
          }
          pvVar5 = (void *)((int)pvVar5 + 0x20);
        } while (pvVar7 != pvVar5);
        pvVar7 = *(void **)(iVar8 + -0x28);
      }
      if (pvVar7 != (void *)0x0) {
        operator_delete(pvVar7);
      }
      iVar8 = iVar8 + 0xc;
      local_34 = local_34 + 0xc;
    } while (iVar9 != local_34);
  }
  *(int *)(param_1 + 0xe74) = iVar10;
  return;
}

