// rea decompile_all
// name: FUN_000cc424
// address: 0xcc424
// body: available
// range: 0xcc424-0xcc5f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xcc5f4 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000cc424(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  
  if (param_2 != param_1) {
    puVar3 = (undefined4 *)*param_2;
    puVar10 = (undefined4 *)param_2[1];
    puVar12 = (undefined4 *)*param_1;
    uVar11 = (int)puVar10 - (int)puVar3;
    uVar9 = (int)uVar11 >> 3;
    if ((uint)(param_1[2] - (int)puVar12 >> 3) < uVar9) {
      puVar6 = (undefined4 *)0x0;
      puVar5 = puVar6;
      if (uVar9 != 0) {
        if (0x1fffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        puVar6 = operator_new(uVar11);
        puVar12 = (undefined4 *)*param_1;
        puVar5 = puVar6;
      }
      for (; puVar3 != puVar10; puVar3 = puVar3 + 2) {
        if (puVar6 != (undefined4 *)0x0) {
          uVar2 = puVar3[1];
          *puVar6 = *puVar3;
          puVar6[1] = uVar2;
        }
        puVar6 = puVar6 + 2;
      }
      if (puVar12 != (undefined4 *)0x0) {
        operator_delete(puVar12);
      }
      iVar4 = (int)puVar5 + uVar11;
      *param_1 = puVar5;
      param_1[2] = iVar4;
    }
    else {
      puVar6 = (undefined4 *)param_1[1];
      uVar8 = (int)puVar6 - (int)puVar12 >> 3;
      if (uVar8 < uVar9) {
        puVar5 = (undefined4 *)(((int)puVar6 - (int)puVar12) + (int)puVar3);
        if (0 < (int)uVar8) {
          if ((int)uVar8 < 5) {
            puVar13 = puVar12;
          }
          else {
            uVar9 = uVar8 - 5;
            uVar8 = uVar8 - 4;
            uVar9 = uVar8 - (uVar9 & 0xfffffffc);
            puVar13 = puVar3;
            puVar1 = puVar12;
            while( true ) {
              puVar3 = puVar13 + 8;
              uVar2 = puVar13[1];
              HintPreloadData(puVar13 + 0x2e);
              *puVar1 = *puVar13;
              puVar1[1] = uVar2;
              uVar2 = puVar13[3];
              puVar1[2] = puVar13[2];
              puVar1[3] = uVar2;
              uVar2 = puVar13[5];
              puVar1[4] = puVar13[4];
              puVar1[5] = uVar2;
              uVar2 = puVar13[6];
              puVar1[7] = puVar13[7];
              puVar1[6] = uVar2;
              if (uVar8 == uVar9) break;
              uVar8 = uVar8 - 4;
              puVar13 = puVar3;
              puVar1 = puVar1 + 8;
            }
            puVar13 = puVar1 + 8;
          }
          iVar4 = 0;
          do {
            iVar7 = iVar4 + 1;
            uVar2 = (puVar3 + iVar4 * 2)[1];
            puVar13[iVar4 * 2] = puVar3[iVar4 * 2];
            (puVar13 + iVar4 * 2)[1] = uVar2;
            iVar4 = iVar7;
          } while (0 < (int)(uVar8 - iVar7));
        }
        for (; puVar10 != puVar5; puVar5 = puVar5 + 2) {
          if (puVar6 != (undefined4 *)0x0) {
            uVar2 = puVar5[1];
            *puVar6 = *puVar5;
            puVar6[1] = uVar2;
          }
          puVar6 = puVar6 + 2;
        }
      }
      else if (0 < (int)uVar9) {
        if ((int)uVar9 < 5) {
          puVar10 = puVar12;
        }
        else {
          uVar8 = uVar9 - 5;
          uVar9 = uVar9 - 4;
          uVar8 = uVar9 - (uVar8 & 0xfffffffc);
          puVar10 = puVar3;
          puVar6 = puVar12;
          while( true ) {
            puVar3 = puVar10 + 8;
            uVar2 = puVar10[1];
            HintPreloadData(puVar10 + 0x2e);
            *puVar6 = *puVar10;
            puVar6[1] = uVar2;
            uVar2 = puVar10[3];
            puVar6[2] = puVar10[2];
            puVar6[3] = uVar2;
            uVar2 = puVar10[5];
            puVar6[4] = puVar10[4];
            puVar6[5] = uVar2;
            uVar2 = puVar10[6];
            puVar6[7] = puVar10[7];
            puVar6[6] = uVar2;
            puVar10 = puVar6 + 8;
            if (uVar9 == uVar8) break;
            uVar9 = uVar9 - 4;
            puVar10 = puVar3;
            puVar6 = puVar6 + 8;
          }
        }
        iVar4 = 0;
        do {
          iVar7 = iVar4 + 1;
          uVar2 = (puVar3 + iVar4 * 2)[1];
          puVar10[iVar4 * 2] = puVar3[iVar4 * 2];
          (puVar10 + iVar4 * 2)[1] = uVar2;
          iVar4 = iVar7;
        } while (0 < (int)(uVar9 - iVar7));
      }
      iVar4 = (int)puVar12 + uVar11;
    }
    param_1[1] = iVar4;
  }
  return param_1;
}

