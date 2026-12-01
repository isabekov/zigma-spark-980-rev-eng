// rea decompile_all
// name: FUN_000ed70c
// address: 0xed70c
// body: available
// range: 0xed70c-0xed715 inclusive
// range: 0x19e2f4-0x19e4ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x19e4a8 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0019e4a2) */

void FUN_000ed70c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  bool bVar18;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return;
  }
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(iVar1 + 0x150));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  iVar14 = *(int *)(iVar1 + 0x28);
  iVar8 = *(int *)(iVar1 + 0x18);
  iVar10 = *(int *)(iVar1 + 0x14);
  iVar9 = *(int *)(iVar1 + 0xc);
  iVar2 = *(int *)(iVar1 + 0x10);
  iVar16 = ((iVar14 - iVar8 >> 2) + -1) * 0x10 +
           (*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x20) >> 5) + (iVar10 - iVar9 >> 5);
  if (iVar16 != 0) {
    iVar3 = 0;
    iVar4 = *(int *)(iVar1 + 0x34);
    iVar7 = iVar9;
    while( true ) {
      uVar6 = iVar3 + (iVar9 - iVar2 >> 5);
      iVar5 = iVar7;
      if (0xf < uVar6) {
        if ((int)uVar6 < 1) {
          uVar15 = ~(~uVar6 >> 4);
        }
        else {
          uVar15 = (int)uVar6 >> 4;
        }
        iVar5 = *(int *)(iVar8 + uVar15 * 4) + (uVar6 + uVar15 * -0x10) * 0x20;
      }
      iVar5 = *(int *)(iVar5 + 0x18);
      iVar3 = iVar3 + 1;
      iVar7 = iVar7 + 0x20;
      *(int *)(iVar5 + 0x40) = iVar4;
      *(int *)(iVar1 + 0x34) = iVar5;
      if (iVar3 == iVar16) break;
      iVar4 = iVar5;
    }
  }
  puVar13 = (undefined4 *)(iVar14 + 4);
  if ((undefined4 *)(iVar8 + 4) < puVar13) {
    uVar6 = iVar14 - 0x18;
    bVar18 = (undefined4 *)0x1a < puVar13;
    bVar17 = puVar13 == (undefined4 *)0x1b;
    if ((undefined4 *)0x1b < puVar13) {
      bVar18 = iVar8 + 8U <= uVar6;
      bVar17 = uVar6 == iVar8 + 8U;
    }
    puVar11 = (undefined4 *)(iVar8 + 4);
    if ((undefined4 *)(iVar8 + 5) <= puVar13 && (bVar18 && !bVar17)) {
      iVar14 = iVar8 + 0x3c;
      do {
        puVar11 = (undefined4 *)(iVar14 + -0x18);
        HintPreloadData(iVar14);
        operator_delete(*(void **)(iVar14 + -0x38));
        operator_delete(*(void **)(iVar14 + -0x34));
        operator_delete(*(void **)(iVar14 + -0x30));
        operator_delete(*(void **)(iVar14 + -0x2c));
        operator_delete(*(void **)(iVar14 + -0x28));
        operator_delete(*(void **)(iVar14 + -0x24));
        operator_delete(*(void **)(iVar14 + -0x20));
        operator_delete(*(void **)(iVar14 + -0x1c));
        uVar15 = iVar14 - 0x14;
        iVar14 = iVar14 + 0x20;
      } while (uVar15 < uVar6);
    }
    do {
      puVar12 = puVar11 + 1;
      operator_delete((void *)*puVar11);
      puVar11 = puVar12;
    } while (puVar12 < puVar13);
  }
  iVar14 = *(int *)(iVar1 + 0x44);
  *(int *)(iVar1 + 0x1c) = iVar9;
  *(int *)(iVar1 + 0x24) = iVar10;
  *(int *)(iVar1 + 0x20) = iVar2;
  *(int *)(iVar1 + 0x28) = iVar8;
  if (iVar14 != 0) {
    *(undefined4 *)(iVar14 + 0x40) = *(undefined4 *)(iVar1 + 0x34);
    *(int *)(iVar1 + 0x34) = iVar14;
    *(undefined4 *)(iVar1 + 0x44) = 0;
  }
  *(undefined1 *)(iVar1 + 0x58) = 0;
  FUN_0019e274(iVar1 + 0x68);
  *(undefined1 *)(iVar1 + 0x48) = 0;
  *(undefined4 *)(iVar1 + 0x40) = 0;
  *(undefined4 *)(iVar1 + 0xa4) = 0;
  *(undefined4 *)(iVar1 + 0xa8) = 0;
  *(undefined1 *)(iVar1 + 0x142) = 0;
  *(undefined1 *)(iVar1 + 0x140) = 0;
  *(undefined1 *)(iVar1 + 0x141) = 0;
  pthread_mutex_unlock((pthread_mutex_t *)(iVar1 + 0x150));
  return;
}

