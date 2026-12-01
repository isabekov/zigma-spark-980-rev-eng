// rea decompile_all
// name: FUN_0023a3ec
// address: 0x23a3ec
// body: available
// range: 0x23a3ec-0x23a6cd inclusive
// range: 0x23a6d0-0x23a6d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x23a6ac to 0x19838 <EXTERNAL>::__cxa_end_cleanup (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x23a6b4 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0023a3ec(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int local_50;
  int *local_4c;
  int local_38;
  uint local_34;
  uint local_30 [3];
  
  iVar2 = *(int *)(param_3 + 0x18);
  if (iVar2 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return param_1;
  }
  piVar1 = *(int **)(param_3 + 0x20);
  if (iVar2 < 3) {
    iVar9 = 0;
    uVar12 = 0;
  }
  else {
    iVar9 = 0;
    uVar12 = 0;
    piVar13 = piVar1;
    do {
      iVar9 = iVar9 + 2;
      HintPreloadData(piVar13 + 0x39);
      iVar11 = (piVar13[3] - piVar13[2]) + 1;
      iVar5 = (piVar13[5] - piVar13[4]) + 1;
      uVar12 = (piVar13[7] - piVar13[6]) * iVar5 + iVar5 +
               (piVar13[1] - *piVar13) * iVar11 + iVar11 + uVar12;
      piVar13 = piVar13 + 8;
    } while ((iVar2 - 3U & 0xfffffffe) + 2 != iVar9);
  }
  piVar13 = piVar1 + iVar9 * 4;
  do {
    piVar10 = piVar13 + 4;
    iVar9 = (piVar13[1] - *piVar13) + 1;
    uVar12 = uVar12 + (piVar13[3] - piVar13[2]) * iVar9 + iVar9;
    piVar13 = piVar10;
  } while (piVar1 + iVar2 * 4 != piVar10);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (0x15555555 < uVar12) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  piVar13 = (int *)0x0;
  if (uVar12 != 0) {
    piVar13 = operator_new(uVar12 * 0xc);
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1);
    }
    iVar2 = *(int *)(param_3 + 0x18);
    param_1[2] = piVar13 + uVar12 * 3;
    *param_1 = piVar13;
    param_1[1] = piVar13;
    if (iVar2 == 0) {
      local_34 = 0;
      goto LAB_0023a676;
    }
    piVar1 = *(int **)(param_3 + 0x20);
  }
  local_50 = 0;
  piVar10 = piVar13;
  do {
    piVar4 = piVar1 + local_50 * 4;
    iVar5 = piVar1[local_50 * 4];
    iVar9 = piVar4[1];
    if (iVar5 <= iVar9) {
      iVar2 = piVar4[3];
      do {
        iVar11 = piVar4[2];
        if (iVar11 <= iVar2) {
          piVar7 = (int *)param_1[2];
          do {
            while( true ) {
              if (piVar13 != piVar7) break;
              iVar2 = (int)piVar13 - (int)piVar10;
              iVar9 = iVar2 >> 2;
              uVar8 = iVar9 * -0x55555555;
              if (uVar8 == 0) {
                uVar8 = 0xc;
LAB_0023a558:
                piVar1 = operator_new(uVar8);
                piVar13 = (int *)param_1[1];
                piVar7 = (int *)(uVar8 + (int)piVar1);
                iVar2 = (int)piVar13 - (int)*param_1;
                piVar6 = piVar1 + 3;
                local_4c = (int *)*param_1;
              }
              else {
                if ((CARRY4(uVar8,uVar8)) || (0x15555555 < (uint)(iVar9 * 0x55555556))) {
                  uVar8 = 0xfffffffc;
                  goto LAB_0023a558;
                }
                if (iVar9 * 0x55555556 != 0) {
                  uVar8 = iVar9 * 8;
                  goto LAB_0023a558;
                }
                piVar6 = (int *)&DAT_0000000c;
                piVar7 = (int *)0x0;
                piVar1 = (int *)0x0;
                local_4c = piVar10;
              }
              piVar10 = piVar1;
              puVar3 = (undefined1 *)((int)piVar10 + iVar2);
              if (puVar3 != (undefined1 *)0x0) {
                *(int *)((int)piVar10 + iVar2) = local_50;
                *(short *)(puVar3 + 4) = (short)iVar5;
                *(short *)(puVar3 + 6) = (short)iVar11;
                *(undefined4 *)(puVar3 + 8) = 0;
              }
              if (piVar13 != local_4c) {
                piVar1 = piVar10;
                piVar4 = local_4c;
                do {
                  if (piVar1 != (int *)0x0) {
                    iVar2 = piVar4[1];
                    iVar9 = piVar4[2];
                    *piVar1 = *piVar4;
                    piVar1[1] = iVar2;
                    piVar1[2] = iVar9;
                  }
                  piVar4 = piVar4 + 3;
                  piVar1 = piVar1 + 3;
                } while (piVar4 != piVar13);
                piVar6 = piVar10 + ((((uint)((int)piVar4 - (int)(local_4c + 3)) >> 2) * 0x2aaaaaab &
                                    0x3fffffff) + 1) * 3 + 3;
              }
              if (local_4c != (int *)0x0) {
                operator_delete(local_4c);
              }
              piVar1 = *(int **)(param_3 + 0x20);
              iVar11 = iVar11 + 1;
              *param_1 = piVar10;
              param_1[1] = piVar6;
              piVar4 = piVar1 + local_50 * 4;
              param_1[2] = piVar7;
              iVar2 = piVar4[3];
              piVar13 = piVar6;
              if (iVar2 < iVar11) goto LAB_0023a5ee;
            }
            if (piVar13 != (int *)0x0) {
              piVar13[2] = 0;
              piVar1 = *(int **)(param_3 + 0x20);
              *piVar13 = local_50;
              *(short *)(piVar13 + 1) = (short)iVar5;
              *(short *)((int)piVar13 + 6) = (short)iVar11;
            }
            piVar4 = piVar1 + local_50 * 4;
            iVar11 = iVar11 + 1;
            iVar2 = piVar4[3];
            piVar13 = piVar13 + 3;
            param_1[1] = piVar13;
          } while (iVar11 <= iVar2);
LAB_0023a5ee:
          iVar9 = piVar4[1];
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 <= iVar9);
      iVar2 = *(int *)(param_3 + 0x18);
    }
    local_50 = local_50 + 1;
  } while (local_50 != iVar2);
  local_34 = ((int)piVar13 - (int)piVar10 >> 2) * -0x55555555;
  if (uVar12 == local_34) {
    return param_1;
  }
LAB_0023a676:
  local_30[0] = uVar12;
  local_38 = FUN_000321e4(&local_34,local_30,"candidates.size() == num_candidates");
  if (local_38 == 0) {
    return param_1;
  }
  FUN_002524ca(local_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/real_time_correlative_scan_matcher_2d.cc"
               ,0x5e,&local_38);
  FUN_0024ffcc(local_30);
  FUN_002524ee(local_30);
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}

