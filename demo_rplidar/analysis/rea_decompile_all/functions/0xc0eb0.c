// rea decompile_all
// name: FUN_000c0eb0
// address: 0xc0eb0
// body: available
// range: 0xc0eb0-0xc1051 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc1046 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000c0eb0(undefined4 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  void *pvVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined1 *local_34;
  uint local_30;
  undefined1 *local_2c;
  
  puVar14 = (undefined1 *)*param_1;
  puVar2 = (undefined1 *)param_1[1];
  iVar6 = (int)puVar2 - (int)puVar14;
  local_30 = iVar6 >> 5;
  if (local_30 == 0) {
    local_30 = 0x20;
  }
  else if ((CARRY4(local_30,local_30)) || (0x7ffffff < local_30 * 2)) {
    local_30 = 0xffffffe0;
  }
  else {
    if (local_30 * 2 == 0) {
      local_34 = (undefined1 *)0x0;
      local_30 = 0;
      goto LAB_000c0ef8;
    }
    local_30 = local_30 << 6;
  }
  local_34 = operator_new(local_30);
  puVar14 = (undefined1 *)*param_1;
  puVar2 = (undefined1 *)param_1[1];
  iVar6 = (int)puVar2 - (int)puVar14;
LAB_000c0ef8:
  puVar9 = local_34 + iVar6;
  if (puVar9 != (undefined1 *)0x0) {
    iVar5 = *(int *)(param_2 + 0x18);
    iVar3 = *(int *)(param_2 + 0x14);
    local_34[iVar6] = *param_2;
    uVar7 = *(undefined4 *)(param_2 + 4);
    uVar11 = iVar5 - iVar3;
    uVar16 = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(puVar9 + 0x14) = 0;
    *(undefined4 *)(puVar9 + 4) = uVar7;
    uVar8 = ((int)uVar11 >> 2) * -0x45d1745d;
    *(undefined4 *)(puVar9 + 8) = uVar16;
    uVar7 = *(undefined4 *)(param_2 + 0x10);
    uVar16 = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(puVar9 + 0x18) = 0;
    *(undefined4 *)(puVar9 + 0x10) = uVar7;
    *(undefined4 *)(puVar9 + 0xc) = uVar16;
    *(undefined4 *)(puVar9 + 0x1c) = 0;
    pvVar4 = (void *)0x0;
    if (uVar8 != 0) {
      if (0x5d1745d < uVar8) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      pvVar4 = operator_new(uVar11);
      iVar5 = *(int *)(param_2 + 0x18);
      iVar3 = *(int *)(param_2 + 0x14);
    }
    *(void **)(puVar9 + 0x14) = pvVar4;
    *(uint *)(puVar9 + 0x1c) = uVar11 + (int)pvVar4;
    *(void **)(puVar9 + 0x18) = pvVar4;
    uVar7 = FUN_000c0c5c(iVar3,iVar5,pvVar4);
    *(undefined4 *)(puVar9 + 0x18) = uVar7;
    puVar14 = (undefined1 *)*param_1;
    puVar2 = (undefined1 *)param_1[1];
  }
  if (puVar14 == puVar2) {
    local_2c = local_34 + 0x20;
  }
  else {
    puVar9 = local_34;
    puVar13 = puVar14;
    do {
      if (puVar9 != (undefined1 *)0x0) {
        uVar7 = *(undefined4 *)(puVar13 + 4);
        uVar1 = *puVar13;
        *(undefined4 *)(puVar9 + 8) = *(undefined4 *)(puVar13 + 8);
        uVar16 = *(undefined4 *)(puVar13 + 0xc);
        *(undefined4 *)(puVar9 + 4) = uVar7;
        *puVar9 = uVar1;
        *(undefined4 *)(puVar9 + 0xc) = uVar16;
        uVar16 = *(undefined4 *)(puVar13 + 0x10);
        *(undefined4 *)(puVar9 + 0x18) = 0;
        *(undefined4 *)(puVar9 + 0x1c) = 0;
        *(undefined4 *)(puVar9 + 0x14) = 0;
        uVar7 = *(undefined4 *)(puVar13 + 0x14);
        *(undefined4 *)(puVar9 + 0x10) = uVar16;
        *(undefined4 *)(puVar9 + 0x14) = uVar7;
        *(undefined4 *)(puVar13 + 0x14) = 0;
        uVar7 = *(undefined4 *)(puVar9 + 0x18);
        *(undefined4 *)(puVar9 + 0x18) = *(undefined4 *)(puVar13 + 0x18);
        *(undefined4 *)(puVar13 + 0x18) = uVar7;
        uVar7 = *(undefined4 *)(puVar9 + 0x1c);
        *(undefined4 *)(puVar9 + 0x1c) = *(undefined4 *)(puVar13 + 0x1c);
        *(undefined4 *)(puVar13 + 0x1c) = uVar7;
      }
      puVar13 = puVar13 + 0x20;
      puVar9 = puVar9 + 0x20;
    } while (puVar13 != puVar2);
    local_2c = local_34 + (int)(puVar13 + (0x40 - (int)(puVar14 + 0x20)));
    puVar2 = puVar14 + 0x20;
    while( true ) {
      pvVar4 = *(void **)(puVar14 + 0x14);
      pvVar12 = *(void **)(puVar14 + 0x18);
      HintPreloadData(puVar14 + 0x98);
      if (pvVar4 != pvVar12) {
        do {
          puVar15 = *(undefined4 **)((int)pvVar4 + 0x20);
          puVar10 = *(undefined4 **)((int)pvVar4 + 0x24);
          if (puVar15 != puVar10) {
            do {
              if ((void *)*puVar15 != (void *)0x0) {
                operator_delete((void *)*puVar15);
              }
              puVar15 = puVar15 + 5;
            } while (puVar10 != puVar15);
            puVar10 = *(undefined4 **)((int)pvVar4 + 0x20);
          }
          if (puVar10 != (undefined4 *)0x0) {
            operator_delete(puVar10);
          }
          pvVar4 = (void *)((int)pvVar4 + 0x2c);
        } while (pvVar12 != pvVar4);
        pvVar12 = *(void **)(puVar14 + 0x14);
      }
      if (pvVar12 != (void *)0x0) {
        operator_delete(pvVar12);
      }
      if (puVar2 == puVar13) break;
      puVar14 = puVar2;
      puVar2 = puVar2 + 0x20;
    }
    puVar2 = (undefined1 *)*param_1;
  }
  if (puVar2 != (undefined1 *)0x0) {
    operator_delete(puVar2);
  }
  *param_1 = local_34;
  param_1[2] = local_34 + local_30;
  param_1[1] = local_2c;
  return;
}

