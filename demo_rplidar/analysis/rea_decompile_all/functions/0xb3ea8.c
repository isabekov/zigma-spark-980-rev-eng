// rea decompile_all
// name: FUN_000b3ea8
// address: 0xb3ea8
// body: available
// range: 0xb3ea8-0xb3fb9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb3fb6 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000b3ea8(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  
  if (param_2 != param_1) {
    puVar6 = (undefined4 *)*param_2;
    puVar9 = (undefined4 *)param_2[1];
    puVar15 = (undefined4 *)*param_1;
    uVar7 = (int)puVar9 - (int)puVar6;
    uVar1 = (int)uVar7 >> 5;
    if ((uint)(param_1[2] - (int)puVar15 >> 5) < uVar1) {
      puVar14 = (undefined4 *)0x0;
      puVar11 = puVar14;
      if (uVar1 != 0) {
        if (0x7ffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        puVar14 = operator_new(uVar7);
        puVar15 = (undefined4 *)*param_1;
        puVar11 = puVar14;
      }
      for (; puVar6 != puVar9; puVar6 = puVar6 + 8) {
        if (puVar14 != (undefined4 *)0x0) {
          uVar10 = puVar6[1];
          uVar3 = puVar6[2];
          uVar4 = puVar6[3];
          uVar12 = puVar6[4];
          uVar13 = puVar6[5];
          *puVar14 = *puVar6;
          puVar14[1] = uVar10;
          puVar14[2] = uVar3;
          puVar14[3] = uVar4;
          puVar14[4] = uVar12;
          puVar14[5] = uVar13;
        }
        puVar14 = puVar14 + 8;
      }
      if (puVar15 != (undefined4 *)0x0) {
        operator_delete(puVar15);
      }
      iVar8 = uVar7 + (int)puVar11;
      *param_1 = puVar11;
      param_1[2] = iVar8;
    }
    else {
      puVar14 = (undefined4 *)param_1[1];
      uVar2 = (int)puVar14 - (int)puVar15 >> 5;
      if (uVar2 < uVar1) {
        puVar5 = (undefined4 *)(((int)puVar14 - (int)puVar15) + (int)puVar6);
        puVar11 = puVar15;
        if (0 < (int)uVar2) {
          do {
            uVar10 = puVar6[1];
            uVar2 = uVar2 - 1;
            *puVar11 = *puVar6;
            puVar11[1] = uVar10;
            uVar10 = puVar6[3];
            puVar11[2] = puVar6[2];
            puVar11[3] = uVar10;
            uVar10 = puVar6[5];
            puVar11[4] = puVar6[4];
            puVar11[5] = uVar10;
            puVar11 = puVar11 + 8;
            puVar6 = puVar6 + 8;
          } while (uVar2 != 0);
        }
        for (; puVar9 != puVar5; puVar5 = puVar5 + 8) {
          if (puVar14 != (undefined4 *)0x0) {
            uVar10 = puVar5[1];
            uVar3 = puVar5[2];
            uVar4 = puVar5[3];
            uVar12 = puVar5[4];
            uVar13 = puVar5[5];
            *puVar14 = *puVar5;
            puVar14[1] = uVar10;
            puVar14[2] = uVar3;
            puVar14[3] = uVar4;
            puVar14[4] = uVar12;
            puVar14[5] = uVar13;
          }
          puVar14 = puVar14 + 8;
        }
      }
      else {
        puVar9 = puVar15;
        if (0 < (int)uVar1) {
          do {
            uVar10 = puVar6[1];
            uVar1 = uVar1 - 1;
            *puVar9 = *puVar6;
            puVar9[1] = uVar10;
            uVar10 = puVar6[3];
            puVar9[2] = puVar6[2];
            puVar9[3] = uVar10;
            uVar10 = puVar6[5];
            puVar9[4] = puVar6[4];
            puVar9[5] = uVar10;
            puVar9 = puVar9 + 8;
            puVar6 = puVar6 + 8;
          } while (uVar1 != 0);
        }
      }
      iVar8 = uVar7 + (int)puVar15;
    }
    param_1[1] = iVar8;
  }
  return param_1;
}

