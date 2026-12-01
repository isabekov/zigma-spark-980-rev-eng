// rea decompile_all
// name: FUN_0002f718
// address: 0x2f718
// body: available
// range: 0x2f718-0x2f937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2f934 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0002f718(uint *param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  
  if (param_2 != param_1) {
    puVar7 = (undefined4 *)*param_2;
    puVar9 = (undefined4 *)param_2[1];
    puVar1 = (undefined4 *)*param_1;
    uVar6 = (int)puVar9 - (int)puVar7;
    uVar11 = (int)uVar6 >> 2;
    if ((uint)((int)(param_1[2] - (int)puVar1) >> 2) < uVar11) {
      puVar12 = (undefined4 *)0x0;
      puVar2 = puVar12;
      if (uVar11 != 0) {
        if (0x3fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        puVar12 = operator_new(uVar6);
        puVar1 = (undefined4 *)*param_1;
        puVar2 = puVar12;
      }
      for (; puVar7 != puVar9; puVar7 = puVar7 + 1) {
        if (puVar12 != (undefined4 *)0x0) {
          *puVar12 = *puVar7;
        }
        puVar12 = puVar12 + 1;
      }
      if (puVar1 != (undefined4 *)0x0) {
        operator_delete(puVar1);
      }
      uVar6 = uVar6 + (int)puVar2;
      *param_1 = (uint)puVar2;
      param_1[2] = uVar6;
    }
    else {
      puVar12 = (undefined4 *)param_1[1];
      uVar8 = (int)puVar12 - (int)puVar1 >> 2;
      if (uVar8 < uVar11) {
        puVar2 = (undefined4 *)(((int)puVar12 - (int)puVar1) + (int)puVar7);
        if (0 < (int)uVar8) {
          if (uVar8 < 5 || puVar7 < puVar1 + 1 && puVar1 < puVar7 + 1) {
            puVar4 = puVar1;
            puVar3 = puVar7 + 1;
            while( true ) {
              puVar5 = puVar3;
              uVar8 = uVar8 - 1;
              *puVar4 = *puVar7;
              if (uVar8 == 0) break;
              puVar4 = puVar4 + 1;
              puVar3 = puVar5 + 1;
              puVar7 = puVar5;
            }
          }
          else {
            if (uVar8 < 9) {
              uVar11 = 0;
              puVar4 = puVar1;
            }
            else {
              uVar11 = 0;
              puVar3 = puVar1;
              puVar5 = puVar7;
              do {
                uVar10 = uVar11 + 9;
                HintPreloadData(puVar5 + 0x1d);
                uVar11 = uVar11 + 8;
                puVar7 = puVar5 + 8;
                *puVar3 = *puVar5;
                puVar3[1] = puVar5[1];
                puVar3[2] = puVar5[2];
                puVar3[3] = puVar5[3];
                puVar3[4] = puVar5[4];
                puVar3[5] = puVar5[5];
                puVar3[6] = puVar5[6];
                puVar3[7] = puVar5[7];
                puVar4 = puVar3 + 8;
                puVar3 = puVar3 + 8;
                puVar5 = puVar7;
              } while (uVar10 < uVar8 - 7);
            }
            do {
              puVar3 = puVar7 + 1;
              *puVar4 = *puVar7;
              if (uVar8 <= uVar11 + 1) break;
              puVar7 = puVar7 + 2;
              uVar11 = uVar11 + 2;
              puVar4[1] = *puVar3;
              puVar4 = puVar4 + 2;
            } while (uVar11 < uVar8);
          }
        }
        for (; puVar9 != puVar2; puVar2 = puVar2 + 1) {
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = *puVar2;
          }
          puVar12 = puVar12 + 1;
        }
      }
      else if (0 < (int)uVar11) {
        if (uVar11 < 5 || puVar1 < puVar7 + 1 && puVar7 < puVar1 + 1) {
          puVar9 = puVar1;
          do {
            uVar11 = uVar11 - 1;
            *puVar9 = *puVar7;
            puVar9 = puVar9 + 1;
            puVar7 = puVar7 + 1;
          } while (uVar11 != 0);
        }
        else {
          if (uVar11 < 9) {
            uVar8 = 0;
            puVar9 = puVar1;
          }
          else {
            uVar8 = 0;
            puVar12 = puVar1;
            puVar2 = puVar7;
            do {
              uVar10 = uVar8 + 9;
              HintPreloadData(puVar2 + 0x1d);
              uVar8 = uVar8 + 8;
              *puVar12 = *puVar2;
              puVar12[1] = puVar2[1];
              puVar12[2] = puVar2[2];
              puVar12[3] = puVar2[3];
              puVar12[4] = puVar2[4];
              puVar12[5] = puVar2[5];
              puVar12[6] = puVar2[6];
              puVar12[7] = puVar2[7];
              puVar9 = puVar12 + 8;
              puVar12 = puVar12 + 8;
              puVar7 = puVar2 + 8;
              puVar2 = puVar2 + 8;
            } while (uVar10 < uVar11 - 7);
          }
          do {
            uVar8 = uVar8 + 1;
            *puVar9 = *puVar7;
            puVar9 = puVar9 + 1;
            puVar7 = puVar7 + 1;
          } while (uVar8 < uVar11);
        }
      }
      uVar6 = uVar6 + (int)puVar1;
    }
    param_1[1] = uVar6;
  }
  return param_1;
}

