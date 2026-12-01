// rea decompile_all
// name: FUN_000ec5a0
// address: 0xec5a0
// body: available
// range: 0xec5a0-0xecab5 inclusive
// range: 0xecaca-0xecae1 inclusive
// range: 0xecaf0-0xecafb inclusive
// range: 0xecb30-0xecb37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xec5c0 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xecaae to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xecaf0 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xecaf4 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xecaf8 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xecb30 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xecb34 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper ou
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_000ec5a0(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  void *pvVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int iVar10;
  undefined4 *puVar11;
  float *pfVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  float *pfVar19;
  uint uVar20;
  float *pfVar21;
  int iVar22;
  int iVar23;
  uint in_fpscr;
  float fVar24;
  float fVar25;
  float fVar26;
  void *local_64;
  void *local_58;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  
  iVar15 = *(int *)(param_1 + 0x25f8);
  local_64 = (void *)0x0;
  if (0x6666666 < iVar15) {
                    /* WARNING: Subroutine does not return */
    FUN_000e5344();
  }
  uVar20 = iVar15 * 0x14;
  if (uVar20 == 0) {
    puVar17 = *(undefined4 **)(param_1 + 0x25f4);
  }
  else {
    if (0x3fffffff < uVar20) {
                    /* WARNING: Subroutine does not return */
      FUN_000e5344();
    }
    local_64 = (void *)FUN_000e5378(iVar15 * 0x50);
    iVar14 = *(int *)(param_1 + 0x25f8);
    puVar17 = *(undefined4 **)(param_1 + 0x25f4);
    if (iVar15 != iVar14) {
      if (0x6666666 < iVar14) {
                    /* WARNING: Subroutine does not return */
        FUN_000e5344();
      }
      uVar16 = iVar14 * 0x14;
      if (uVar20 != uVar16) {
        if (local_64 != (void *)0x0) {
          free(*(void **)((int)local_64 + -4));
        }
        if (uVar16 == 0) {
          local_64 = (void *)0x0;
          iVar15 = iVar14;
        }
        else {
          if (0x3fffffff < uVar16) {
                    /* WARNING: Subroutine does not return */
            FUN_000e5344();
          }
          local_64 = (void *)FUN_000e5378(iVar14 * 0x50);
          iVar15 = iVar14;
        }
        goto LAB_000ec624;
      }
    }
    iVar15 = iVar14;
  }
LAB_000ec624:
  if (0 < iVar15) {
    iVar22 = 0;
    iVar23 = 0;
    iVar14 = (int)local_64 + 0x44;
    puVar18 = puVar17;
    do {
      if (iVar15 < 9) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0;
        puVar8 = puVar18;
        iVar10 = iVar14;
        do {
          iVar7 = iVar7 + 8;
          HintPreloadData(iVar10);
          *(undefined4 *)(iVar10 + -0x44) = *puVar8;
          *(undefined4 *)(iVar10 + -0x40) = puVar8[0x14];
          *(undefined4 *)(iVar10 + -0x3c) = puVar8[0x28];
          *(undefined4 *)(iVar10 + -0x38) = puVar8[0x3c];
          *(undefined4 *)(iVar10 + -0x34) = puVar8[0x50];
          *(undefined4 *)(iVar10 + -0x30) = puVar8[100];
          *(undefined4 *)(iVar10 + -0x2c) = puVar8[0x78];
          *(undefined4 *)(iVar10 + -0x28) = puVar8[0x8c];
          puVar8 = puVar8 + 0xa0;
          iVar10 = iVar10 + 0x20;
        } while (iVar7 != (iVar15 - 9U & 0xfffffff8) + 8);
      }
      puVar8 = (undefined4 *)((int)local_64 + (iVar22 + iVar7) * 4);
      puVar11 = puVar17 + iVar23 + iVar7 * 0x14;
      do {
        iVar7 = iVar7 + 1;
        *puVar8 = *puVar11;
        puVar8 = puVar8 + 1;
        puVar11 = puVar11 + 0x14;
      } while (iVar7 < iVar15);
      iVar23 = iVar23 + 1;
      iVar22 = iVar22 + iVar15;
      puVar18 = puVar18 + 1;
      iVar14 = iVar14 + iVar15 * 4;
    } while (iVar23 != 0x14);
  }
  pfVar5 = (float *)FUN_000e5378(0x50);
  fVar24 = (float)VectorSignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
  iVar14 = (int)local_64 + 0x78;
  pfVar9 = pfVar5;
  do {
    fVar26 = *(float *)(iVar14 + -0x78);
    if (1 < iVar15) {
      if (iVar15 < 10) {
        iVar22 = 1;
      }
      else {
        iVar22 = 1;
        iVar23 = iVar14;
        do {
          pfVar12 = (float *)(iVar23 + -0x74);
          iVar22 = iVar22 + 8;
          pfVar19 = (float *)(iVar23 + -0x70);
          pfVar21 = (float *)(iVar23 + -0x6c);
          pfVar13 = (float *)(iVar23 + -0x68);
          pfVar1 = (float *)(iVar23 + -100);
          pfVar2 = (float *)(iVar23 + -0x60);
          pfVar3 = (float *)(iVar23 + -0x5c);
          pfVar4 = (float *)(iVar23 + -0x58);
          HintPreloadData(iVar23);
          iVar23 = iVar23 + 0x20;
          fVar26 = fVar26 + *pfVar12 + *pfVar19 + *pfVar21 + *pfVar13 + *pfVar1 + *pfVar2 + *pfVar3
                   + *pfVar4;
        } while ((iVar15 - 10U & 0xfffffff8) + 9 != iVar22);
      }
      pfVar12 = (float *)(iVar14 + -0x78 + iVar22 * 4);
      do {
        fVar25 = *pfVar12;
        pfVar12 = pfVar12 + 1;
        iVar22 = iVar22 + 1;
        fVar26 = fVar26 + fVar25;
      } while (iVar22 < iVar15);
    }
    iVar14 = iVar14 + iVar15 * 4;
    *pfVar9 = fVar26 / fVar24;
    pfVar9 = pfVar9 + 1;
  } while (pfVar5 + 0x14 != pfVar9);
  pvVar6 = malloc(0x60);
  if (pvVar6 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000e5344();
  }
  uVar20 = (uint)pvVar6 & 0xfffffff0;
  pfVar19 = (float *)(uVar20 + 0x10);
  *(void **)(uVar20 + 0xc) = pvVar6;
  pfVar9 = pfVar5;
  pfVar12 = pfVar19;
  do {
    pfVar21 = pfVar12 + 1;
    *pfVar12 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar12 = pfVar21;
  } while (pfVar21 != (float *)(uVar20 + 0x60));
  if (iVar15 * 0x14 == 0) {
    local_58 = (void *)0x0;
  }
  else {
    if (0x3fffffff < (uint)(iVar15 * 0x14)) {
                    /* WARNING: Subroutine does not return */
      FUN_000e5344();
    }
    pvVar6 = malloc(iVar15 * 0x50 + 0x10);
    if (pvVar6 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_000e5344();
    }
    local_58 = (void *)(((uint)pvVar6 & 0xfffffff0) + 0x10);
    *(void **)(((uint)pvVar6 & 0xfffffff0) + 0xc) = pvVar6;
    memcpy(local_58,local_64,iVar15 * 0x50);
  }
  if (0 < iVar15) {
    iVar14 = (int)local_58 + 0x50;
    iVar22 = 0;
    pfVar9 = pfVar19;
    do {
      if (iVar15 < 9) {
        iVar23 = 0;
      }
      else {
        iVar23 = 0;
        iVar7 = iVar14;
        do {
          iVar23 = iVar23 + 8;
          *(float *)(iVar7 + -0x50) = *(float *)(iVar7 + -0x50) - *pfVar9;
          HintPreloadData(iVar7);
          *(float *)(iVar7 + -0x4c) = *(float *)(iVar7 + -0x4c) - *pfVar9;
          *(float *)(iVar7 + -0x48) = *(float *)(iVar7 + -0x48) - *pfVar9;
          *(float *)(iVar7 + -0x44) = *(float *)(iVar7 + -0x44) - *pfVar9;
          *(float *)(iVar7 + -0x40) = *(float *)(iVar7 + -0x40) - *pfVar9;
          *(float *)(iVar7 + -0x3c) = *(float *)(iVar7 + -0x3c) - *pfVar9;
          *(float *)(iVar7 + -0x38) = *(float *)(iVar7 + -0x38) - *pfVar9;
          *(float *)(iVar7 + -0x34) = *(float *)(iVar7 + -0x34) - *pfVar9;
          iVar7 = iVar7 + 0x20;
        } while (iVar23 != (iVar15 - 9U & 0xfffffff8) + 8);
      }
      pfVar12 = (float *)((int)local_58 + (iVar22 + iVar23) * 4);
      do {
        iVar23 = iVar23 + 1;
        *pfVar12 = *pfVar12 - *pfVar9;
        pfVar12 = pfVar12 + 1;
      } while (iVar23 < iVar15);
      pfVar9 = pfVar9 + 1;
      iVar22 = iVar22 + iVar15;
      iVar14 = iVar14 + iVar15 * 4;
    } while (pfVar9 != pfVar21);
  }
  fVar24 = (float)VectorSignedToFloat(iVar15 + -1,(byte)(in_fpscr >> 0x16) & 3);
  pvVar6 = (void *)FUN_000e5378(0x640);
  memset(pvVar6,0,0x640);
  if (iVar15 != 0) {
    local_4c = 0;
    local_48 = 0;
    local_44 = 0x14;
    local_40 = 0x14;
    local_3c = iVar15;
    FUN_000e88d8(&local_3c,&local_44,&local_40,1);
    local_38 = local_3c * local_44;
    local_34 = local_3c * local_40;
    FUN_000e8c2c(0x3f800000,0x14,0x14,iVar15,local_58,iVar15,local_58,iVar15,pvVar6,0x14,&local_4c,0
                );
    if (local_4c != 0) {
      free(*(void **)(local_4c + -4));
    }
    if (local_48 != 0) {
      free(*(void **)(local_48 + -4));
    }
  }
  iVar22 = 0;
  iVar15 = (int)pvVar6 + 0x2c;
  iVar14 = param_1 + 0x26dc;
  do {
    iVar22 = iVar22 + 8;
    HintPreloadData(iVar15);
    HintPreloadData(iVar14);
    *(float *)(iVar14 + -0x2c) = *(float *)(iVar15 + -0x2c) / fVar24;
    *(float *)(iVar14 + -0x28) = *(float *)(iVar15 + -0x28) / fVar24;
    *(float *)(iVar14 + -0x24) = *(float *)(iVar15 + -0x24) / fVar24;
    *(float *)(iVar14 + -0x20) = *(float *)(iVar15 + -0x20) / fVar24;
    *(float *)(iVar14 + -0x1c) = *(float *)(iVar15 + -0x1c) / fVar24;
    *(float *)(iVar14 + -0x18) = *(float *)(iVar15 + -0x18) / fVar24;
    *(float *)(iVar14 + -0x14) = *(float *)(iVar15 + -0x14) / fVar24;
    *(float *)(iVar14 + -0x10) = *(float *)(iVar15 + -0x10) / fVar24;
    iVar15 = iVar15 + 0x20;
    iVar14 = iVar14 + 0x20;
  } while (iVar22 != 0x188);
  pfVar12 = (float *)((int)pvVar6 + 0x620);
  pfVar9 = (float *)(param_1 + 0x2cd0);
  do {
    fVar26 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    *pfVar9 = fVar26 / fVar24;
    pfVar9 = pfVar9 + 1;
  } while (pfVar12 != (float *)((int)pvVar6 + 0x640));
  free(*(void **)((int)pvVar6 + -4));
  FUN_000ec290(param_1 + 0x26b0,param_1 + 0x2cf0);
  iVar15 = *(int *)(param_1 + 0x25f8);
  pfVar12 = *(float **)(param_1 + 0x25f4);
  pfVar9 = (float *)(param_1 + 0x2660);
  fVar24 = (float)VectorSignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
  pfVar21 = pfVar12 + 0x14;
  do {
    fVar26 = *pfVar12;
    if (1 < iVar15) {
      pfVar13 = pfVar12;
      do {
        pfVar13 = pfVar13 + 0x14;
        fVar26 = fVar26 + *pfVar13;
      } while (pfVar12 + iVar15 * 0x14 + -0x14 != pfVar13);
    }
    pfVar12 = pfVar12 + 1;
    *pfVar9 = fVar26 / fVar24;
    pfVar9 = pfVar9 + 1;
  } while (pfVar21 != pfVar12);
  if (local_58 != (void *)0x0) {
    free(*(void **)((int)local_58 + -4));
  }
  if (pfVar19 != (float *)0x0) {
    free(*(void **)(uVar20 + 0xc));
  }
  if (pfVar5 != (float *)0x0) {
    free((void *)pfVar5[-1]);
  }
  if (local_64 != (void *)0x0) {
    free(*(void **)((int)local_64 + -4));
  }
  return;
}

