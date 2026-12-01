// rea decompile_all
// name: FUN_00054794
// address: 0x54794
// body: available
// range: 0x54794-0x5491f inclusive
// range: 0x54944-0x54953 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x54944 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00054794(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint local_2c;
  
  puVar10 = (undefined4 *)*param_1;
  puVar11 = (undefined4 *)param_1[1];
  iVar1 = (int)puVar11 - (int)puVar10;
  iVar5 = iVar1 >> 2;
  uVar8 = iVar5 * -0x55555555;
  if (uVar8 == 0) {
    local_2c = 0xc;
  }
  else if ((CARRY4(uVar8,uVar8)) || (0x15555555 < (uint)(iVar5 * 0x55555556))) {
    local_2c = 0xfffffffc;
  }
  else {
    if (iVar5 * 0x55555556 == 0) {
      puVar2 = (undefined4 *)0x0;
      local_2c = 0;
      goto LAB_000547e4;
    }
    local_2c = iVar5 << 3;
  }
  puVar2 = operator_new(local_2c);
  puVar10 = (undefined4 *)*param_1;
  puVar11 = (undefined4 *)param_1[1];
  iVar1 = (int)puVar11 - (int)puVar10;
LAB_000547e4:
  puVar13 = (undefined4 *)((int)puVar2 + iVar1);
  param_2 = (undefined4 *)*param_2;
  param_3 = (undefined4 *)*param_3;
  if (puVar13 != (undefined4 *)0x0) {
    uVar8 = (int)param_3 - (int)param_2;
    *(undefined4 *)((int)puVar2 + iVar1) = 0;
    puVar13[1] = 0;
    puVar13[2] = 0;
    puVar3 = (undefined4 *)0x0;
    if ((int)uVar8 >> 4 != 0) {
      if (0xfffffff < (uint)((int)uVar8 >> 4)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar3 = operator_new(uVar8);
      puVar10 = (undefined4 *)*param_1;
      puVar11 = (undefined4 *)param_1[1];
    }
    *puVar13 = puVar3;
    puVar13[2] = uVar8 + (int)puVar3;
    if (param_3 != param_2) {
      puVar7 = param_2;
      puVar12 = puVar3;
      do {
        if (puVar12 != (undefined4 *)0x0) {
          uVar4 = puVar7[1];
          uVar6 = puVar7[2];
          uVar9 = puVar7[3];
          *puVar12 = *puVar7;
          puVar12[1] = uVar4;
          puVar12[2] = uVar6;
          puVar12[3] = uVar9;
        }
        puVar7 = puVar7 + 4;
        puVar12 = puVar12 + 4;
      } while (puVar7 != param_3);
      puVar3 = (undefined4 *)((int)puVar3 + ((int)puVar7 - (int)(param_2 + 4) & 0xfffffff0U) + 0x10)
      ;
    }
    puVar13[1] = puVar3;
  }
  if (puVar10 == puVar11) {
    puVar13 = puVar2 + 3;
  }
  else {
    puVar12 = puVar10 + 3;
    uVar8 = ((uint)((int)puVar11 - (int)puVar12) >> 2) * 0x2aaaaaab & 0x3fffffff;
    puVar3 = puVar2;
    puVar7 = puVar12;
    puVar13 = puVar2;
    do {
      if (puVar3 != (undefined4 *)0x0) {
        puVar13[1] = 0;
        puVar13[2] = 0;
        *puVar13 = 0;
        *puVar13 = puVar7[-3];
        puVar7[-3] = 0;
        uVar4 = puVar13[1];
        puVar13[1] = puVar7[-2];
        puVar7[-2] = uVar4;
        uVar4 = puVar13[2];
        puVar13[2] = puVar7[-1];
        puVar7[-1] = uVar4;
      }
      puVar3 = puVar3 + 3;
      puVar7 = puVar7 + 3;
      puVar13 = puVar13 + 3;
    } while (puVar3 != puVar2 + (uVar8 + 1) * 3);
    puVar13 = puVar2 + uVar8 * 3 + 6;
    while( true ) {
      puVar3 = puVar12;
      if ((void *)*puVar10 != (void *)0x0) {
        operator_delete((void *)*puVar10);
      }
      if (puVar3 == puVar11) break;
      puVar12 = puVar3 + 3;
      puVar10 = puVar3;
    }
    puVar11 = (undefined4 *)*param_1;
  }
  if (puVar11 != (undefined4 *)0x0) {
    operator_delete(puVar11);
  }
  *param_1 = puVar2;
  param_1[1] = puVar13;
  param_1[2] = local_2c + (int)puVar2;
  return;
}

