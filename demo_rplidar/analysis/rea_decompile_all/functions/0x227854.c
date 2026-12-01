// rea decompile_all
// name: FUN_00227854
// address: 0x227854
// body: available
// range: 0x227854-0x227bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00227b04) */
/* WARNING: Removing unreachable block (ram,0x00227b7c) */
/* WARNING: Removing unreachable block (ram,0x00227b80) */
/* WARNING: Removing unreachable block (ram,0x00227b98) */
/* WARNING: Removing unreachable block (ram,0x00227bac) */
/* WARNING: Removing unreachable block (ram,0x00227b8c) */
/* WARNING: Removing unreachable block (ram,0x00227b92) */

int FUN_00227854(int param_1)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  void *pvVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  bool bVar12;
  
  if (*(void **)(param_1 + 0x5b0) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x5b0));
  }
  if (*(code **)(param_1 + 0x5a0) != (code *)0x0) {
    (**(code **)(param_1 + 0x5a0))(param_1 + 0x598,param_1 + 0x598,3);
  }
  puVar4 = (undefined4 *)(param_1 + 0x594);
  while (puVar4 != (undefined4 *)(param_1 + 0x570)) {
    while( true ) {
      puVar4 = puVar4 + -3;
      if ((void *)*puVar4 == (void *)0x0) break;
      operator_delete((void *)*puVar4);
      if (puVar4 == (undefined4 *)(param_1 + 0x570)) goto LAB_00227898;
    }
  }
LAB_00227898:
  FUN_00223858(param_1 + 0x418,*(undefined4 *)(param_1 + 0x420));
  FUN_000ef44c(param_1 + 0x400,*(undefined4 *)(param_1 + 0x408));
  if (*(void **)(param_1 + 1000) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 1000));
  }
  if (*(void **)(param_1 + 0x3dc) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x3dc));
  }
  pvVar8 = *(void **)(param_1 + 0x3c8);
  if (pvVar8 != (void *)0x0) {
    pvVar1 = *(void **)((int)pvVar8 + 0xf0);
    if (pvVar1 != (void *)0x0) {
      puVar4 = *(undefined4 **)((int)pvVar8 + 0x104);
      puVar9 = (undefined4 *)(*(int *)((int)pvVar8 + 0x114) + 4);
      if (puVar4 < puVar9) {
        puVar10 = (undefined4 *)(*(int *)((int)pvVar8 + 0x114) + -0x18);
        puVar6 = puVar4 + 1;
        if (puVar9 < &DAT_0000001c || puVar10 <= puVar6) goto LAB_00227962;
        do {
          puVar5 = puVar4 + 8;
          HintPreloadData(puVar4 + 0xe);
          operator_delete((void *)*puVar4);
          operator_delete((void *)puVar4[1]);
          operator_delete((void *)puVar4[2]);
          operator_delete((void *)puVar4[3]);
          operator_delete((void *)puVar4[4]);
          operator_delete((void *)puVar4[5]);
          operator_delete((void *)puVar4[6]);
          operator_delete((void *)puVar4[7]);
          puVar6 = puVar4 + 9;
          puVar4 = puVar5;
        } while (puVar6 < puVar10);
        operator_delete((void *)*puVar5);
        puVar4 = puVar6;
        while (puVar4 < puVar9) {
          puVar6 = puVar4 + 1;
LAB_00227962:
          operator_delete((void *)*puVar4);
          puVar4 = puVar6;
        }
        pvVar1 = *(void **)((int)pvVar8 + 0xf0);
      }
      operator_delete(pvVar1);
    }
    if (*(void **)((int)pvVar8 + 0x98) != (void *)0x0) {
      operator_delete(*(void **)((int)pvVar8 + 0x98));
    }
    if (*(void **)((int)pvVar8 + 0x94) != (void *)0x0) {
      operator_delete(*(void **)((int)pvVar8 + 0x94));
    }
    if (*(void **)((int)pvVar8 + 0x90) != (void *)0x0) {
      operator_delete(*(void **)((int)pvVar8 + 0x90));
    }
    pvVar1 = *(void **)((int)pvVar8 + 0x68);
    if (pvVar1 != (void *)0x0) {
      puVar4 = *(undefined4 **)((int)pvVar8 + 0x7c);
      puVar9 = (undefined4 *)(*(int *)((int)pvVar8 + 0x8c) + 4);
      if (puVar4 < puVar9) {
        puVar10 = (undefined4 *)(*(int *)((int)pvVar8 + 0x8c) + -0x18);
        puVar6 = puVar4 + 1;
        if (puVar9 < &DAT_0000001c || puVar10 <= puVar6) goto LAB_00227a26;
        do {
          puVar5 = puVar4 + 8;
          HintPreloadData(puVar4 + 0xe);
          operator_delete((void *)*puVar4);
          operator_delete((void *)puVar4[1]);
          operator_delete((void *)puVar4[2]);
          operator_delete((void *)puVar4[3]);
          operator_delete((void *)puVar4[4]);
          operator_delete((void *)puVar4[5]);
          operator_delete((void *)puVar4[6]);
          operator_delete((void *)puVar4[7]);
          puVar6 = puVar4 + 9;
          puVar4 = puVar5;
        } while (puVar6 < puVar10);
        operator_delete((void *)*puVar5);
        puVar4 = puVar6;
        while (puVar4 < puVar9) {
          puVar6 = puVar4 + 1;
LAB_00227a26:
          operator_delete((void *)*puVar4);
          puVar4 = puVar6;
        }
        pvVar1 = *(void **)((int)pvVar8 + 0x68);
      }
      operator_delete(pvVar1);
    }
    pvVar1 = *(void **)((int)pvVar8 + 8);
    if (pvVar1 != (void *)0x0) {
      puVar4 = *(undefined4 **)((int)pvVar8 + 0x1c);
      puVar9 = (undefined4 *)(*(int *)((int)pvVar8 + 0x2c) + 4);
      if (puVar4 < puVar9) {
        puVar10 = (undefined4 *)(*(int *)((int)pvVar8 + 0x2c) + -0x18);
        puVar6 = puVar4 + 1;
        bVar12 = puVar6 <= puVar10;
        bVar11 = puVar10 == puVar6;
        if (bVar12 && !bVar11) {
          bVar12 = (undefined4 *)0x1a < puVar9;
          bVar11 = puVar9 == (undefined4 *)0x1b;
        }
        if (!bVar12 || bVar11) goto LAB_00227ac4;
        do {
          puVar5 = puVar4 + 8;
          HintPreloadData(puVar4 + 0xe);
          operator_delete((void *)*puVar4);
          operator_delete((void *)puVar4[1]);
          operator_delete((void *)puVar4[2]);
          operator_delete((void *)puVar4[3]);
          operator_delete((void *)puVar4[4]);
          operator_delete((void *)puVar4[5]);
          operator_delete((void *)puVar4[6]);
          operator_delete((void *)puVar4[7]);
          puVar6 = puVar4 + 9;
          puVar4 = puVar5;
        } while (puVar6 < puVar10);
        operator_delete((void *)*puVar5);
        puVar4 = puVar6;
        while (puVar4 < puVar9) {
          puVar6 = puVar4 + 1;
LAB_00227ac4:
          operator_delete((void *)*puVar4);
          puVar4 = puVar6;
        }
        pvVar1 = *(void **)((int)pvVar8 + 8);
      }
      operator_delete(pvVar1);
    }
    operator_delete(pvVar8);
  }
  FUN_00236bc0(param_1 + 0x1f8);
  if (*(int **)(param_1 + 0x118) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x118) + 4))();
  }
  pvVar8 = *(void **)(param_1 + 0x10c);
  pvVar1 = *(void **)(param_1 + 0x110);
  if (pvVar8 != pvVar1) {
    do {
      while( true ) {
        piVar7 = *(int **)((int)pvVar8 + 4);
        HintPreloadData((int)pvVar8 + 0x1c);
        if (piVar7 != (int *)0x0) break;
LAB_00227b06:
        pvVar8 = (void *)((int)pvVar8 + 8);
        if (pvVar1 == pvVar8) goto LAB_00227b66;
      }
      piVar3 = piVar7 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar11 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar11);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 != 1) goto LAB_00227b06;
      (**(code **)(*piVar7 + 8))(piVar7);
      DataMemoryBarrier(0x1b);
      piVar3 = piVar7 + 2;
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar11 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar11);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 != 1) goto LAB_00227b06;
      pvVar8 = (void *)((int)pvVar8 + 8);
      (**(code **)(*piVar7 + 0xc))(piVar7);
    } while (pvVar1 != pvVar8);
LAB_00227b66:
    pvVar1 = *(void **)(param_1 + 0x10c);
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  return param_1;
}

