// rea decompile_all
// name: FUN_001ace58
// address: 0x1ace58
// body: available
// range: 0x1ace58-0x1ad0e1 inclusive
// range: 0x1ad146-0x1ad14d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1ad0ce to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ad0d2 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ad0d6 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ad0da to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ad146 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ad14a to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_001ace58(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *local_40;
  undefined1 *local_3c;
  int local_38;
  
  if (param_2 != 0) {
    puVar14 = param_1 + 8;
    local_40 = param_1;
    local_38 = param_2;
    puVar2 = param_1;
    do {
      puVar13 = puVar2 + 7;
      if (local_40 != (undefined4 *)0x0) {
        HintPreloadData(puVar14);
        uVar8 = param_3[2] - param_3[1];
        HintPreloadData(puVar14);
        *puVar2 = *param_3;
        HintPreloadData(puVar13);
        HintPreloadData(puVar13);
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        pvVar3 = (void *)0x0;
        if ((int)uVar8 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)uVar8 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar3 = operator_new(uVar8);
        }
        puVar2[1] = pvVar3;
        puVar2[3] = uVar8 + (int)pvVar3;
        puVar2[2] = pvVar3;
        uVar8 = param_3[2] - (int)param_3[1];
        if (uVar8 >> 2 != 0) {
          pvVar3 = memmove(pvVar3,(void *)param_3[1],uVar8);
        }
        iVar5 = param_3[4];
        iVar9 = param_3[5];
        puVar2[2] = (int)pvVar3 + uVar8;
        puVar2[4] = 0;
        uVar10 = iVar9 - iVar5;
        puVar2[5] = 0;
        puVar2[6] = 0;
        uVar8 = ((int)uVar10 >> 2) * 0x3cf3cf3d;
        if (uVar8 == 0) {
          local_3c = (undefined1 *)0x0;
        }
        else {
          if (0x30c30c3 < uVar8) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          local_3c = operator_new(uVar10);
        }
        puVar2[4] = local_3c;
        puVar2[6] = local_3c + uVar10;
        puVar2[5] = local_3c;
        puVar12 = (undefined1 *)param_3[5];
        if ((undefined1 *)param_3[4] != puVar12) {
          puVar11 = (undefined1 *)param_3[4] + 0x30;
          do {
            if (local_3c != (undefined1 *)0x0) {
              uVar1 = puVar11[-0x30];
              *(undefined4 *)(local_3c + 4) = 0;
              iVar5 = *(int *)(puVar11 + -0x2c);
              *local_3c = uVar1;
              *(undefined4 *)(local_3c + 0xc) = 0;
              *(undefined4 *)(local_3c + 0x10) = 0;
              *(undefined4 *)(local_3c + 0x14) = 0;
              *(undefined4 *)(local_3c + 0x18) = 0;
              *(undefined4 *)(local_3c + 0x1c) = 0;
              *(undefined4 *)(local_3c + 0x20) = 1;
              local_3c[0x24] = 1;
              if (iVar5 != 0) {
                if (0x1fffffff < *(uint *)(puVar11 + -0x14)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pvVar3 = operator_new(*(uint *)(puVar11 + -0x14) << 3);
                iVar5 = *(int *)(puVar11 + -0x14);
                *(void **)(local_3c + 4) = pvVar3;
                memcpy(pvVar3,*(void **)(puVar11 + -0x2c),iVar5 << 3);
              }
              if (local_3c + 8 != puVar11 + -0x28) {
                iVar5 = *(int *)(puVar11 + -0x18);
                pvVar3 = *(void **)(local_3c + 0xc);
                if (iVar5 != *(int *)(local_3c + 0x18)) {
                  operator_delete(pvVar3);
                  iVar5 = *(int *)(puVar11 + -0x18);
                  *(int *)(local_3c + 0x18) = iVar5;
                  if (0x3fffffff < (uint)(iVar5 * 3)) {
                    /* WARNING: Subroutine does not return */
                    std::__throw_bad_alloc();
                  }
                  pvVar3 = operator_new(iVar5 * 0xc);
                  iVar9 = *(int *)(local_3c + 0x18);
                  iVar5 = *(int *)(puVar11 + -0x18);
                  *(void **)(local_3c + 0xc) = pvVar3;
                  *(int *)(local_3c + 0x18) = iVar5;
                  pvVar4 = (void *)((int)pvVar3 + iVar9 * 4);
                  *(void **)(local_3c + 0x10) = pvVar4;
                  *(void **)(local_3c + 0x14) = (void *)(iVar9 * 4 + (int)pvVar4);
                }
                memcpy(pvVar3,*(void **)(puVar11 + -0x24),iVar5 * 0xc);
                uVar6 = *(undefined4 *)(puVar11 + -0x10);
                uVar1 = puVar11[-0xc];
                *(undefined4 *)(local_3c + 0x1c) = *(undefined4 *)(puVar11 + -0x14);
                *(undefined4 *)(local_3c + 0x20) = uVar6;
                local_3c[0x24] = uVar1;
              }
              *(undefined4 *)(local_3c + 0x2c) = 0;
              iVar5 = *(int *)(puVar11 + -4);
              *(undefined4 *)(local_3c + 0x34) = 0;
              *(undefined4 *)(local_3c + 0x38) = 0;
              *(undefined4 *)(local_3c + 0x3c) = 0;
              *(undefined4 *)(local_3c + 0x40) = 0;
              *(undefined4 *)(local_3c + 0x44) = 0;
              *(undefined4 *)(local_3c + 0x48) = 1;
              local_3c[0x4c] = 1;
              if (iVar5 != 0) {
                if (0x1fffffff < *(uint *)(puVar11 + 0x14)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pvVar3 = operator_new(*(uint *)(puVar11 + 0x14) << 3);
                iVar5 = *(int *)(puVar11 + 0x14);
                *(void **)(local_3c + 0x2c) = pvVar3;
                memcpy(pvVar3,*(void **)(puVar11 + -4),iVar5 << 3);
              }
              if (puVar11 != local_3c + 0x30) {
                iVar5 = *(int *)(puVar11 + 0x10);
                pvVar3 = *(void **)(local_3c + 0x34);
                if (iVar5 != *(int *)(local_3c + 0x40)) {
                  operator_delete(pvVar3);
                  iVar5 = *(int *)(puVar11 + 0x10);
                  *(int *)(local_3c + 0x40) = iVar5;
                  if (0x3fffffff < (uint)(iVar5 * 3)) {
                    /* WARNING: Subroutine does not return */
                    std::__throw_bad_alloc();
                  }
                  pvVar3 = operator_new(iVar5 * 0xc);
                  iVar9 = *(int *)(local_3c + 0x40);
                  iVar5 = *(int *)(puVar11 + 0x10);
                  *(void **)(local_3c + 0x34) = pvVar3;
                  *(int *)(local_3c + 0x40) = iVar5;
                  pvVar4 = (void *)((int)pvVar3 + iVar9 * 4);
                  *(void **)(local_3c + 0x38) = pvVar4;
                  *(void **)(local_3c + 0x3c) = (void *)(iVar9 * 4 + (int)pvVar4);
                }
                memcpy(pvVar3,*(void **)(puVar11 + 4),iVar5 * 0xc);
                uVar6 = *(undefined4 *)(puVar11 + 0x18);
                uVar1 = puVar11[0x1c];
                *(undefined4 *)(local_3c + 0x44) = *(undefined4 *)(puVar11 + 0x14);
                *(undefined4 *)(local_3c + 0x48) = uVar6;
                local_3c[0x4c] = uVar1;
              }
            }
            puVar7 = puVar11 + 0x24;
            local_3c = local_3c + 0x54;
            puVar11 = puVar11 + 0x54;
          } while (puVar12 != puVar7);
        }
        puVar2[5] = local_3c;
      }
      param_1 = local_40 + 7;
      puVar14 = puVar14 + 7;
      local_38 = local_38 + -1;
      local_40 = param_1;
      puVar2 = puVar13;
    } while (local_38 != 0);
  }
  return param_1;
}

