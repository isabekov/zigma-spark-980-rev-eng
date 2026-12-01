// rea decompile_all
// name: FUN_0017f418
// address: 0x17f418
// body: available
// range: 0x17f418-0x17f6a3 inclusive
// range: 0x17f6b8-0x17f6bb inclusive
// range: 0x17f6da-0x17f6dd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x17f6a0 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17f6b8 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17f6da to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0017f418(int *param_1,int *param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  void *pvVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  
  if (param_2 != param_1) {
    puVar4 = (undefined4 *)*param_2;
    puVar6 = (undefined4 *)param_2[1];
    puVar8 = (undefined4 *)*param_1;
    uVar11 = (int)puVar6 - (int)puVar4;
    uVar7 = (int)uVar11 >> 4;
    if ((uint)(param_1[2] - (int)puVar8 >> 4) < uVar7) {
      if (uVar7 == 0) {
        puVar8 = (undefined4 *)0x0;
        puVar10 = puVar8;
      }
      else {
        if (0xfffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        puVar8 = operator_new(uVar11);
        puVar10 = puVar8;
      }
      for (; puVar4 != puVar6; puVar4 = puVar4 + 4) {
        if (puVar8 != (undefined4 *)0x0) {
          iVar2 = puVar4[2];
          iVar3 = puVar4[1];
          uVar5 = *puVar4;
          puVar8[1] = 0;
          uVar7 = iVar2 - iVar3;
          puVar8[2] = 0;
          *puVar8 = uVar5;
          puVar8[3] = 0;
          pvVar1 = (void *)0x0;
          if ((int)uVar7 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar7 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar1 = operator_new(uVar7);
          }
          puVar8[1] = pvVar1;
          puVar8[3] = (int)pvVar1 + uVar7;
          puVar8[2] = pvVar1;
          uVar7 = puVar4[2] - (int)puVar4[1];
          if (uVar7 >> 2 != 0) {
            pvVar1 = memmove(pvVar1,(void *)puVar4[1],uVar7);
          }
          puVar8[2] = (int)pvVar1 + uVar7;
        }
        puVar8 = puVar8 + 4;
      }
      pvVar1 = (void *)*param_1;
      pvVar9 = (void *)param_1[1];
      if (pvVar1 != pvVar9) {
        do {
          if (*(void **)((int)pvVar1 + 4) != (void *)0x0) {
            operator_delete(*(void **)((int)pvVar1 + 4));
          }
          pvVar1 = (void *)((int)pvVar1 + 0x10);
        } while (pvVar9 != pvVar1);
        pvVar9 = (void *)*param_1;
      }
      if (pvVar9 != (void *)0x0) {
        operator_delete(pvVar9);
      }
      iVar2 = (int)puVar10 + uVar11;
      *param_1 = (int)puVar10;
      param_1[2] = iVar2;
    }
    else {
      puVar10 = (undefined4 *)param_1[1];
      iVar2 = (int)puVar10 - (int)puVar8;
      uVar12 = iVar2 >> 4;
      if (uVar12 < uVar7) {
        if (0 < (int)uVar12) {
          if (2 < (int)uVar12) {
            uVar7 = uVar12 - 3;
            uVar12 = uVar12 - 2;
            uVar7 = uVar12 - (uVar7 & 0xfffffffe);
            puVar6 = puVar4;
            puVar10 = puVar8;
            while( true ) {
              puVar8 = puVar10 + 8;
              puVar4 = puVar6 + 8;
              HintPreloadData(puVar6 + 0x2c);
              *puVar10 = *puVar6;
              FUN_0017f358(puVar10 + 1,puVar6 + 1);
              puVar10[4] = puVar6[4];
              FUN_0017f358(puVar10 + 5,puVar6 + 5);
              if (uVar12 == uVar7) break;
              uVar12 = uVar12 - 2;
              puVar6 = puVar4;
              puVar10 = puVar8;
            }
          }
          puVar8 = puVar8 + 1;
          puVar4 = puVar4 + 1;
          do {
            puVar8[-1] = puVar4[-1];
            FUN_0017f358(puVar8,puVar4);
            uVar12 = uVar12 - 1;
            puVar8 = puVar8 + 4;
            puVar4 = puVar4 + 4;
          } while (uVar12 != 0);
          puVar8 = (undefined4 *)*param_1;
          puVar10 = (undefined4 *)param_1[1];
          puVar4 = (undefined4 *)*param_2;
          puVar6 = (undefined4 *)param_2[1];
          iVar2 = (int)puVar10 - (int)puVar8;
        }
        puVar4 = (undefined4 *)((int)puVar4 + iVar2);
        if (puVar4 != puVar6) {
          do {
            if (puVar10 != (undefined4 *)0x0) {
              iVar2 = puVar4[2];
              iVar3 = puVar4[1];
              uVar5 = *puVar4;
              puVar10[1] = 0;
              uVar7 = iVar2 - iVar3;
              puVar10[2] = 0;
              *puVar10 = uVar5;
              puVar10[3] = 0;
              pvVar1 = (void *)0x0;
              if ((int)uVar7 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar7 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pvVar1 = operator_new(uVar7);
              }
              puVar10[1] = pvVar1;
              puVar10[3] = (int)pvVar1 + uVar7;
              puVar10[2] = pvVar1;
              uVar7 = puVar4[2] - (int)puVar4[1];
              if (uVar7 >> 2 != 0) {
                pvVar1 = memmove(pvVar1,(void *)puVar4[1],uVar7);
              }
              puVar10[2] = (int)pvVar1 + uVar7;
            }
            puVar4 = puVar4 + 4;
            puVar10 = puVar10 + 4;
          } while (puVar6 != puVar4);
          puVar8 = (undefined4 *)*param_1;
        }
      }
      else {
        if (0 < (int)uVar7) {
          if ((int)uVar7 < 3) {
            puVar6 = puVar8;
          }
          else {
            uVar12 = uVar7 - 3;
            uVar7 = uVar7 - 2;
            uVar12 = uVar7 - (uVar12 & 0xfffffffe);
            puVar6 = puVar4;
            puVar10 = puVar8;
            while( true ) {
              puVar4 = puVar6 + 8;
              HintPreloadData(puVar6 + 0x2c);
              *puVar10 = *puVar6;
              FUN_0017f358(puVar10 + 1,puVar6 + 1);
              puVar10[4] = puVar6[4];
              FUN_0017f358(puVar10 + 5,puVar6 + 5);
              if (uVar7 == uVar12) break;
              uVar7 = uVar7 - 2;
              puVar6 = puVar4;
              puVar10 = puVar10 + 8;
            }
            puVar6 = puVar10 + 8;
          }
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
          do {
            puVar6[-1] = puVar4[-1];
            FUN_0017f358(puVar6,puVar4);
            uVar7 = uVar7 - 1;
            puVar4 = puVar4 + 4;
            puVar6 = puVar6 + 4;
          } while (uVar7 != 0);
          puVar10 = (undefined4 *)param_1[1];
          puVar8 = (undefined4 *)((int)puVar8 + uVar11);
        }
        for (; puVar10 != puVar8; puVar8 = puVar8 + 4) {
          if ((void *)puVar8[1] != (void *)0x0) {
            operator_delete((void *)puVar8[1]);
          }
        }
        puVar8 = (undefined4 *)*param_1;
      }
      iVar2 = (int)puVar8 + uVar11;
    }
    param_1[1] = iVar2;
  }
  return param_1;
}

