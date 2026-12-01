// rea decompile_all
// name: FUN_0029c1a0
// address: 0x29c1a0
// body: available
// range: 0x29c1a0-0x29c38f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x29c38c to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029c1a0(undefined1 *param_1,int param_2,int param_3,int param_4,int *param_5,uint param_6)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  undefined1 auStack_1058 [4148];
  
  puVar10 = auStack_1058;
  iVar2 = *param_5;
  uVar6 = param_6 * iVar2;
  iVar11 = param_6 * ((iVar2 + 1) / 2);
  if (uVar6 < 0x409) {
    bVar13 = false;
  }
  else {
    if (0x1ffffffe < uVar6) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    puVar3 = operator_new__(uVar6 * 4);
    bVar13 = puVar3 != puVar10;
    iVar2 = *param_5;
    puVar10 = puVar3;
  }
  if ((0 < iVar2) && (param_6 != 0)) {
    iVar12 = 0;
    iVar5 = 0;
    puVar3 = puVar10 + 0x44;
    do {
      if (param_6 < 9) {
        uVar6 = 0;
      }
      else {
        uVar9 = 1;
        uVar6 = 0;
        puVar7 = puVar3;
        do {
          HintPreloadData(puVar7);
          *(uint *)(puVar7 + -0x44) = param_6 * ((iVar2 - iVar5) + -1) + uVar6;
          iVar2 = param_6 * ((*param_5 - iVar5) + -1) + uVar9;
          uVar9 = uVar9 + 8;
          *(int *)(puVar7 + -0x40) = iVar2;
          *(uint *)(puVar7 + -0x3c) = param_6 * ((*param_5 - iVar5) + -1) + uVar6 + 2;
          *(uint *)(puVar7 + -0x38) = param_6 * ((*param_5 - iVar5) + -1) + uVar6 + 3;
          *(uint *)(puVar7 + -0x34) = param_6 * ((*param_5 - iVar5) + -1) + uVar6 + 4;
          *(uint *)(puVar7 + -0x30) = param_6 * ((*param_5 - iVar5) + -1) + uVar6 + 5;
          *(uint *)(puVar7 + -0x2c) = param_6 * ((*param_5 - iVar5) + -1) + uVar6 + 6;
          iVar2 = param_6 * ((*param_5 - iVar5) + -1) + uVar6;
          uVar6 = uVar6 + 8;
          *(int *)(puVar7 + -0x28) = iVar2 + 7;
          iVar2 = *param_5;
          puVar7 = puVar7 + 0x20;
        } while (uVar9 < param_6 - 7);
      }
      piVar4 = (int *)(puVar10 + (uVar6 + iVar12) * 4);
      do {
        iVar2 = param_6 * ((iVar2 - iVar5) + -1) + uVar6;
        uVar6 = uVar6 + 1;
        *piVar4 = iVar2;
        iVar2 = *param_5;
        piVar4 = piVar4 + 1;
      } while (uVar6 < param_6);
      iVar5 = iVar5 + 1;
      iVar12 = iVar12 + param_6;
      puVar3 = puVar3 + param_6 * 4;
    } while (iVar5 < iVar2);
  }
  iVar5 = param_5[1];
  iVar2 = iVar5 + -1;
  param_5[1] = iVar2;
  while (iVar12 = iVar2, iVar5 != 0) {
    if (0 < iVar11) {
      piVar4 = (int *)(puVar10 + -4);
      puVar3 = (undefined1 *)(param_3 + -1);
      puVar7 = param_1;
      do {
        piVar4 = piVar4 + 1;
        iVar2 = *piVar4;
        puVar8 = puVar7 + 1;
        uVar1 = *puVar7;
        puVar3 = puVar3 + 1;
        *puVar3 = param_1[iVar2];
        *(undefined1 *)(param_3 + iVar2) = uVar1;
        puVar7 = puVar8;
      } while (param_1 + iVar11 != puVar8);
      iVar12 = param_5[1];
    }
    param_1 = param_1 + param_2;
    param_3 = param_3 + param_4;
    param_5[1] = iVar12 + -1;
    iVar2 = iVar12 + -1;
    iVar5 = iVar12;
  }
  if (bVar13) {
    operator_delete__(puVar10);
  }
  return;
}

