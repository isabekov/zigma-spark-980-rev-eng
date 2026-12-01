// rea decompile_all
// name: FUN_0006b818
// address: 0x6b818
// body: available
// range: 0x6b818-0x6b93b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6b938 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0006b818(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  
  if (param_2 != param_1) {
    puVar12 = (undefined4 *)*param_1;
    puVar9 = (undefined4 *)*param_2;
    puVar8 = (undefined4 *)param_2[1];
    uVar6 = (int)puVar8 - (int)puVar9;
    uVar1 = ((int)uVar6 >> 2) * -0x55555555;
    if ((uint)((param_1[2] - (int)puVar12 >> 2) * -0x55555555) < uVar1) {
      puVar5 = (undefined4 *)0x0;
      puVar10 = puVar5;
      if (uVar1 != 0) {
        if (0x15555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        puVar5 = operator_new(uVar6);
        puVar12 = (undefined4 *)*param_1;
        puVar10 = puVar5;
      }
      for (; puVar9 != puVar8; puVar9 = puVar9 + 3) {
        if (puVar5 != (undefined4 *)0x0) {
          uVar2 = puVar9[1];
          uVar3 = puVar9[2];
          *puVar5 = *puVar9;
          puVar5[1] = uVar2;
          puVar5[2] = uVar3;
        }
        puVar5 = puVar5 + 3;
      }
      if (puVar12 != (undefined4 *)0x0) {
        operator_delete(puVar12);
      }
      iVar7 = uVar6 + (int)puVar10;
      *param_1 = puVar10;
      param_1[2] = iVar7;
    }
    else {
      puVar5 = (undefined4 *)param_1[1];
      uVar11 = ((int)puVar5 - (int)puVar12 >> 2) * -0x55555555;
      if (uVar11 < uVar1) {
        puVar4 = (undefined4 *)(((int)puVar5 - (int)puVar12) + (int)puVar9);
        puVar10 = puVar12;
        if (0 < (int)uVar11) {
          do {
            uVar11 = uVar11 - 1;
            *puVar10 = *puVar9;
            puVar10[1] = puVar9[1];
            puVar10[2] = puVar9[2];
            puVar10 = puVar10 + 3;
            puVar9 = puVar9 + 3;
          } while (uVar11 != 0);
        }
        for (; puVar4 != puVar8; puVar4 = puVar4 + 3) {
          if (puVar5 != (undefined4 *)0x0) {
            uVar2 = puVar4[1];
            uVar3 = puVar4[2];
            *puVar5 = *puVar4;
            puVar5[1] = uVar2;
            puVar5[2] = uVar3;
          }
          puVar5 = puVar5 + 3;
        }
      }
      else {
        puVar8 = puVar12;
        if (0 < (int)uVar1) {
          do {
            uVar1 = uVar1 - 1;
            *puVar8 = *puVar9;
            puVar8[1] = puVar9[1];
            puVar8[2] = puVar9[2];
            puVar9 = puVar9 + 3;
            puVar8 = puVar8 + 3;
          } while (uVar1 != 0);
        }
      }
      iVar7 = uVar6 + (int)puVar12;
    }
    param_1[1] = iVar7;
  }
  return param_1;
}

