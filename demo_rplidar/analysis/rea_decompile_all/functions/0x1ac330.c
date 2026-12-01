// rea decompile_all
// name: FUN_001ac330
// address: 0x1ac330
// body: available
// range: 0x1ac330-0x1ac599 inclusive
// range: 0x1ac5fa-0x1ac601 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1ac586 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ac58a to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ac58e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ac592 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ac5fa to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ac5fe to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_001ac330(undefined4 *param_1,int param_2,int *param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined1 *puVar4;
  void *pvVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  undefined4 *local_3c;
  int local_38;
  
  if (param_2 != 0) {
    local_3c = param_1;
    local_38 = param_2;
    puVar2 = param_1;
    do {
      puVar14 = puVar2 + 6;
      if (local_3c != (undefined4 *)0x0) {
        HintPreloadData(local_3c + 7);
        HintPreloadData(puVar14);
        uVar9 = param_3[1] - *param_3;
        HintPreloadData(puVar14);
        HintPreloadData(puVar14);
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        pvVar3 = (void *)0x0;
        if ((int)uVar9 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar3 = operator_new(uVar9);
        }
        *puVar2 = pvVar3;
        puVar2[2] = uVar9 + (int)pvVar3;
        puVar2[1] = pvVar3;
        uVar9 = param_3[1] - *param_3;
        if (uVar9 >> 2 != 0) {
          pvVar3 = memmove(pvVar3,(void *)*param_3,uVar9);
        }
        iVar10 = param_3[4];
        iVar6 = param_3[3];
        puVar2[1] = (int)pvVar3 + uVar9;
        uVar11 = iVar10 - iVar6;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        uVar9 = ((int)uVar11 >> 2) * 0x3cf3cf3d;
        puVar4 = (undefined1 *)0x0;
        if (uVar9 != 0) {
          if (0x30c30c3 < uVar9) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          puVar4 = operator_new(uVar11);
        }
        puVar2[3] = puVar4;
        puVar2[5] = puVar4 + uVar11;
        puVar2[4] = puVar4;
        puVar13 = (undefined1 *)param_3[4];
        if ((undefined1 *)param_3[3] != puVar13) {
          puVar12 = (undefined1 *)param_3[3] + 0x30;
          do {
            if (puVar4 != (undefined1 *)0x0) {
              uVar1 = puVar12[-0x30];
              *(undefined4 *)(puVar4 + 4) = 0;
              iVar6 = *(int *)(puVar12 + -0x2c);
              *puVar4 = uVar1;
              *(undefined4 *)(puVar4 + 0xc) = 0;
              *(undefined4 *)(puVar4 + 0x10) = 0;
              *(undefined4 *)(puVar4 + 0x14) = 0;
              *(undefined4 *)(puVar4 + 0x18) = 0;
              *(undefined4 *)(puVar4 + 0x1c) = 0;
              *(undefined4 *)(puVar4 + 0x20) = 1;
              puVar4[0x24] = 1;
              if (iVar6 != 0) {
                if (0x1fffffff < *(uint *)(puVar12 + -0x14)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pvVar3 = operator_new(*(uint *)(puVar12 + -0x14) << 3);
                iVar6 = *(int *)(puVar12 + -0x14);
                *(void **)(puVar4 + 4) = pvVar3;
                memcpy(pvVar3,*(void **)(puVar12 + -0x2c),iVar6 << 3);
              }
              if (puVar4 + 8 != puVar12 + -0x28) {
                iVar6 = *(int *)(puVar12 + -0x18);
                pvVar3 = *(void **)(puVar4 + 0xc);
                if (iVar6 != *(int *)(puVar4 + 0x18)) {
                  operator_delete(pvVar3);
                  iVar6 = *(int *)(puVar12 + -0x18);
                  *(int *)(puVar4 + 0x18) = iVar6;
                  if (0x3fffffff < (uint)(iVar6 * 3)) {
                    /* WARNING: Subroutine does not return */
                    std::__throw_bad_alloc();
                  }
                  pvVar3 = operator_new(iVar6 * 0xc);
                  iVar10 = *(int *)(puVar4 + 0x18);
                  iVar6 = *(int *)(puVar12 + -0x18);
                  *(void **)(puVar4 + 0xc) = pvVar3;
                  *(int *)(puVar4 + 0x18) = iVar6;
                  pvVar5 = (void *)((int)pvVar3 + iVar10 * 4);
                  *(void **)(puVar4 + 0x10) = pvVar5;
                  *(void **)(puVar4 + 0x14) = (void *)(iVar10 * 4 + (int)pvVar5);
                }
                memcpy(pvVar3,*(void **)(puVar12 + -0x24),iVar6 * 0xc);
                uVar7 = *(undefined4 *)(puVar12 + -0x10);
                uVar1 = puVar12[-0xc];
                *(undefined4 *)(puVar4 + 0x1c) = *(undefined4 *)(puVar12 + -0x14);
                *(undefined4 *)(puVar4 + 0x20) = uVar7;
                puVar4[0x24] = uVar1;
              }
              *(undefined4 *)(puVar4 + 0x2c) = 0;
              iVar6 = *(int *)(puVar12 + -4);
              *(undefined4 *)(puVar4 + 0x34) = 0;
              *(undefined4 *)(puVar4 + 0x38) = 0;
              *(undefined4 *)(puVar4 + 0x3c) = 0;
              *(undefined4 *)(puVar4 + 0x40) = 0;
              *(undefined4 *)(puVar4 + 0x44) = 0;
              *(undefined4 *)(puVar4 + 0x48) = 1;
              puVar4[0x4c] = 1;
              if (iVar6 != 0) {
                if (0x1fffffff < *(uint *)(puVar12 + 0x14)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pvVar3 = operator_new(*(uint *)(puVar12 + 0x14) << 3);
                iVar6 = *(int *)(puVar12 + 0x14);
                *(void **)(puVar4 + 0x2c) = pvVar3;
                memcpy(pvVar3,*(void **)(puVar12 + -4),iVar6 << 3);
              }
              if (puVar12 != puVar4 + 0x30) {
                iVar6 = *(int *)(puVar12 + 0x10);
                pvVar3 = *(void **)(puVar4 + 0x34);
                if (iVar6 != *(int *)(puVar4 + 0x40)) {
                  operator_delete(pvVar3);
                  iVar6 = *(int *)(puVar12 + 0x10);
                  *(int *)(puVar4 + 0x40) = iVar6;
                  if (0x3fffffff < (uint)(iVar6 * 3)) {
                    /* WARNING: Subroutine does not return */
                    std::__throw_bad_alloc();
                  }
                  pvVar3 = operator_new(iVar6 * 0xc);
                  iVar10 = *(int *)(puVar4 + 0x40);
                  iVar6 = *(int *)(puVar12 + 0x10);
                  *(void **)(puVar4 + 0x34) = pvVar3;
                  *(int *)(puVar4 + 0x40) = iVar6;
                  pvVar5 = (void *)((int)pvVar3 + iVar10 * 4);
                  *(void **)(puVar4 + 0x38) = pvVar5;
                  *(void **)(puVar4 + 0x3c) = (void *)(iVar10 * 4 + (int)pvVar5);
                }
                memcpy(pvVar3,*(void **)(puVar12 + 4),iVar6 * 0xc);
                uVar7 = *(undefined4 *)(puVar12 + 0x18);
                uVar1 = puVar12[0x1c];
                *(undefined4 *)(puVar4 + 0x44) = *(undefined4 *)(puVar12 + 0x14);
                *(undefined4 *)(puVar4 + 0x48) = uVar7;
                puVar4[0x4c] = uVar1;
              }
            }
            puVar8 = puVar12 + 0x24;
            puVar4 = puVar4 + 0x54;
            puVar12 = puVar12 + 0x54;
          } while (puVar13 != puVar8);
        }
        puVar2[4] = puVar4;
      }
      param_1 = local_3c + 6;
      local_38 = local_38 + -1;
      local_3c = param_1;
      puVar2 = puVar14;
    } while (local_38 != 0);
  }
  return param_1;
}

