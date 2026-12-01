// rea decompile_all
// name: FUN_0024ac30
// address: 0x24ac30
// body: available
// range: 0x24ac30-0x24afe7 inclusive
// range: 0x24aff8-0x24b1bf inclusive
// range: 0x24b1da-0x24b1e1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x24b1bc to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x24b1da to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x24b1de to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0024ac30(undefined4 *param_1,undefined8 *param_2,int param_3,double *param_4)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  undefined8 *__s;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  void *__s_00;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  double *pdVar10;
  undefined8 *puVar11;
  int iVar12;
  double *pdVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  int iVar18;
  undefined8 *puVar19;
  uint uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  double dVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  double dVar30;
  undefined1 auStack_1ffc [4];
  undefined8 *local_1ff8 [2];
  undefined8 *apuStack_1ff0 [2];
  undefined8 **ppuStack_1fe8;
  undefined8 **ppuStack_1fe4;
  undefined1 *puStack_1fe0;
  undefined8 *puStack_1fdc;
  undefined8 local_1fd8;
  undefined8 local_1fd0;
  undefined8 local_1fc8;
  undefined8 local_1fc0;
  undefined8 local_1fb8;
  undefined8 local_1fb0;
  undefined8 local_1fa8;
  undefined8 local_1fa0;
  undefined8 local_1f98;
  undefined8 local_1f90;
  undefined8 local_1f88;
  undefined8 local_1f80;
  undefined8 local_1f78 [1000];
  
  uVar20 = param_1[3];
  __s = (undefined8 *)0x0;
  if (uVar20 != 0) {
    if (0x1fffffff < uVar20) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    __s = operator_new(uVar20 << 3);
    memset(__s,0,uVar20 << 3);
  }
  if (param_3 != 0) {
    local_1fd8 = *param_2;
    local_1fb8 = param_2[1];
    local_1ff8[0] = &local_1fd0;
    local_1f98 = param_2[2];
    local_1fd0 = 0;
    local_1fc8 = 0;
    local_1fc0 = 0;
    local_1f78[1] = 0;
    local_1f78[2] = 0;
    local_1fb0 = 0;
    local_1fa8 = 0;
    local_1fa0 = 0;
    local_1f90 = 0;
    local_1f88 = 0;
    local_1f80 = 0;
    local_1f78[0] = 0x3ff0000000000000;
    apuStack_1ff0[0] = local_1f78;
    ppuStack_1fe8 = apuStack_1ff0;
    ppuStack_1fe4 = local_1ff8;
    puStack_1fe0 = auStack_1ffc;
    puStack_1fdc = local_1f78;
    FUN_0024a730(&ppuStack_1fe8);
    local_1ff8[0] = &local_1fb0;
    local_1f78[0] = 0;
    local_1f78[1] = 0x3ff0000000000000;
    local_1f78[2] = 0;
    apuStack_1ff0[0] = local_1f78;
    ppuStack_1fe8 = apuStack_1ff0;
    ppuStack_1fe4 = local_1ff8;
    puStack_1fe0 = auStack_1ffc;
    puStack_1fdc = local_1f78;
    FUN_0024a730(&ppuStack_1fe8);
    local_1ff8[0] = &local_1f90;
    local_1f78[0] = 0;
    local_1f78[1] = 0;
    local_1f78[2] = 0x3ff0000000000000;
    apuStack_1ff0[0] = local_1f78;
    ppuStack_1fe8 = apuStack_1ff0;
    ppuStack_1fe4 = local_1ff8;
    puStack_1fe0 = auStack_1ffc;
    puStack_1fdc = local_1f78;
    FUN_0024a730(&ppuStack_1fe8);
    uVar20 = param_1[3];
    if (uVar20 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      if (0x7ffffff < uVar20) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar4 = operator_new(uVar20 << 5);
      puVar7 = puVar4;
      do {
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7[2] = 0;
          puVar7[3] = 0;
          puVar7[4] = 0;
          puVar7[5] = 0;
          puVar7[6] = 0;
          puVar7[7] = 0;
        }
        uVar20 = uVar20 - 1;
        puVar7 = puVar7 + 8;
      } while (uVar20 != 0);
    }
    FUN_002379e8(*param_1,&local_1fd8,puVar4);
    iVar18 = param_1[3];
    if (0 < iVar18) {
      puVar7 = puVar4;
      puVar5 = __s;
      do {
        uVar22 = puVar7[1];
        puVar9 = puVar5 + 1;
        *(undefined4 *)puVar5 = *puVar7;
        *(undefined4 *)((int)puVar5 + 4) = uVar22;
        puVar7 = puVar7 + 8;
        puVar5 = puVar9;
      } while (puVar9 != __s + iVar18);
      puVar5 = local_1f78;
      puVar7 = puVar4;
      do {
        puVar14 = puVar7 + 8;
        uVar21 = puVar7[4];
        uVar23 = puVar7[5];
        uVar22 = puVar7[6];
        uVar8 = puVar7[7];
        *puVar5 = *(undefined8 *)(puVar7 + 2);
        *(undefined4 *)(puVar5 + 1) = uVar21;
        *(undefined4 *)((int)puVar5 + 0xc) = uVar23;
        *(undefined4 *)(puVar5 + 2) = uVar22;
        *(undefined4 *)((int)puVar5 + 0x14) = uVar8;
        puVar5 = puVar5 + 3;
        puVar7 = puVar14;
      } while (puVar14 != puVar4 + iVar18 * 8);
    }
    if (puVar4 != (undefined4 *)0x0) {
      operator_delete(puVar4);
    }
    local_1f90 = 0;
    local_1f98 = CONCAT44(local_1f98._4_4_,param_1[0x2a]);
    FUN_0024a0ac(param_1 + 0x29,&local_1f98);
    iVar18 = param_1[3];
    if (0 < iVar18) {
      iVar15 = param_1[0x24];
      puVar11 = (undefined8 *)param_1[0x2d];
      puVar9 = (undefined8 *)param_1[0x29];
      puVar5 = (undefined8 *)param_1[0x23];
      if (iVar18 < 5) {
        iVar12 = 0;
      }
      else {
        iVar12 = 0;
        puVar6 = __s;
        puVar16 = local_1f78;
        puVar17 = puVar5 + iVar15 + iVar15;
        puVar19 = puVar11;
        puVar24 = puVar9;
        puVar25 = puVar5;
        puVar26 = puVar5 + iVar15;
        do {
          iVar12 = iVar12 + 4;
          HintPreloadData(puVar16 + 0x14);
          uVar28 = *puVar16;
          *puVar24 = *puVar6;
          HintPreloadData(puVar16 + 0x17);
          HintPreloadData(puVar16 + 0x1a);
          HintPreloadData(puVar16 + 0x1d);
          *puVar19 = *puVar6;
          *puVar25 = uVar28;
          uVar28 = puVar16[2];
          *puVar26 = puVar16[1];
          *puVar17 = uVar28;
          uVar29 = puVar16[3];
          puVar24[1] = puVar6[1];
          uVar28 = puVar16[4];
          puVar19[1] = puVar6[1];
          puVar25[1] = uVar29;
          uVar29 = puVar16[5];
          puVar26[1] = uVar28;
          uVar28 = puVar16[6];
          puVar17[1] = uVar29;
          puVar24[2] = puVar6[2];
          uVar29 = puVar16[7];
          puVar19[2] = puVar6[2];
          puVar25[2] = uVar28;
          puVar26[2] = uVar29;
          uVar29 = puVar16[9];
          puVar17[2] = puVar16[8];
          puVar24[3] = puVar6[3];
          uVar28 = puVar16[10];
          puVar19[3] = puVar6[3];
          puVar25[3] = uVar29;
          uVar29 = puVar16[0xb];
          puVar26[3] = uVar28;
          puVar17[3] = uVar29;
          puVar6 = puVar6 + 4;
          puVar16 = puVar16 + 0xc;
          puVar17 = puVar17 + 4;
          puVar19 = puVar19 + 4;
          puVar24 = puVar24 + 4;
          puVar25 = puVar25 + 4;
          puVar26 = puVar26 + 4;
        } while (iVar12 != (iVar18 - 5U & 0xfffffffc) + 4);
      }
      puVar19 = puVar5 + iVar12 + iVar15;
      puVar9 = puVar9 + iVar12;
      puVar11 = puVar11 + iVar12;
      puVar17 = __s + iVar12;
      puVar6 = puVar5 + iVar12;
      puVar5 = puVar5 + iVar15 + iVar12 + iVar15;
      puVar16 = local_1f78 + iVar12 * 3;
      do {
        iVar12 = iVar12 + 1;
        uVar22 = *(undefined4 *)puVar16;
        uVar8 = *(undefined4 *)((int)puVar16 + 4);
        *puVar9 = *puVar17;
        puVar9 = puVar9 + 1;
        uVar28 = *puVar17;
        puVar17 = puVar17 + 1;
        uVar29 = puVar16[1];
        *puVar11 = uVar28;
        puVar11 = puVar11 + 1;
        *(undefined4 *)puVar6 = uVar22;
        *(undefined4 *)((int)puVar6 + 4) = uVar8;
        uVar22 = *(undefined4 *)(puVar16 + 2);
        uVar8 = *(undefined4 *)((int)puVar16 + 0x14);
        *puVar19 = uVar29;
        puVar19 = puVar19 + 1;
        *(undefined4 *)puVar5 = uVar22;
        *(undefined4 *)((int)puVar5 + 4) = uVar8;
        puVar6 = puVar6 + 1;
        puVar5 = puVar5 + 1;
        puVar16 = puVar16 + 3;
      } while (iVar12 < iVar18);
    }
    iVar18 = param_1[0x2e];
    if (iVar18 == 0) {
      *param_4 = 0.0;
    }
    else {
      pdVar10 = (double *)param_1[0x2d];
      dVar30 = *pdVar10 * *pdVar10;
      if (1 < iVar18) {
        if (iVar18 < 6) {
          iVar15 = 1;
        }
        else {
          iVar15 = 1;
          pdVar13 = pdVar10;
          do {
            pdVar1 = pdVar13 + 1;
            iVar15 = iVar15 + 4;
            pdVar2 = pdVar13 + 2;
            pdVar3 = pdVar13 + 3;
            HintPreloadData(pdVar13 + 0x18);
            pdVar13 = pdVar13 + 4;
            dVar30 = dVar30 + *pdVar1 * *pdVar1 + *pdVar2 * *pdVar2 + *pdVar3 * *pdVar3 +
                     *pdVar13 * *pdVar13;
          } while (iVar15 != (iVar18 - 6U & 0xfffffffc) + 5);
        }
        pdVar10 = pdVar10 + iVar15;
        do {
          dVar27 = *pdVar10;
          pdVar10 = pdVar10 + 1;
          iVar15 = iVar15 + 1;
          dVar30 = dVar30 + dVar27 * dVar27;
        } while (iVar15 < iVar18);
      }
      *param_4 = dVar30 * 0.5;
    }
    goto LAB_0024b018;
  }
  local_1f78[0] = *param_2;
  uVar20 = param_1[3];
  local_1f78[1] = param_2[1];
  local_1f78[2] = param_2[2];
  if (uVar20 == 0) {
    __s_00 = (void *)0x0;
  }
  else {
    if (0x1fffffff < uVar20) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    __s_00 = operator_new(uVar20 << 3);
    memset(__s_00,0,uVar20 << 3);
  }
  FUN_002371d0(*param_1,local_1f78,__s_00);
  if ((int)param_1[3] < 1) {
    if (__s_00 != (void *)0x0) goto LAB_0024b08a;
  }
  else {
    memcpy(__s,__s_00,param_1[3] << 3);
LAB_0024b08a:
    operator_delete(__s_00);
  }
  local_1fb8 = CONCAT44(local_1fb8._4_4_,param_1[0x32]);
  local_1fb0 = 0;
  FUN_0024a0ac(param_1 + 0x31,&local_1fb8);
  iVar18 = param_1[3];
  if (0 < iVar18) {
    puVar4 = (undefined4 *)param_1[0x31];
    iVar15 = 0;
    if (4 < iVar18) {
      iVar15 = 0;
      puVar7 = puVar4;
      puVar5 = __s;
      do {
        uVar22 = *(undefined4 *)((int)puVar5 + 4);
        iVar15 = iVar15 + 4;
        HintPreloadData(puVar5 + 0x14);
        *puVar7 = *(undefined4 *)puVar5;
        puVar7[1] = uVar22;
        uVar22 = *(undefined4 *)((int)puVar5 + 0xc);
        puVar7[2] = *(undefined4 *)(puVar5 + 1);
        puVar7[3] = uVar22;
        uVar22 = *(undefined4 *)((int)puVar5 + 0x14);
        puVar7[4] = *(undefined4 *)(puVar5 + 2);
        puVar7[5] = uVar22;
        uVar22 = *(undefined4 *)((int)puVar5 + 0x1c);
        puVar7[6] = *(undefined4 *)(puVar5 + 3);
        puVar7[7] = uVar22;
        puVar7 = puVar7 + 8;
        puVar5 = puVar5 + 4;
      } while (iVar15 != (iVar18 - 5U & 0xfffffffc) + 4);
    }
    puVar4 = puVar4 + iVar15 * 2;
    puVar5 = __s + iVar15;
    do {
      uVar22 = *(undefined4 *)((int)puVar5 + 4);
      iVar15 = iVar15 + 1;
      *puVar4 = *(undefined4 *)puVar5;
      puVar4[1] = uVar22;
      puVar4 = puVar4 + 2;
      puVar5 = puVar5 + 1;
    } while (iVar15 < iVar18);
  }
  iVar18 = param_1[0x32];
  if (iVar18 == 0) {
    dVar27 = 0.0;
    dVar30 = dVar27;
  }
  else {
    pdVar10 = (double *)param_1[0x31];
    dVar30 = *pdVar10 * *pdVar10;
    if (1 < iVar18) {
      if (iVar18 < 6) {
        iVar15 = 1;
      }
      else {
        iVar15 = 1;
        pdVar13 = pdVar10;
        do {
          pdVar1 = pdVar13 + 1;
          iVar15 = iVar15 + 4;
          pdVar2 = pdVar13 + 2;
          pdVar3 = pdVar13 + 3;
          HintPreloadData(pdVar13 + 0x18);
          pdVar13 = pdVar13 + 4;
          dVar30 = dVar30 + *pdVar1 * *pdVar1 + *pdVar2 * *pdVar2 + *pdVar3 * *pdVar3 +
                   *pdVar13 * *pdVar13;
        } while (iVar15 != (iVar18 - 6U & 0xfffffffc) + 5);
      }
      pdVar10 = pdVar10 + iVar15;
      do {
        dVar27 = *pdVar10;
        pdVar10 = pdVar10 + 1;
        iVar15 = iVar15 + 1;
        dVar30 = dVar30 + dVar27 * dVar27;
      } while (iVar15 < iVar18);
    }
    dVar27 = dVar30 * 0.5;
  }
  *(double *)(param_1 + 0x46) = dVar30;
  *param_4 = dVar27;
LAB_0024b018:
  if (__s != (undefined8 *)0x0) {
    operator_delete(__s);
  }
  return 1;
}

