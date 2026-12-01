// rea decompile_all
// name: FUN_000a92e4
// address: 0xa92e4
// body: available
// range: 0xa92e4-0xa954d inclusive
// range: 0xa9566-0xa9569 inclusive
// range: 0xa9588-0xa958b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa954a to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa9566 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa9588 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_000a92e4(int *param_1,int *param_2)

{
  undefined1 uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  void *pvVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  
  if (param_2 != param_1) {
    puVar7 = (undefined4 *)param_2[1];
    puVar5 = (undefined4 *)*param_2;
    puVar8 = (undefined4 *)*param_1;
    uVar11 = (int)puVar7 - (int)puVar5;
    uVar12 = ((int)uVar11 >> 2) * 0x38e38e39;
    if ((uint)((param_1[2] - (int)puVar8 >> 2) * 0x38e38e39) < uVar12) {
      puVar8 = (undefined4 *)0x0;
      puVar13 = puVar8;
      if (uVar12 != 0) {
        if (0x71c71c7 < uVar12) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        puVar8 = operator_new(uVar11);
        puVar13 = puVar8;
      }
      for (; puVar7 != puVar5; puVar5 = puVar5 + 9) {
        if (puVar8 != (undefined4 *)0x0) {
          iVar3 = puVar5[7];
          uVar1 = *(undefined1 *)(puVar5 + 2);
          *puVar8 = *puVar5;
          uVar6 = puVar5[1];
          iVar4 = puVar5[6];
          *(undefined1 *)(puVar8 + 2) = uVar1;
          puVar8[1] = uVar6;
          uVar12 = iVar3 - iVar4;
          puVar8[3] = puVar5[3];
          puVar8[4] = puVar5[4];
          uVar6 = puVar5[5];
          puVar8[6] = 0;
          puVar8[7] = 0;
          puVar8[5] = uVar6;
          puVar8[8] = 0;
          pvVar2 = (void *)0x0;
          if ((int)uVar12 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar12 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar2 = operator_new(uVar12);
          }
          puVar8[6] = pvVar2;
          puVar8[8] = (int)pvVar2 + uVar12;
          puVar8[7] = pvVar2;
          uVar12 = puVar5[7] - (int)puVar5[6];
          if (uVar12 >> 2 != 0) {
            pvVar2 = memmove(pvVar2,(void *)puVar5[6],uVar12);
          }
          puVar8[7] = (int)pvVar2 + uVar12;
        }
        puVar8 = puVar8 + 9;
      }
      pvVar2 = (void *)*param_1;
      pvVar9 = (void *)param_1[1];
      if (pvVar2 != pvVar9) {
        do {
          if (*(void **)((int)pvVar2 + 0x18) != (void *)0x0) {
            operator_delete(*(void **)((int)pvVar2 + 0x18));
          }
          pvVar2 = (void *)((int)pvVar2 + 0x24);
        } while (pvVar9 != pvVar2);
        pvVar9 = (void *)*param_1;
      }
      if (pvVar9 != (void *)0x0) {
        operator_delete(pvVar9);
      }
      iVar3 = (int)puVar13 + uVar11;
      *param_1 = (int)puVar13;
      param_1[2] = iVar3;
    }
    else {
      puVar13 = (undefined4 *)param_1[1];
      iVar3 = (int)puVar13 - (int)puVar8;
      uVar10 = (iVar3 >> 2) * 0x38e38e39;
      if (uVar10 < uVar12) {
        if (0 < (int)uVar10) {
          puVar5 = puVar5 + 6;
          puVar8 = puVar8 + 6;
          do {
            uVar1 = *(undefined1 *)(puVar5 + -4);
            puVar8[-6] = puVar5[-6];
            uVar6 = puVar5[-5];
            *(undefined1 *)(puVar8 + -4) = uVar1;
            puVar8[-5] = uVar6;
            puVar8[-3] = puVar5[-3];
            puVar8[-2] = puVar5[-2];
            puVar8[-1] = puVar5[-1];
            FUN_0009d0e0(puVar8,puVar5);
            uVar10 = uVar10 - 1;
            puVar5 = puVar5 + 9;
            puVar8 = puVar8 + 9;
          } while (uVar10 != 0);
          puVar8 = (undefined4 *)*param_1;
          puVar13 = (undefined4 *)param_1[1];
          puVar5 = (undefined4 *)*param_2;
          puVar7 = (undefined4 *)param_2[1];
          iVar3 = (int)puVar13 - (int)puVar8;
        }
        puVar5 = (undefined4 *)((int)puVar5 + iVar3);
        if (puVar5 != puVar7) {
          do {
            if (puVar13 != (undefined4 *)0x0) {
              iVar3 = puVar5[7];
              uVar1 = *(undefined1 *)(puVar5 + 2);
              *puVar13 = *puVar5;
              uVar6 = puVar5[1];
              iVar4 = puVar5[6];
              *(undefined1 *)(puVar13 + 2) = uVar1;
              puVar13[1] = uVar6;
              uVar12 = iVar3 - iVar4;
              puVar13[3] = puVar5[3];
              puVar13[4] = puVar5[4];
              uVar6 = puVar5[5];
              puVar13[6] = 0;
              puVar13[7] = 0;
              puVar13[5] = uVar6;
              puVar13[8] = 0;
              pvVar2 = (void *)0x0;
              if ((int)uVar12 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar12 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pvVar2 = operator_new(uVar12);
              }
              puVar13[6] = pvVar2;
              puVar13[8] = (int)pvVar2 + uVar12;
              puVar13[7] = pvVar2;
              uVar12 = puVar5[7] - (int)puVar5[6];
              if (uVar12 >> 2 != 0) {
                pvVar2 = memmove(pvVar2,(void *)puVar5[6],uVar12);
              }
              puVar13[7] = (int)pvVar2 + uVar12;
            }
            puVar5 = puVar5 + 9;
            puVar13 = puVar13 + 9;
          } while (puVar7 != puVar5);
          puVar8 = (undefined4 *)*param_1;
        }
      }
      else {
        if (0 < (int)uVar12) {
          puVar5 = puVar5 + 6;
          puVar7 = puVar8 + 6;
          do {
            uVar1 = *(undefined1 *)(puVar5 + -4);
            puVar7[-6] = puVar5[-6];
            uVar6 = puVar5[-5];
            *(undefined1 *)(puVar7 + -4) = uVar1;
            puVar7[-5] = uVar6;
            puVar7[-3] = puVar5[-3];
            puVar7[-2] = puVar5[-2];
            puVar7[-1] = puVar5[-1];
            FUN_0009d0e0(puVar7,puVar5);
            uVar12 = uVar12 - 1;
            puVar5 = puVar5 + 9;
            puVar7 = puVar7 + 9;
          } while (uVar12 != 0);
          puVar13 = (undefined4 *)param_1[1];
          puVar8 = (undefined4 *)((int)puVar8 + uVar11);
        }
        for (; puVar13 != puVar8; puVar8 = puVar8 + 9) {
          if ((void *)puVar8[6] != (void *)0x0) {
            operator_delete((void *)puVar8[6]);
          }
        }
        puVar8 = (undefined4 *)*param_1;
      }
      iVar3 = (int)puVar8 + uVar11;
    }
    param_1[1] = iVar3;
  }
  return param_1;
}

