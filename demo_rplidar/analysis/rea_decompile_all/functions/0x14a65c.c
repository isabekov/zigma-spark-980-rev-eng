// rea decompile_all
// name: FUN_0014a65c
// address: 0x14a65c
// body: available
// range: 0x14a65c-0x14a99f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14a99c to 0x18ca8 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014a65c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  void *pvVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  bool bVar18;
  
  if (*(void **)(param_1 + 0x238) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x238));
  }
  if (*(void **)(param_1 + 0x22c) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x22c));
  }
  piVar3 = *(int **)(param_1 + 0x200);
  if (piVar3 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar1 = *piVar3;
      bVar17 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar17);
    *piVar3 = iVar1 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar1 == 1) {
      FUN_0028289c(param_1 + 0x1ec);
    }
  }
  iVar1 = 0;
  *(undefined4 *)(param_1 + 0x20c) = 0;
  *(undefined4 *)(param_1 + 0x208) = 0;
  *(undefined4 *)(param_1 + 0x204) = 0;
  *(undefined4 *)(param_1 + 0x1fc) = 0;
  if (0 < *(int *)(param_1 + 0x1f0)) {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x214) + -4);
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x1f0));
  }
  *(undefined4 *)(param_1 + 0x200) = 0;
  if (*(int *)(param_1 + 0x218) != param_1 + 0x21c) {
    FUN_0027f94c();
  }
  if (*(void **)(param_1 + 0x1b0) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x1b0));
  }
  if (*(void **)(param_1 + 0x1a4) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x1a4));
  }
  FUN_0014a574(param_1 + 0x178,*(undefined4 *)(param_1 + 0x180));
  if (*(void **)(param_1 + 0x16c) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x16c));
  }
  pvVar6 = *(void **)(param_1 + 0x160);
  pvVar10 = *(void **)(param_1 + 0x164);
  if (pvVar6 != pvVar10) {
    do {
      if (*(void **)((int)pvVar6 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar6 + 4));
      }
      pvVar6 = (void *)((int)pvVar6 + 0x10);
    } while (pvVar10 != pvVar6);
    pvVar10 = *(void **)(param_1 + 0x160);
  }
  if (pvVar10 != (void *)0x0) {
    operator_delete(pvVar10);
  }
  pvVar6 = *(void **)(param_1 + 0x154);
  pvVar10 = *(void **)(param_1 + 0x158);
  if (pvVar6 != pvVar10) {
    do {
      if (*(void **)((int)pvVar6 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar6 + 4));
      }
      pvVar6 = (void *)((int)pvVar6 + 0x10);
    } while (pvVar10 != pvVar6);
    pvVar10 = *(void **)(param_1 + 0x154);
  }
  if (pvVar10 != (void *)0x0) {
    operator_delete(pvVar10);
  }
  piVar4 = *(int **)(param_1 + 0x140);
  piVar14 = *(int **)(param_1 + 0x150);
  iVar11 = *(int *)(param_1 + 0x134);
  iVar5 = *(int *)(param_1 + 0x13c);
  iVar15 = *(int *)(param_1 + 0x144);
  iVar1 = *(int *)(param_1 + 0x148);
  piVar3 = piVar4;
  while (piVar3 = piVar3 + 1, piVar3 < piVar14) {
    iVar16 = *piVar3;
    iVar7 = iVar16 + 0x200;
    do {
      if (*(void **)(iVar16 + 0x34) != (void *)0x0) {
        operator_delete(*(void **)(iVar16 + 0x34));
      }
      if (*(void **)(iVar16 + 0x28) != (void *)0x0) {
        operator_delete(*(void **)(iVar16 + 0x28));
      }
      iVar16 = iVar16 + 0x40;
    } while (iVar16 != iVar7);
  }
  if (piVar4 == piVar14) {
    for (; iVar11 != iVar15; iVar11 = iVar11 + 0x40) {
      if (*(void **)(iVar11 + 0x34) != (void *)0x0) {
        operator_delete(*(void **)(iVar11 + 0x34));
      }
      if (*(void **)(iVar11 + 0x28) != (void *)0x0) {
        operator_delete(*(void **)(iVar11 + 0x28));
      }
    }
  }
  else {
    for (; iVar11 != iVar5; iVar11 = iVar11 + 0x40) {
      if (*(void **)(iVar11 + 0x34) != (void *)0x0) {
        operator_delete(*(void **)(iVar11 + 0x34));
      }
      if (*(void **)(iVar11 + 0x28) != (void *)0x0) {
        operator_delete(*(void **)(iVar11 + 0x28));
      }
    }
    for (; iVar15 != iVar1; iVar1 = iVar1 + 0x40) {
      if (*(void **)(iVar1 + 0x34) != (void *)0x0) {
        operator_delete(*(void **)(iVar1 + 0x34));
      }
      if (*(void **)(iVar1 + 0x28) != (void *)0x0) {
        operator_delete(*(void **)(iVar1 + 0x28));
      }
    }
  }
  pvVar6 = *(void **)(param_1 + 300);
  if (pvVar6 != (void *)0x0) {
    puVar2 = *(undefined4 **)(param_1 + 0x140);
    puVar12 = (undefined4 *)(*(int *)(param_1 + 0x150) + 4);
    if (puVar2 < puVar12) {
      puVar13 = (undefined4 *)(*(int *)(param_1 + 0x150) + -0x18);
      puVar9 = puVar2 + 1;
      bVar18 = puVar9 <= puVar13;
      bVar17 = puVar13 == puVar9;
      if (bVar18 && !bVar17) {
        bVar18 = (undefined4 *)0x1a < puVar12;
        bVar17 = puVar12 == (undefined4 *)0x1b;
      }
      if (!bVar18 || bVar17) goto LAB_0014a86e;
      do {
        puVar8 = puVar2 + 8;
        HintPreloadData(puVar2 + 0xe);
        operator_delete((void *)*puVar2);
        operator_delete((void *)puVar2[1]);
        operator_delete((void *)puVar2[2]);
        operator_delete((void *)puVar2[3]);
        operator_delete((void *)puVar2[4]);
        operator_delete((void *)puVar2[5]);
        operator_delete((void *)puVar2[6]);
        operator_delete((void *)puVar2[7]);
        puVar9 = puVar2 + 9;
        puVar2 = puVar8;
      } while (puVar9 < puVar13);
      operator_delete((void *)*puVar8);
      puVar2 = puVar9;
      while (puVar2 < puVar12) {
        puVar9 = puVar2 + 1;
LAB_0014a86e:
        operator_delete((void *)*puVar2);
        puVar2 = puVar9;
      }
      pvVar6 = *(void **)(param_1 + 300);
    }
    operator_delete(pvVar6);
  }
  if (*(void **)(param_1 + 0x120) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x120));
  }
  if (*(void **)(param_1 + 0x114) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x114));
  }
  if (*(void **)(param_1 + 0x108) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x108));
  }
  if (*(int *)(param_1 + 0xe8) != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  if (*(void **)(param_1 + 0x90) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x90));
  }
  if (*(void **)(param_1 + 0x84) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x84));
  }
  if (*(void **)(param_1 + 0x78) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x78));
  }
  piVar3 = *(int **)(param_1 + 0x4c);
  if (piVar3 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar1 = *piVar3;
      bVar17 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar17);
    *piVar3 = iVar1 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar1 == 1) {
      FUN_0028289c(param_1 + 0x38);
    }
  }
  iVar1 = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  if (0 < *(int *)(param_1 + 0x3c)) {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x60) + -4);
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x3c));
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  if (*(int *)(param_1 + 100) != param_1 + 0x68) {
    FUN_0027f94c();
  }
  piVar3 = *(int **)(param_1 + 0x14);
  if (piVar3 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar1 = *piVar3;
      bVar17 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar17);
    *piVar3 = iVar1 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar1 == 1) {
      FUN_0028289c(param_1);
    }
  }
  iVar1 = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (0 < *(int *)(param_1 + 4)) {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x28) + -4);
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (*(int *)(param_1 + 0x2c) != param_1 + 0x30) {
    FUN_0027f94c();
  }
  return param_1;
}

