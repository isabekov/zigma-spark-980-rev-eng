// rea decompile_all
// name: FUN_0002e4d4
// address: 0x2e4d4
// body: available
// range: 0x2e4d4-0x2e637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2e634 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0002e4d4(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  
  if (param_2 != param_1) {
    puVar9 = (undefined4 *)param_2[1];
    param_2 = (undefined4 *)*param_2;
    puVar12 = (undefined4 *)*param_1;
    uVar1 = (int)puVar9 - (int)param_2;
    uVar4 = ((int)uVar1 >> 3) * -0x55555555;
    if ((uint)((param_1[2] - (int)puVar12 >> 3) * -0x55555555) < uVar4) {
      puVar6 = (undefined4 *)0x0;
      puVar8 = puVar6;
      if (uVar4 != 0) {
        if (0xaaaaaaa < uVar4) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        puVar6 = operator_new(uVar1);
        puVar12 = (undefined4 *)*param_1;
        puVar8 = puVar6;
      }
      for (; param_2 != puVar9; param_2 = param_2 + 6) {
        if (puVar6 != (undefined4 *)0x0) {
          uVar7 = param_2[1];
          uVar10 = param_2[2];
          uVar11 = param_2[3];
          *puVar6 = *param_2;
          puVar6[1] = uVar7;
          puVar6[2] = uVar10;
          puVar6[3] = uVar11;
          uVar7 = param_2[5];
          puVar6[4] = param_2[4];
          puVar6[5] = uVar7;
        }
        puVar6 = puVar6 + 6;
      }
      if (puVar12 != (undefined4 *)0x0) {
        operator_delete(puVar12);
      }
      *param_1 = puVar8;
      iVar2 = uVar1 + (int)puVar8;
      param_1[2] = iVar2;
    }
    else {
      puVar6 = (undefined4 *)param_1[1];
      uVar3 = ((int)puVar6 - (int)puVar12 >> 3) * -0x55555555;
      if (uVar3 < uVar4) {
        puVar5 = (undefined4 *)((int)param_2 + ((int)puVar6 - (int)puVar12));
        puVar8 = puVar12;
        if (0 < (int)uVar3) {
          do {
            uVar3 = uVar3 - 1;
            uVar11 = param_2[1];
            uVar10 = param_2[2];
            uVar7 = param_2[3];
            *puVar8 = *param_2;
            puVar8[1] = uVar11;
            puVar8[2] = uVar10;
            puVar8[3] = uVar7;
            puVar8[4] = param_2[4];
            param_2 = param_2 + 6;
            puVar8 = puVar8 + 6;
          } while (uVar3 != 0);
        }
        for (; puVar9 != puVar5; puVar5 = puVar5 + 6) {
          if (puVar6 != (undefined4 *)0x0) {
            uVar7 = puVar5[1];
            uVar10 = puVar5[2];
            uVar11 = puVar5[3];
            *puVar6 = *puVar5;
            puVar6[1] = uVar7;
            puVar6[2] = uVar10;
            puVar6[3] = uVar11;
            uVar7 = puVar5[5];
            puVar6[4] = puVar5[4];
            puVar6[5] = uVar7;
          }
          puVar6 = puVar6 + 6;
        }
      }
      else {
        puVar9 = puVar12;
        if (0 < (int)uVar4) {
          do {
            uVar4 = uVar4 - 1;
            uVar11 = param_2[1];
            uVar10 = param_2[2];
            uVar7 = param_2[3];
            *puVar9 = *param_2;
            puVar9[1] = uVar11;
            puVar9[2] = uVar10;
            puVar9[3] = uVar7;
            puVar9[4] = param_2[4];
            param_2 = param_2 + 6;
            puVar9 = puVar9 + 6;
          } while (uVar4 != 0);
        }
      }
      iVar2 = uVar1 + (int)puVar12;
    }
    param_1[1] = iVar2;
  }
  return param_1;
}

