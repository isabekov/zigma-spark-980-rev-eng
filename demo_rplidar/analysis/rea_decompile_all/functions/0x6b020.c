// rea decompile_all
// name: FUN_0006b020
// address: 0x6b020
// body: available
// range: 0x6b020-0x6b113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6b110 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0006b020(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  
  if (param_2 != param_1) {
    puVar4 = (undefined4 *)*param_2;
    puVar7 = (undefined4 *)param_2[1];
    puVar1 = (undefined4 *)*param_1;
    uVar5 = (int)puVar7 - (int)puVar4;
    uVar2 = (int)uVar5 >> 3;
    if ((uint)(param_1[2] - (int)puVar1 >> 3) < uVar2) {
      puVar10 = (undefined4 *)0x0;
      puVar8 = puVar10;
      if (uVar2 != 0) {
        if (0x1fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        puVar10 = operator_new(uVar5);
        puVar1 = (undefined4 *)*param_1;
        puVar8 = puVar10;
      }
      for (; puVar4 != puVar7; puVar4 = puVar4 + 2) {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = *puVar4;
          puVar10[1] = puVar4[1];
        }
        puVar10 = puVar10 + 2;
      }
      if (puVar1 != (undefined4 *)0x0) {
        operator_delete(puVar1);
      }
      iVar6 = uVar5 + (int)puVar8;
      *param_1 = (int)puVar8;
      param_1[2] = iVar6;
    }
    else {
      puVar10 = (undefined4 *)param_1[1];
      uVar9 = (int)puVar10 - (int)puVar1 >> 3;
      if (uVar9 < uVar2) {
        puVar3 = (undefined4 *)(((int)puVar10 - (int)puVar1) + (int)puVar4);
        puVar8 = puVar1;
        if (0 < (int)uVar9) {
          do {
            uVar9 = uVar9 - 1;
            *puVar8 = *puVar4;
            puVar8[1] = puVar4[1];
            puVar8 = puVar8 + 2;
            puVar4 = puVar4 + 2;
          } while (uVar9 != 0);
        }
        for (; puVar7 != puVar3; puVar3 = puVar3 + 2) {
          if (puVar10 != (undefined4 *)0x0) {
            *puVar10 = *puVar3;
            puVar10[1] = puVar3[1];
          }
          puVar10 = puVar10 + 2;
        }
      }
      else {
        puVar7 = puVar1;
        if (0 < (int)uVar2) {
          do {
            uVar2 = uVar2 - 1;
            *puVar7 = *puVar4;
            puVar7[1] = puVar4[1];
            puVar4 = puVar4 + 2;
            puVar7 = puVar7 + 2;
          } while (uVar2 != 0);
        }
      }
      iVar6 = uVar5 + (int)puVar1;
    }
    param_1[1] = iVar6;
  }
  return param_1;
}

