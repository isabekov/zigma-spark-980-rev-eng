// rea decompile_all
// name: FUN_0024d840
// address: 0x24d840
// body: available
// range: 0x24d840-0x24e159 inclusive
// range: 0x24e16a-0x24e16d inclusive
// range: 0x24e192-0x24e195 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x24e156 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x24e16a to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x24e192 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0024d840(int param_1)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  double *pdVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  double *pdVar18;
  undefined4 *puVar19;
  uint uVar20;
  int iVar21;
  double *pdVar22;
  double *pdVar23;
  undefined4 *puVar24;
  int iVar25;
  undefined8 *puVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  int iVar29;
  undefined8 *puVar30;
  undefined8 *puVar31;
  double **ppdVar32;
  undefined8 *puVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  undefined8 uVar37;
  double *local_58;
  uint uStack_54;
  uint local_50;
  int iStack_4c;
  undefined4 local_48;
  int local_44;
  uint local_40;
  undefined1 local_3c;
  
  *(undefined1 *)(param_1 + 0x56) = 0;
  if (*(char *)(param_1 + 0x120) == '\0') {
    iVar6 = *(int *)(param_1 + 0x90);
    iVar21 = 3;
    pdVar18 = *(double **)(param_1 + 0x8c);
    ppdVar32 = &local_58;
    do {
      while (iVar6 == 0) {
        iVar21 = iVar21 + -1;
        ppdVar32[0] = (double *)0x0;
        ppdVar32[1] = (double *)0x0;
        ppdVar32 = ppdVar32 + 2;
        if (iVar21 == 0) goto LAB_0024d8e0;
      }
      dVar36 = *pdVar18 * *pdVar18;
      if (1 < iVar6) {
        if (iVar6 < 6) {
          iVar14 = 1;
        }
        else {
          iVar14 = 1;
          pdVar22 = pdVar18;
          do {
            pdVar13 = pdVar22 + 1;
            iVar14 = iVar14 + 4;
            pdVar23 = pdVar22 + 2;
            pdVar4 = pdVar22 + 3;
            HintPreloadData(pdVar22 + 0x18);
            pdVar22 = pdVar22 + 4;
            dVar36 = dVar36 + *pdVar13 * *pdVar13 + *pdVar23 * *pdVar23 + *pdVar4 * *pdVar4 +
                     *pdVar22 * *pdVar22;
          } while (iVar14 != (iVar6 - 6U & 0xfffffffc) + 5);
        }
        pdVar22 = pdVar18 + iVar14;
        do {
          dVar34 = *pdVar22;
          pdVar22 = pdVar22 + 1;
          iVar14 = iVar14 + 1;
          dVar36 = dVar36 + dVar34 * dVar34;
        } while (iVar14 < iVar6);
      }
      iVar21 = iVar21 + -1;
      *(double *)ppdVar32 = dVar36;
      ppdVar32 = ppdVar32 + 2;
      pdVar18 = pdVar18 + iVar6;
    } while (iVar21 != 0);
LAB_0024d8e0:
    *(undefined4 *)(param_1 + 0x130) = 0;
    *(undefined4 *)(param_1 + 0x134) = 0;
    *(undefined4 *)(param_1 + 0x138) = 0;
    *(undefined4 *)(param_1 + 0x13c) = 0;
    *(undefined4 *)(param_1 + 0x140) = 0;
    *(undefined4 *)(param_1 + 0x144) = 0;
    *(undefined4 *)(param_1 + 0x150) = 0;
    *(undefined4 *)(param_1 + 0x154) = 0;
    *(undefined4 *)(param_1 + 0x158) = 0;
    *(undefined4 *)(param_1 + 0x15c) = 0;
    *(undefined4 *)(param_1 + 0x160) = 0;
    *(undefined4 *)(param_1 + 0x164) = 0;
    *(double **)(param_1 + 0x128) = local_58;
    *(uint *)(param_1 + 300) = uStack_54;
    *(uint *)(param_1 + 0x148) = local_50;
    *(int *)(param_1 + 0x14c) = iStack_4c;
    *(undefined4 *)(param_1 + 0x168) = local_48;
    *(int *)(param_1 + 0x16c) = local_44;
  }
  dVar34 = *(double *)(param_1 + 0x170);
  dVar36 = *(double *)(param_1 + 0x128) / dVar34;
  if (dVar36 < 0.0) {
    sqrt(dVar36);
  }
  *(double *)(param_1 + 0x178) = SQRT(dVar36);
  dVar36 = *(double *)(param_1 + 0x130) / dVar34;
  if (dVar36 < 0.0) {
    sqrt(dVar36);
  }
  *(double *)(param_1 + 0x180) = SQRT(dVar36);
  dVar36 = *(double *)(param_1 + 0x138) / dVar34;
  if (dVar36 < 0.0) {
    sqrt(dVar36);
  }
  *(double *)(param_1 + 0x188) = SQRT(dVar36);
  dVar36 = *(double *)(param_1 + 0x140) / dVar34;
  if (dVar36 < 0.0) {
    sqrt(dVar36);
  }
  *(double *)(param_1 + 400) = SQRT(dVar36);
  dVar36 = *(double *)(param_1 + 0x148) / dVar34;
  if (dVar36 < 0.0) {
    sqrt(dVar36);
  }
  *(double *)(param_1 + 0x198) = SQRT(dVar36);
  dVar36 = *(double *)(param_1 + 0x150) / dVar34;
  if (dVar36 < 0.0) {
    sqrt(dVar36);
  }
  *(double *)(param_1 + 0x1a0) = SQRT(dVar36);
  dVar36 = *(double *)(param_1 + 0x158) / dVar34;
  if (dVar36 < 0.0) {
    sqrt(dVar36);
  }
  *(double *)(param_1 + 0x1a8) = SQRT(dVar36);
  dVar36 = *(double *)(param_1 + 0x160) / dVar34;
  if (dVar36 < 0.0) {
    sqrt(dVar36);
  }
  *(double *)(param_1 + 0x1b0) = SQRT(dVar36);
  dVar34 = *(double *)(param_1 + 0x168) / dVar34;
  if (dVar34 < 0.0) {
    sqrt(dVar34);
  }
  iVar21 = *(int *)(param_1 + 0x90);
  uVar28 = *(undefined4 *)(param_1 + 0x17c);
  iVar6 = *(int *)(param_1 + 0x8c);
  *(double *)(param_1 + 0x1b8) = SQRT(dVar34);
  iVar14 = (iVar21 + -3) * 8;
  puVar15 = (undefined4 *)(iVar6 + iVar14);
  *puVar15 = *(undefined4 *)(param_1 + 0x178);
  puVar15[1] = uVar28;
  uVar28 = *(undefined4 *)(param_1 + 0x184);
  puVar24 = (undefined4 *)(iVar6 + iVar21 * 8 + iVar14);
  puVar12 = puVar15 + (iVar21 + 1) * 2;
  puVar19 = (undefined4 *)(iVar6 + iVar21 * 0x10 + iVar14);
  puVar15[2] = *(undefined4 *)(param_1 + 0x180);
  puVar15[3] = uVar28;
  uVar28 = *(undefined4 *)(param_1 + 0x18c);
  puVar15[4] = *(undefined4 *)(param_1 + 0x188);
  puVar15[5] = uVar28;
  uVar28 = *(undefined4 *)(param_1 + 0x194);
  *puVar24 = *(undefined4 *)(param_1 + 400);
  puVar24[1] = uVar28;
  uVar27 = *(undefined4 *)(param_1 + 0x19c);
  uVar28 = *(undefined4 *)(param_1 + 0x94);
  *puVar12 = *(undefined4 *)(param_1 + 0x198);
  puVar12[1] = uVar27;
  uVar27 = *(undefined4 *)(param_1 + 0x1a4);
  puVar12[2] = *(undefined4 *)(param_1 + 0x1a0);
  puVar12[3] = uVar27;
  uVar27 = *(undefined4 *)(param_1 + 0x1ac);
  *puVar19 = *(undefined4 *)(param_1 + 0x1a8);
  puVar19[1] = uVar27;
  uVar27 = *(undefined4 *)(param_1 + 0x1b4);
  puVar15[iVar21 * 4 + 2] = *(undefined4 *)(param_1 + 0x1b0);
  puVar15[iVar21 * 4 + 3] = uVar27;
  uVar27 = *(undefined4 *)(param_1 + 0x1bc);
  puVar15[iVar21 * 4 + 4] = *(undefined4 *)(param_1 + 0x1b8);
  puVar15[iVar21 * 4 + 5] = uVar27;
  local_58 = (double *)0x0;
  uStack_54 = 0;
  local_50 = 0;
  FUN_0024a3ac(&local_58,iVar21,uVar28);
  iStack_4c = 0;
  iVar6 = *(int *)(param_1 + 0x90);
  if (*(int *)(param_1 + 0x94) <= *(int *)(param_1 + 0x90)) {
    iVar6 = *(int *)(param_1 + 0x94);
  }
  local_48 = 0;
  FUN_0024a074(&iStack_4c,iVar6);
  uVar20 = *(uint *)(param_1 + 0x94);
  local_44 = 0;
  local_40 = 0;
  uVar10 = 0;
  if (uVar20 != 0) {
    if (0x1fffffff < uVar20) {
                    /* WARNING: Subroutine does not return */
      FUN_000e5344();
    }
    local_44 = FUN_000e5378(uVar20 << 3);
    uVar10 = *(uint *)(param_1 + 0x94);
  }
  uVar7 = *(uint *)(param_1 + 0x90);
  local_3c = 0;
  puVar15 = *(undefined4 **)(param_1 + 0x8c);
  local_40 = uVar20;
  if ((uVar7 != uStack_54) || (uVar10 != local_50)) {
    FUN_0024a3ac(&local_58);
    uVar7 = uStack_54;
  }
  uVar10 = local_50;
  iVar6 = uVar7 * local_50;
  if (0 < iVar6) {
    if (iVar6 < 5) {
      iVar21 = 0;
    }
    else {
      iVar21 = 0;
      puVar19 = puVar15;
      pdVar18 = local_58;
      do {
        uVar28 = puVar19[1];
        iVar21 = iVar21 + 4;
        HintPreloadData(puVar19 + 0x28);
        *(undefined4 *)pdVar18 = *puVar19;
        *(undefined4 *)((int)pdVar18 + 4) = uVar28;
        uVar28 = puVar19[3];
        *(undefined4 *)(pdVar18 + 1) = puVar19[2];
        *(undefined4 *)((int)pdVar18 + 0xc) = uVar28;
        uVar28 = puVar19[5];
        *(undefined4 *)(pdVar18 + 2) = puVar19[4];
        *(undefined4 *)((int)pdVar18 + 0x14) = uVar28;
        uVar28 = puVar19[7];
        *(undefined4 *)(pdVar18 + 3) = puVar19[6];
        *(undefined4 *)((int)pdVar18 + 0x1c) = uVar28;
        puVar19 = puVar19 + 8;
        pdVar18 = pdVar18 + 4;
      } while (iVar21 != (iVar6 - 5U & 0xfffffffc) + 4);
    }
    pdVar18 = local_58 + iVar21;
    puVar15 = puVar15 + iVar21 * 2;
    do {
      uVar28 = puVar15[1];
      iVar21 = iVar21 + 1;
      *(undefined4 *)pdVar18 = *puVar15;
      *(undefined4 *)((int)pdVar18 + 4) = uVar28;
      pdVar18 = pdVar18 + 1;
      puVar15 = puVar15 + 2;
    } while (iVar21 < iVar6);
  }
  if ((int)local_50 <= (int)uVar7) {
    uVar7 = local_50;
  }
  FUN_0024a074(&iStack_4c,uVar7);
  if (local_40 != uVar10) {
    if (local_44 != 0) {
      free(*(void **)(local_44 + -4));
    }
    if (uVar10 == 0) {
      local_44 = 0;
    }
    else {
      if (0x1fffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_000e5344();
      }
      local_44 = FUN_000e5378(uVar10 << 3);
    }
  }
  local_40 = uVar10;
  FUN_0024d2a4(&local_58,&iStack_4c,0x30,local_44);
  local_3c = 1;
  FUN_0024bf38(&local_58,param_1 + 0xa4,param_1 + 0x1c0);
  if (local_44 != 0) {
    free(*(void **)(local_44 + -4));
  }
  if (iStack_4c != 0) {
    free(*(void **)(iStack_4c + -4));
  }
  if (local_58 != (double *)0x0) {
    free(*(void **)((int)local_58 + -4));
  }
  local_58 = *(double **)(param_1 + 0x1dc);
  *(double *)(param_1 + 0x1c0) = -*(double *)(param_1 + 0x1c0);
  *(double *)(param_1 + 0x1c8) = -*(double *)(param_1 + 0x1c8);
  *(double *)(param_1 + 0x1d0) = -*(double *)(param_1 + 0x1d0);
  *(undefined1 *)(param_1 + 0x120) = 1;
  local_50 = 0;
  iStack_4c = 0;
  FUN_0024a0ac(param_1 + 0x1d8,&local_58);
  iVar6 = *(int *)(param_1 + 0xc);
  iVar21 = iVar6 + 2;
  if (iVar21 < 0) {
    iVar14 = *(int *)(param_1 + 0x9c);
  }
  else {
    iVar16 = *(int *)(param_1 + 0x90);
    iVar25 = *(int *)(param_1 + 0x8c);
    iVar29 = *(int *)(param_1 + 0x98);
    iVar14 = *(int *)(param_1 + 0x9c);
    if (iVar6 < 2) {
      iVar17 = 0;
    }
    else {
      puVar31 = (undefined8 *)(iVar25 + iVar16 * 8);
      puVar33 = (undefined8 *)(iVar29 + iVar14 * 8);
      iVar17 = 0;
      puVar5 = puVar33 + iVar14;
      iVar8 = iVar25 + 0x38;
      iVar11 = iVar29 + 0x38;
      puVar9 = puVar31 + iVar16;
      do {
        iVar17 = iVar17 + 4;
        HintPreloadData(iVar8);
        HintPreloadData(iVar11);
        *(undefined8 *)(iVar11 + -0x38) = *(undefined8 *)(iVar8 + -0x38);
        *puVar33 = *puVar31;
        *puVar5 = *puVar9;
        *(undefined8 *)(iVar11 + -0x30) = *(undefined8 *)(iVar8 + -0x30);
        puVar33[1] = puVar31[1];
        puVar5[1] = puVar9[1];
        *(undefined8 *)(iVar11 + -0x28) = *(undefined8 *)(iVar8 + -0x28);
        puVar33[2] = puVar31[2];
        puVar5[2] = puVar9[2];
        *(undefined8 *)(iVar11 + -0x20) = *(undefined8 *)(iVar8 + -0x20);
        puVar33[3] = puVar31[3];
        puVar5[3] = puVar9[3];
        puVar5 = puVar5 + 4;
        iVar8 = iVar8 + 0x20;
        iVar11 = iVar11 + 0x20;
        puVar9 = puVar9 + 4;
        puVar31 = puVar31 + 4;
        puVar33 = puVar33 + 4;
      } while (iVar17 != (iVar6 - 2U & 0xfffffffc) + 4);
    }
    puVar33 = (undefined8 *)(iVar29 + (iVar14 + iVar14 + iVar17) * 8);
    puVar9 = (undefined8 *)(iVar29 + (iVar14 + iVar17) * 8);
    puVar30 = (undefined8 *)(iVar29 + iVar17 * 8);
    puVar5 = (undefined8 *)(iVar25 + (iVar16 + iVar17) * 8);
    puVar31 = (undefined8 *)(iVar25 + (iVar16 + iVar16 + iVar17) * 8);
    puVar26 = (undefined8 *)(iVar25 + iVar17 * 8);
    do {
      uVar37 = *puVar26;
      puVar26 = puVar26 + 1;
      iVar17 = iVar17 + 1;
      *puVar30 = uVar37;
      puVar30 = puVar30 + 1;
      uVar37 = *puVar5;
      puVar5 = puVar5 + 1;
      *puVar9 = uVar37;
      puVar9 = puVar9 + 1;
      uVar37 = *puVar31;
      puVar31 = puVar31 + 1;
      *puVar33 = uVar37;
      puVar33 = puVar33 + 1;
    } while (iVar17 <= iVar21);
    puVar19 = *(undefined4 **)(param_1 + 0xa4);
    puVar15 = *(undefined4 **)(param_1 + 0xac);
    if (iVar6 < 2) {
      iVar16 = 0;
    }
    else {
      iVar16 = 0;
      puVar24 = puVar15;
      puVar12 = puVar19;
      do {
        uVar28 = puVar12[1];
        iVar16 = iVar16 + 4;
        HintPreloadData(puVar12 + 0x28);
        *puVar24 = *puVar12;
        puVar24[1] = uVar28;
        uVar28 = puVar12[3];
        puVar24[2] = puVar12[2];
        puVar24[3] = uVar28;
        uVar28 = puVar12[5];
        puVar24[4] = puVar12[4];
        puVar24[5] = uVar28;
        uVar28 = puVar12[7];
        puVar24[6] = puVar12[6];
        puVar24[7] = uVar28;
        puVar24 = puVar24 + 8;
        puVar12 = puVar12 + 8;
      } while (iVar16 != (iVar6 - 2U & 0xfffffffc) + 4);
    }
    puVar19 = puVar19 + iVar16 * 2;
    puVar15 = puVar15 + iVar16 * 2;
    do {
      uVar28 = puVar19[1];
      iVar16 = iVar16 + 1;
      *puVar15 = *puVar19;
      puVar15[1] = uVar28;
      puVar19 = puVar19 + 2;
      puVar15 = puVar15 + 2;
    } while (iVar16 <= iVar21);
  }
  local_58 = (double *)0x0;
  uStack_54 = 0;
  if (iVar14 != 0) {
    FUN_0024a074(&local_58,iVar14,iVar14);
    if (*(uint *)(param_1 + 0x9c) != uStack_54) {
      FUN_0024a074(&local_58,*(uint *)(param_1 + 0x9c));
    }
    if (0 < (int)uStack_54) {
      iVar21 = *(int *)(param_1 + 0x98);
      iVar6 = *(int *)(param_1 + 0x9c) * 8;
      iVar14 = *(int *)(param_1 + 0x9c) * 0x10;
      if ((int)uStack_54 < 5) {
        iVar16 = 0;
      }
      else {
        iVar16 = 0;
        pdVar18 = local_58;
        iVar25 = iVar21 + 0x40;
        iVar29 = iVar6 + 0x40 + iVar21;
        pdVar22 = (double *)(iVar21 + iVar14);
        do {
          iVar16 = iVar16 + 4;
          HintPreloadData(iVar25);
          HintPreloadData(iVar29);
          *pdVar18 = *(double *)(param_1 + 0x1c8) * *(double *)(iVar29 + -0x40) +
                     *(double *)(iVar25 + -0x40) * *(double *)(param_1 + 0x1c0) +
                     *pdVar22 * *(double *)(param_1 + 0x1d0);
          pdVar18[1] = *(double *)(param_1 + 0x1c0) * *(double *)(iVar25 + -0x38) +
                       *(double *)(param_1 + 0x1c8) * *(double *)(iVar29 + -0x38) +
                       pdVar22[1] * *(double *)(param_1 + 0x1d0);
          pdVar18[2] = *(double *)(param_1 + 0x1c0) * *(double *)(iVar25 + -0x30) +
                       *(double *)(param_1 + 0x1c8) * *(double *)(iVar29 + -0x30) +
                       *(double *)(param_1 + 0x1d0) * pdVar22[2];
          pdVar18[3] = *(double *)(iVar29 + -0x28) * *(double *)(param_1 + 0x1c8) +
                       *(double *)(iVar25 + -0x28) * *(double *)(param_1 + 0x1c0) +
                       pdVar22[3] * *(double *)(param_1 + 0x1d0);
          pdVar18 = pdVar18 + 4;
          iVar25 = iVar25 + 0x20;
          iVar29 = iVar29 + 0x20;
          pdVar22 = pdVar22 + 4;
        } while (iVar16 != (uStack_54 - 5 & 0xfffffffc) + 4);
      }
      iVar25 = iVar16 * 8;
      pdVar13 = (double *)(iVar21 + iVar25);
      pdVar23 = (double *)(iVar6 + iVar25 + iVar21);
      pdVar18 = (double *)(iVar14 + iVar25 + iVar21);
      pdVar22 = local_58 + iVar16;
      do {
        dVar35 = *pdVar23;
        pdVar23 = pdVar23 + 1;
        iVar16 = iVar16 + 1;
        dVar36 = *pdVar13;
        pdVar13 = pdVar13 + 1;
        dVar34 = *pdVar18;
        pdVar18 = pdVar18 + 1;
        *pdVar22 = dVar35 * *(double *)(param_1 + 0x1c8) + dVar36 * *(double *)(param_1 + 0x1c0) +
                   dVar34 * *(double *)(param_1 + 0x1d0);
        pdVar22 = pdVar22 + 1;
      } while (iVar16 < (int)uStack_54);
    }
  }
  uVar10 = uStack_54;
  pdVar18 = local_58;
  if (*(uint *)(param_1 + 0x1dc) == uStack_54) {
    puVar15 = *(undefined4 **)(param_1 + 0x1d8);
    if ((int)uStack_54 < 1) goto LAB_0024df56;
LAB_0024df96:
    if ((int)uVar10 < 5) {
      iVar6 = 0;
    }
    else {
      iVar6 = 0;
      puVar19 = puVar15;
      pdVar22 = pdVar18;
      do {
        uVar28 = *(undefined4 *)((int)pdVar22 + 4);
        iVar6 = iVar6 + 4;
        HintPreloadData(pdVar22 + 0x14);
        *puVar19 = *(undefined4 *)pdVar22;
        puVar19[1] = uVar28;
        uVar28 = *(undefined4 *)((int)pdVar22 + 0xc);
        puVar19[2] = *(undefined4 *)(pdVar22 + 1);
        puVar19[3] = uVar28;
        uVar28 = *(undefined4 *)((int)pdVar22 + 0x14);
        puVar19[4] = *(undefined4 *)(pdVar22 + 2);
        puVar19[5] = uVar28;
        uVar28 = *(undefined4 *)((int)pdVar22 + 0x1c);
        puVar19[6] = *(undefined4 *)(pdVar22 + 3);
        puVar19[7] = uVar28;
        puVar19 = puVar19 + 8;
        pdVar22 = pdVar22 + 4;
      } while (iVar6 != (uVar10 - 5 & 0xfffffffc) + 4);
    }
    puVar15 = puVar15 + iVar6 * 2;
    pdVar18 = pdVar18 + iVar6;
    do {
      uVar28 = *(undefined4 *)((int)pdVar18 + 4);
      iVar6 = iVar6 + 1;
      *puVar15 = *(undefined4 *)pdVar18;
      puVar15[1] = uVar28;
      puVar15 = puVar15 + 2;
      pdVar18 = pdVar18 + 1;
    } while (iVar6 < (int)uVar10);
    if (local_58 != (double *)0x0) {
LAB_0024dff6:
      free(*(void **)((int)local_58 + -4));
      uVar10 = *(uint *)(param_1 + 0x1dc);
      if (uVar10 == 0) goto LAB_0024df60;
    }
LAB_0024e006:
    pdVar22 = *(double **)(param_1 + 0x1d8);
    pdVar18 = *(double **)(param_1 + 0xac);
    dVar36 = (*pdVar18 + *pdVar22 * 0.5) * *pdVar22;
    if (1 < (int)uVar10) {
      if ((int)uVar10 < 6) {
        iVar6 = 1;
      }
      else {
        pdVar23 = pdVar22 + 0x10;
        iVar6 = 1;
        pdVar13 = pdVar18;
        do {
          pdVar4 = pdVar23 + -0xf;
          iVar6 = iVar6 + 4;
          pdVar1 = pdVar23 + -0xe;
          pdVar2 = pdVar23 + -0xd;
          pdVar3 = pdVar23 + -0xc;
          HintPreloadData(pdVar23);
          pdVar23 = pdVar23 + 4;
          dVar36 = dVar36 + (pdVar13[1] + *pdVar4 * 0.5) * *pdVar4 +
                   (pdVar13[2] + *pdVar1 * 0.5) * *pdVar1 + (pdVar13[3] + *pdVar2 * 0.5) * *pdVar2 +
                   (pdVar13[4] + *pdVar3 * 0.5) * *pdVar3;
          pdVar13 = pdVar13 + 4;
        } while (iVar6 != (uVar10 - 6 & 0xfffffffc) + 5);
      }
      pdVar22 = pdVar22 + iVar6;
      pdVar18 = pdVar18 + iVar6;
      do {
        dVar34 = *pdVar22;
        pdVar22 = pdVar22 + 1;
        iVar6 = iVar6 + 1;
        dVar35 = *pdVar18;
        pdVar18 = pdVar18 + 1;
        dVar36 = dVar36 + (dVar35 + dVar34 * 0.5) * dVar34;
      } while (iVar6 < (int)uVar10);
    }
    *(bool *)(param_1 + 0x56) = dVar36 < 0.0;
    *(double *)(param_1 + 0x1e0) = -dVar36;
    if (dVar36 < 0.0) {
      *(double *)(param_1 + 0x1e8) = *(double *)(param_1 + 0x1c0) * *(double *)(param_1 + 0xd0);
      *(double *)(param_1 + 0x1f0) = *(double *)(param_1 + 0x1c8) * *(double *)(param_1 + 0xd8);
      *(double *)(param_1 + 0x1f8) = *(double *)(param_1 + 0x1d0) * *(double *)(param_1 + 0xe0);
      return 1;
    }
  }
  else {
    if (*(int *)(param_1 + 0x1d8) != 0) {
      free(*(void **)(*(int *)(param_1 + 0x1d8) + -4));
    }
    if (uVar10 == 0) {
      *(undefined4 *)(param_1 + 0x1d8) = 0;
      puVar15 = (undefined4 *)0x0;
    }
    else {
      if (0x1fffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_000e5344();
      }
      puVar15 = (undefined4 *)FUN_000e5378(uVar10 << 3);
      *(undefined4 **)(param_1 + 0x1d8) = puVar15;
    }
    *(uint *)(param_1 + 0x1dc) = uVar10;
    if (0 < (int)uVar10) goto LAB_0024df96;
LAB_0024df56:
    if (local_58 != (double *)0x0) goto LAB_0024dff6;
    if (uVar10 != 0) goto LAB_0024e006;
LAB_0024df60:
    *(undefined1 *)(param_1 + 0x56) = 0;
    *(undefined4 *)(param_1 + 0x1e0) = 0;
    *(undefined4 *)(param_1 + 0x1e4) = 0x80000000;
  }
  return 1;
}

