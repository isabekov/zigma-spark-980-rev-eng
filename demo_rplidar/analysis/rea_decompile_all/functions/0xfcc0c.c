// rea decompile_all
// name: FUN_000fcc0c
// address: 0xfcc0c
// body: available
// range: 0xfcc0c-0xfd2ad inclusive
// range: 0xfd338-0xfd33b inclusive
// range: 0xfd34e-0xfd351 inclusive
// range: 0xfd364-0xfd367 inclusive
// range: 0xfd36a-0xfd36d inclusive
// range: 0xfd37c-0xfd37f inclusive
// range: 0xfd384-0xfd387 inclusive
// range: 0xfd396-0xfd399 inclusive
// range: 0xfd39e-0xfd3a1 inclusive
// range: 0xfd3ba-0xfd3bd inclusive
// range: 0xfd3c2-0xfd3c5 inclusive
// range: 0xfd3ca-0xfd3cd inclusive
// range: 0xfd3d2-0xfd3d5 inclusive
// range: 0xfd3da-0xfd3dd inclusive
// range: 0xfd3e2-0xfd3e5 inclusive
// range: 0xfd3ea-0xfd3ed inclusive
// range: 0xfd3f2-0xfd3f5 inclusive
// range: 0xfd3fa-0xfd3fd inclusive
// range: 0xfd422-0xfd437 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfd2aa to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfd338 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfd34e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfd364 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfd36a to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfd37c to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfd384 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an indepe
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_000fcc0c(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  uint local_2c;
  
  piVar9 = (int *)*param_1;
  piVar11 = (int *)param_1[1];
  iVar1 = (int)piVar11 - (int)piVar9;
  iVar4 = iVar1 >> 2;
  uVar6 = iVar4 * -0x69d0369d;
  if (uVar6 == 0) {
    local_2c = 300;
  }
  else if ((CARRY4(uVar6,uVar6)) || (0xda740d < (uint)(iVar4 * 0x2c5f92c6))) {
    local_2c = 0xffffff3c;
  }
  else {
    if (iVar4 * 0x2c5f92c6 == 0) {
      puVar2 = (undefined4 *)0x0;
      local_2c = 0;
      goto LAB_000fcc62;
    }
    local_2c = iVar4 * 8;
  }
  puVar2 = operator_new(local_2c);
  piVar9 = (int *)*param_1;
  piVar11 = (int *)param_1[1];
  iVar1 = (int)piVar11 - (int)piVar9;
LAB_000fcc62:
  if ((int)puVar2 + iVar1 != 0) {
    FUN_000fc0e8((int)puVar2 + iVar1,param_2);
    piVar9 = (int *)*param_1;
    piVar11 = (int *)param_1[1];
  }
  if (piVar9 == piVar11) {
    puVar8 = puVar2 + 0x4b;
  }
  else {
    puVar8 = puVar2;
    while( true ) {
      if (puVar8 != (undefined4 *)0x0) {
        iVar1 = *piVar9;
        iVar4 = piVar9[1];
        *puVar8 = 0;
        puVar8[1] = 0;
        uVar6 = iVar4 - iVar1;
        puVar8[2] = 0;
        pvVar3 = (void *)0x0;
        if ((int)uVar6 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar3 = operator_new(uVar6);
        }
        *puVar8 = pvVar3;
        puVar8[2] = uVar6 + (int)pvVar3;
        puVar8[1] = pvVar3;
        uVar6 = piVar9[1] - *piVar9;
        if (uVar6 >> 2 != 0) {
          pvVar3 = memmove(pvVar3,(void *)*piVar9,uVar6);
        }
        puVar8[1] = (int)pvVar3 + uVar6;
        iVar1 = piVar9[3];
        iVar4 = piVar9[4];
        puVar8[3] = 0;
        puVar8[4] = 0;
        uVar6 = iVar4 - iVar1;
        puVar8[5] = 0;
        pvVar3 = (void *)0x0;
        if ((int)uVar6 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar3 = operator_new(uVar6);
        }
        puVar8[3] = pvVar3;
        puVar8[5] = uVar6 + (int)pvVar3;
        puVar8[4] = pvVar3;
        uVar6 = piVar9[4] - piVar9[3];
        if (uVar6 >> 2 != 0) {
          pvVar3 = memmove(pvVar3,(void *)piVar9[3],uVar6);
        }
        iVar4 = piVar9[7];
        iVar1 = piVar9[6];
        puVar8[4] = (int)pvVar3 + uVar6;
        puVar8[6] = 0;
        uVar6 = iVar4 - iVar1;
        puVar8[7] = 0;
        puVar8[8] = 0;
        pvVar3 = (void *)0x0;
        if ((int)uVar6 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar3 = operator_new(uVar6);
        }
        puVar8[6] = pvVar3;
        puVar8[8] = uVar6 + (int)pvVar3;
        puVar8[7] = pvVar3;
        uVar6 = piVar9[7] - piVar9[6];
        if (uVar6 >> 2 != 0) {
          pvVar3 = memmove(pvVar3,(void *)piVar9[6],uVar6);
        }
        puVar8[7] = (int)pvVar3 + uVar6;
        iVar1 = piVar9[9];
        iVar4 = piVar9[10];
        puVar8[9] = 0;
        puVar8[10] = 0;
        uVar6 = iVar4 - iVar1;
        puVar8[0xb] = 0;
        pvVar3 = (void *)0x0;
        if ((int)uVar6 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar3 = operator_new(uVar6);
        }
        puVar8[9] = pvVar3;
        puVar8[0xb] = uVar6 + (int)pvVar3;
        puVar8[10] = pvVar3;
        uVar6 = piVar9[10] - piVar9[9];
        if (uVar6 >> 2 != 0) {
          pvVar3 = memmove(pvVar3,(void *)piVar9[9],uVar6);
        }
        puVar8[10] = (int)pvVar3 + uVar6;
        iVar1 = piVar9[0xc];
        iVar4 = piVar9[0xd];
        puVar8[0xc] = 0;
        puVar8[0xd] = 0;
        uVar6 = iVar4 - iVar1;
        puVar8[0xe] = 0;
        pvVar3 = (void *)0x0;
        if ((int)uVar6 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar3 = operator_new(uVar6);
        }
        puVar8[0xc] = pvVar3;
        puVar8[0xe] = uVar6 + (int)pvVar3;
        puVar8[0xd] = pvVar3;
        uVar6 = piVar9[0xd] - piVar9[0xc];
        if (uVar6 >> 2 != 0) {
          pvVar3 = memmove(pvVar3,(void *)piVar9[0xc],uVar6);
        }
        puVar8[0xd] = (int)pvVar3 + uVar6;
        iVar1 = piVar9[0xf];
        iVar4 = piVar9[0x10];
        puVar8[0xf] = 0;
        puVar8[0x10] = 0;
        uVar6 = iVar4 - iVar1;
        puVar8[0x11] = 0;
        pvVar3 = (void *)0x0;
        if ((int)uVar6 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar3 = operator_new(uVar6);
        }
        puVar8[0xf] = pvVar3;
        puVar8[0x11] = uVar6 + (int)pvVar3;
        puVar8[0x10] = pvVar3;
        uVar6 = piVar9[0x10] - piVar9[0xf];
        if (uVar6 >> 2 != 0) {
          pvVar3 = memmove(pvVar3,(void *)piVar9[0xf],uVar6);
        }
        puVar8[0x10] = (int)pvVar3 + uVar6;
        iVar1 = piVar9[0x12];
        iVar4 = piVar9[0x13];
        puVar8[0x12] = 0;
        puVar8[0x13] = 0;
        uVar6 = iVar4 - iVar1;
        puVar8[0x14] = 0;
        pvVar3 = (void *)0x0;
        if ((int)uVar6 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar3 = operator_new(uVar6);
        }
        puVar8[0x12] = pvVar3;
        puVar8[0x14] = uVar6 + (int)pvVar3;
        puVar8[0x13] = pvVar3;
        uVar6 = piVar9[0x13] - piVar9[0x12];
        if (uVar6 >> 2 != 0) {
          pvVar3 = memmove(pvVar3,(void *)piVar9[0x12],uVar6);
        }
        puVar8[0x13] = (int)pvVar3 + uVar6;
        iVar1 = piVar9[0x15];
        iVar4 = piVar9[0x16];
        puVar8[0x15] = 0;
        puVar8[0x16] = 0;
        uVar6 = iVar4 - iVar1;
        puVar8[0x17] = 0;
        pvVar3 = (void *)0x0;
        if ((int)uVar6 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar3 = operator_new(uVar6);
        }
        puVar8[0x15] = pvVar3;
        puVar8[0x17] = uVar6 + (int)pvVar3;
        puVar8[0x16] = pvVar3;
        uVar6 = piVar9[0x16] - piVar9[0x15];
        if (uVar6 >> 2 != 0) {
          pvVar3 = memmove(pvVar3,(void *)piVar9[0x15],uVar6);
        }
        iVar1 = piVar9[0x18];
        iVar4 = piVar9[0x19];
        iVar5 = piVar9[0x1a];
        iVar7 = piVar9[0x1b];
        puVar8[0x16] = (int)pvVar3 + uVar6;
        iVar13 = piVar9[0x23];
        iVar12 = piVar9[0x22];
        puVar8[0x18] = iVar1;
        puVar8[0x19] = iVar4;
        puVar8[0x1a] = iVar5;
        puVar8[0x1b] = iVar7;
        uVar6 = iVar13 - iVar12;
        iVar1 = piVar9[0x1d];
        iVar4 = piVar9[0x1e];
        iVar5 = piVar9[0x1f];
        puVar8[0x1c] = piVar9[0x1c];
        puVar8[0x1d] = iVar1;
        puVar8[0x1e] = iVar4;
        puVar8[0x1f] = iVar5;
        iVar1 = piVar9[0x21];
        puVar8[0x20] = piVar9[0x20];
        puVar8[0x21] = iVar1;
        puVar8[0x22] = 0;
        puVar8[0x23] = 0;
        puVar8[0x24] = 0;
        pvVar3 = (void *)0x0;
        if ((int)uVar6 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar3 = operator_new(uVar6);
        }
        puVar8[0x22] = pvVar3;
        puVar8[0x24] = (int)pvVar3 + uVar6;
        puVar8[0x23] = pvVar3;
        uVar6 = piVar9[0x23] - piVar9[0x22];
        if (uVar6 >> 2 != 0) {
          pvVar3 = memmove(pvVar3,(void *)piVar9[0x22],uVar6);
        }
        puVar8[0x23] = (int)pvVar3 + uVar6;
        iVar1 = piVar9[0x25];
        iVar4 = piVar9[0x26];
        puVar8[0x25] = 0;
        puVar8[0x26] = 0;
        uVar6 = iVar4 - iVar1;
        puVar8[0x27] = 0;
        pvVar3 = (void *)0x0;
        if ((int)uVar6 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar3 = operator_new(uVar6);
        }
        puVar8[0x25] = pvVar3;
        puVar8[0x27] = uVar6 + (int)pvVar3;
        puVar8[0x26] = pvVar3;
        uVar6 = piVar9[0x26] - piVar9[0x25];
        if (uVar6 >> 2 != 0) {
          pvVar3 = memmove(pvVar3,(void *)piVar9[0x25],uVar6);
        }
        puVar8[0x26] = (int)pvVar3 + uVar6;
        iVar1 = piVar9[0x28];
        iVar4 = piVar9[0x29];
        puVar8[0x28] = 0;
        puVar8[0x29] = 0;
        uVar6 = iVar4 - iVar1;
        puVar8[0x2a] = 0;
        pvVar3 = (void *)0x0;
        if ((int)uVar6 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar3 = operator_new(uVar6);
        }
        puVar8[0x28] = pvVar3;
        puVar8[0x2a] = uVar6 + (int)pvVar3;
        puVar8[0x29] = pvVar3;
        uVar6 = piVar9[0x29] - piVar9[0x28];
        if (uVar6 >> 2 != 0) {
          pvVar3 = memmove(pvVar3,(void *)piVar9[0x28],uVar6);
        }
        puVar8[0x29] = (int)pvVar3 + uVar6;
        iVar1 = piVar9[0x2b];
        iVar4 = piVar9[0x2c];
        puVar8[0x2b] = 0;
        puVar8[0x2c] = 0;
        uVar6 = iVar4 - iVar1;
        puVar8[0x2d] = 0;
        pvVar3 = (void *)0x0;
        if ((int)uVar6 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar3 = operator_new(uVar6);
        }
        puVar8[0x2b] = pvVar3;
        puVar8[0x2d] = uVar6 + (int)pvVar3;
        puVar8[0x2c] = pvVar3;
        uVar6 = piVar9[0x2c] - piVar9[0x2b];
        if (uVar6 >> 2 != 0) {
          pvVar3 = memmove(pvVar3,(void *)piVar9[0x2b],uVar6);
        }
        puVar8[0x2c] = (int)pvVar3 + uVar6;
        iVar1 = piVar9[0x2e];
        iVar4 = piVar9[0x2f];
        puVar8[0x2e] = 0;
        puVar8[0x2f] = 0;
        uVar6 = iVar4 - iVar1;
        puVar8[0x30] = 0;
        pvVar3 = (void *)0x0;
        if ((int)uVar6 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar3 = operator_new(uVar6);
        }
        puVar8[0x2e] = pvVar3;
        puVar8[0x30] = uVar6 + (int)pvVar3;
        puVar8[0x2f] = pvVar3;
        uVar6 = piVar9[0x2f] - piVar9[0x2e];
        if (uVar6 >> 2 != 0) {
          pvVar3 = memmove(pvVar3,(void *)piVar9[0x2e],uVar6);
        }
        puVar8[0x2f] = (int)pvVar3 + uVar6;
        iVar1 = piVar9[0x31];
        iVar4 = piVar9[0x32];
        puVar8[0x31] = 0;
        puVar8[0x32] = 0;
        uVar6 = iVar4 - iVar1;
        puVar8[0x33] = 0;
        pvVar3 = (void *)0x0;
        if ((int)uVar6 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar3 = operator_new(uVar6);
        }
        puVar8[0x31] = pvVar3;
        puVar8[0x33] = uVar6 + (int)pvVar3;
        puVar8[0x32] = pvVar3;
        uVar6 = piVar9[0x32] - piVar9[0x31];
        if (uVar6 >> 2 != 0) {
          pvVar3 = memmove(pvVar3,(void *)piVar9[0x31],uVar6);
        }
        puVar8[0x32] = (int)pvVar3 + uVar6;
        iVar1 = piVar9[0x34];
        iVar4 = piVar9[0x35];
        puVar8[0x34] = 0;
        puVar8[0x35] = 0;
        uVar6 = iVar4 - iVar1;
        puVar8[0x36] = 0;
        pvVar3 = (void *)0x0;
        if ((int)uVar6 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar3 = operator_new(uVar6);
        }
        puVar8[0x34] = pvVar3;
        puVar8[0x36] = uVar6 + (int)pvVar3;
        puVar8[0x35] = pvVar3;
        uVar6 = piVar9[0x35] - piVar9[0x34];
        if (uVar6 >> 2 != 0) {
          pvVar3 = memmove(pvVar3,(void *)piVar9[0x34],uVar6);
        }
        puVar8[0x35] = (int)pvVar3 + uVar6;
        iVar1 = piVar9[0x37];
        iVar4 = piVar9[0x38];
        puVar8[0x37] = 0;
        puVar8[0x38] = 0;
        uVar6 = iVar4 - iVar1;
        puVar8[0x39] = 0;
        pvVar3 = (void *)0x0;
        if ((int)uVar6 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar3 = operator_new(uVar6);
        }
        puVar8[0x37] = pvVar3;
        puVar8[0x39] = uVar6 + (int)pvVar3;
        puVar8[0x38] = pvVar3;
        uVar6 = piVar9[0x38] - piVar9[0x37];
        if (uVar6 >> 2 != 0) {
          pvVar3 = memmove(pvVar3,(void *)piVar9[0x37],uVar6);
        }
        puVar8[0x38] = (int)pvVar3 + uVar6;
        iVar1 = piVar9[0x3a];
        iVar4 = piVar9[0x3b];
        puVar8[0x3a] = 0;
        puVar8[0x3b] = 0;
        uVar6 = iVar4 - iVar1;
        puVar8[0x3c] = 0;
        pvVar3 = (void *)0x0;
        if ((int)uVar6 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar3 = operator_new(uVar6);
        }
        puVar8[0x3a] = pvVar3;
        puVar8[0x3c] = uVar6 + (int)pvVar3;
        puVar8[0x3b] = pvVar3;
        uVar6 = piVar9[0x3b] - piVar9[0x3a];
        if (uVar6 >> 2 != 0) {
          pvVar3 = memmove(pvVar3,(void *)piVar9[0x3a],uVar6);
        }
        iVar4 = piVar9[0x3e];
        iVar1 = piVar9[0x3d];
        puVar8[0x3b] = (int)pvVar3 + uVar6;
        puVar8[0x3d] = 0;
        uVar6 = iVar4 - iVar1;
        puVar8[0x3e] = 0;
        puVar8[0x3f] = 0;
        pvVar3 = (void *)0x0;
        if ((int)uVar6 >> 4 != 0) {
          if (0xfffffff < (uint)((int)uVar6 >> 4)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar3 = operator_new(uVar6);
        }
        puVar8[0x3d] = pvVar3;
        puVar8[0x3f] = uVar6 + (int)pvVar3;
        puVar8[0x3e] = pvVar3;
        uVar6 = piVar9[0x3e] - piVar9[0x3d];
        if (uVar6 >> 4 != 0) {
          pvVar3 = memmove(pvVar3,(void *)piVar9[0x3d],uVar6);
        }
        iVar1 = piVar9[0x40];
        puVar8[0x3e] = (int)pvVar3 + uVar6;
        puVar8[0x40] = iVar1;
        puVar8[0x41] = piVar9[0x41];
        puVar8[0x42] = piVar9[0x42];
        iVar1 = piVar9[0x44];
        puVar8[0x43] = piVar9[0x43];
        puVar8[0x44] = iVar1;
        iVar1 = piVar9[0x46];
        puVar8[0x45] = piVar9[0x45];
        puVar8[0x46] = iVar1;
        iVar1 = piVar9[0x48];
        iVar4 = piVar9[0x49];
        iVar5 = piVar9[0x4a];
        puVar8[0x47] = piVar9[0x47];
        puVar8[0x48] = iVar1;
        puVar8[0x49] = iVar4;
        puVar8[0x4a] = iVar5;
      }
      piVar9 = piVar9 + 0x4b;
      if (piVar9 == piVar11) break;
      puVar8 = puVar8 + 0x4b;
    }
    puVar8 = puVar8 + 0x96;
    piVar11 = (int *)param_1[1];
    piVar9 = (int *)*param_1;
    if ((int *)*param_1 != piVar11) {
      do {
        piVar10 = piVar9 + 0x4b;
        FUN_000ffaf8(piVar9);
        piVar9 = piVar10;
      } while (piVar11 != piVar10);
      piVar11 = (int *)*param_1;
    }
  }
  if (piVar11 != (int *)0x0) {
    operator_delete(piVar11);
  }
  *param_1 = puVar2;
  param_1[1] = puVar8;
  param_1[2] = local_2c + (int)puVar2;
  return;
}

