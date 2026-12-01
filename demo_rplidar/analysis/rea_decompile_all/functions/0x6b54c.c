// rea decompile_all
// name: FUN_0006b54c
// address: 0x6b54c
// body: available
// range: 0x6b54c-0x6b663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6b660 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0006b54c(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  
  if (param_2 != param_1) {
    puVar7 = (undefined4 *)*param_2;
    puVar10 = (undefined4 *)param_2[1];
    puVar13 = (undefined4 *)*param_1;
    uVar8 = (int)puVar10 - (int)puVar7;
    uVar1 = (int)uVar8 >> 4;
    if ((uint)(param_1[2] - (int)puVar13 >> 4) < uVar1) {
      puVar12 = (undefined4 *)0x0;
      puVar11 = puVar12;
      if (uVar1 != 0) {
        if (0xfffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        puVar12 = operator_new(uVar8);
        puVar13 = (undefined4 *)*param_1;
        puVar11 = puVar12;
      }
      for (; puVar7 != puVar10; puVar7 = puVar7 + 4) {
        if (puVar12 != (undefined4 *)0x0) {
          uVar3 = puVar7[1];
          uVar4 = puVar7[2];
          uVar5 = puVar7[3];
          *puVar12 = *puVar7;
          puVar12[1] = uVar3;
          puVar12[2] = uVar4;
          puVar12[3] = uVar5;
        }
        puVar12 = puVar12 + 4;
      }
      if (puVar13 != (undefined4 *)0x0) {
        operator_delete(puVar13);
      }
      iVar9 = uVar8 + (int)puVar11;
      *param_1 = puVar11;
      param_1[2] = iVar9;
    }
    else {
      puVar12 = (undefined4 *)param_1[1];
      uVar2 = (int)puVar12 - (int)puVar13 >> 4;
      if (uVar2 < uVar1) {
        puVar6 = (undefined4 *)(((int)puVar12 - (int)puVar13) + (int)puVar7);
        puVar11 = puVar13;
        if (0 < (int)uVar2) {
          do {
            uVar2 = uVar2 - 1;
            *puVar11 = *puVar7;
            puVar11[1] = puVar7[1];
            puVar11[2] = puVar7[2];
            puVar11[3] = puVar7[3];
            puVar11 = puVar11 + 4;
            puVar7 = puVar7 + 4;
          } while (uVar2 != 0);
        }
        for (; puVar6 != puVar10; puVar6 = puVar6 + 4) {
          if (puVar12 != (undefined4 *)0x0) {
            uVar3 = puVar6[1];
            uVar4 = puVar6[2];
            uVar5 = puVar6[3];
            *puVar12 = *puVar6;
            puVar12[1] = uVar3;
            puVar12[2] = uVar4;
            puVar12[3] = uVar5;
          }
          puVar12 = puVar12 + 4;
        }
      }
      else {
        puVar10 = puVar13;
        if (0 < (int)uVar1) {
          do {
            uVar1 = uVar1 - 1;
            *puVar10 = *puVar7;
            puVar10[1] = puVar7[1];
            puVar10[2] = puVar7[2];
            puVar10[3] = puVar7[3];
            puVar10 = puVar10 + 4;
            puVar7 = puVar7 + 4;
          } while (uVar1 != 0);
        }
      }
      iVar9 = uVar8 + (int)puVar13;
    }
    param_1[1] = iVar9;
  }
  return param_1;
}

