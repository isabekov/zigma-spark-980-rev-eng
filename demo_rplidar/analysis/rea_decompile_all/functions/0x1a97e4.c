// rea decompile_all
// name: FUN_001a97e4
// address: 0x1a97e4
// body: available
// range: 0x1a97e4-0x1a9961 inclusive
// range: 0x1a9992-0x1a9995 inclusive
// range: 0x1a99a2-0x1a99a9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a995e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a9992 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a99a2 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a99a6 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_001a97e4(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  iVar7 = param_2[2];
  iVar4 = param_2[1];
  uVar5 = *param_2;
  param_1[1] = 0;
  uVar8 = iVar7 - iVar4;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = uVar5;
  pvVar2 = (void *)0x0;
  if ((int)uVar8 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar8 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar2 = operator_new(uVar8);
  }
  param_1[1] = pvVar2;
  param_1[3] = uVar8 + (int)pvVar2;
  param_1[2] = pvVar2;
  uVar8 = param_2[2] - (int)param_2[1];
  if (uVar8 >> 2 != 0) {
    pvVar2 = memmove(pvVar2,(void *)param_2[1],uVar8);
  }
  iVar7 = param_2[5];
  iVar4 = param_2[4];
  param_1[2] = (int)pvVar2 + uVar8;
  uVar9 = iVar7 - iVar4;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  uVar8 = ((int)uVar9 >> 2) * 0x3cf3cf3d;
  pvVar2 = (void *)0x0;
  if (uVar8 != 0) {
    if (0x30c30c3 < uVar8) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar2 = operator_new(uVar9);
  }
  param_1[4] = pvVar2;
  param_1[6] = uVar9 + (int)pvVar2;
  param_1[5] = pvVar2;
  iVar4 = param_2[5];
  if (param_2[4] != iVar4) {
    iVar10 = param_2[4] + 0x30;
    iVar7 = (int)pvVar2 + 0x30;
    do {
      if (pvVar2 != (void *)0x0) {
        uVar1 = *(undefined1 *)(iVar10 + -0x30);
        *(undefined4 *)(iVar7 + -0x2c) = 0;
        iVar6 = *(int *)(iVar10 + -0x2c);
        *(undefined1 *)(iVar7 + -0x30) = uVar1;
        *(undefined4 *)(iVar7 + -0x24) = 0;
        *(undefined4 *)(iVar7 + -0x20) = 0;
        *(undefined4 *)(iVar7 + -0x1c) = 0;
        *(undefined4 *)(iVar7 + -0x18) = 0;
        *(undefined4 *)(iVar7 + -0x14) = 0;
        *(undefined4 *)(iVar7 + -0x10) = 1;
        *(undefined1 *)(iVar7 + -0xc) = 1;
        if (iVar6 != 0) {
          if (0x1fffffff < *(uint *)(iVar10 + -0x14)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar3 = operator_new(*(uint *)(iVar10 + -0x14) << 3);
          iVar6 = *(int *)(iVar10 + -0x14);
          *(void **)(iVar7 + -0x2c) = pvVar3;
          memcpy(pvVar3,*(void **)(iVar10 + -0x2c),iVar6 << 3);
        }
        FUN_001a85a4((int)pvVar2 + 8,iVar10 + -0x28);
        *(undefined4 *)(iVar7 + -4) = 0;
        iVar6 = *(int *)(iVar10 + -4);
        *(undefined4 *)(iVar7 + 4) = 0;
        *(undefined4 *)(iVar7 + 8) = 0;
        *(undefined4 *)(iVar7 + 0xc) = 0;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined4 *)(iVar7 + 0x14) = 0;
        *(undefined4 *)(iVar7 + 0x18) = 1;
        *(undefined1 *)(iVar7 + 0x1c) = 1;
        if (iVar6 != 0) {
          if (0x1fffffff < *(uint *)(iVar10 + 0x14)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar3 = operator_new(*(uint *)(iVar10 + 0x14) << 3);
          iVar6 = *(int *)(iVar10 + 0x14);
          *(void **)(iVar7 + -4) = pvVar3;
          memcpy(pvVar3,*(void **)(iVar10 + -4),iVar6 << 3);
        }
        FUN_001a85a4(iVar7,iVar10);
      }
      iVar6 = iVar10 + 0x24;
      pvVar2 = (void *)((int)pvVar2 + 0x54);
      iVar7 = iVar7 + 0x54;
      iVar10 = iVar10 + 0x54;
    } while (iVar4 != iVar6);
  }
  param_1[5] = pvVar2;
  return param_1;
}

