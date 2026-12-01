// rea decompile_all
// name: FUN_001a9600
// address: 0x1a9600
// body: available
// range: 0x1a9600-0x1a9779 inclusive
// range: 0x1a97aa-0x1a97ad inclusive
// range: 0x1a97ba-0x1a97c1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a9776 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a97aa to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a97ba to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a97be to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_001a9600(undefined4 *param_1,int *param_2)

{
  undefined1 uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  iVar6 = param_2[1];
  iVar4 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  uVar7 = iVar6 - iVar4;
  param_1[2] = 0;
  pvVar2 = (void *)0x0;
  if ((int)uVar7 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar7 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar2 = operator_new(uVar7);
  }
  *param_1 = pvVar2;
  param_1[2] = uVar7 + (int)pvVar2;
  param_1[1] = pvVar2;
  uVar7 = param_2[1] - *param_2;
  if (uVar7 >> 2 != 0) {
    pvVar2 = memmove(pvVar2,(void *)*param_2,uVar7);
  }
  iVar6 = param_2[4];
  iVar4 = param_2[3];
  param_1[1] = (int)pvVar2 + uVar7;
  uVar8 = iVar6 - iVar4;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  uVar7 = ((int)uVar8 >> 2) * 0x3cf3cf3d;
  pvVar2 = (void *)0x0;
  if (uVar7 != 0) {
    if (0x30c30c3 < uVar7) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar2 = operator_new(uVar8);
  }
  param_1[3] = pvVar2;
  param_1[5] = uVar8 + (int)pvVar2;
  param_1[4] = pvVar2;
  iVar4 = param_2[4];
  if (param_2[3] != iVar4) {
    iVar9 = param_2[3] + 0x30;
    iVar6 = (int)pvVar2 + 0x30;
    do {
      if (pvVar2 != (void *)0x0) {
        uVar1 = *(undefined1 *)(iVar9 + -0x30);
        *(undefined4 *)(iVar6 + -0x2c) = 0;
        iVar5 = *(int *)(iVar9 + -0x2c);
        *(undefined1 *)(iVar6 + -0x30) = uVar1;
        *(undefined4 *)(iVar6 + -0x24) = 0;
        *(undefined4 *)(iVar6 + -0x20) = 0;
        *(undefined4 *)(iVar6 + -0x1c) = 0;
        *(undefined4 *)(iVar6 + -0x18) = 0;
        *(undefined4 *)(iVar6 + -0x14) = 0;
        *(undefined4 *)(iVar6 + -0x10) = 1;
        *(undefined1 *)(iVar6 + -0xc) = 1;
        if (iVar5 != 0) {
          if (0x1fffffff < *(uint *)(iVar9 + -0x14)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar3 = operator_new(*(uint *)(iVar9 + -0x14) << 3);
          iVar5 = *(int *)(iVar9 + -0x14);
          *(void **)(iVar6 + -0x2c) = pvVar3;
          memcpy(pvVar3,*(void **)(iVar9 + -0x2c),iVar5 << 3);
        }
        FUN_001a85a4((int)pvVar2 + 8,iVar9 + -0x28);
        *(undefined4 *)(iVar6 + -4) = 0;
        iVar5 = *(int *)(iVar9 + -4);
        *(undefined4 *)(iVar6 + 4) = 0;
        *(undefined4 *)(iVar6 + 8) = 0;
        *(undefined4 *)(iVar6 + 0xc) = 0;
        *(undefined4 *)(iVar6 + 0x10) = 0;
        *(undefined4 *)(iVar6 + 0x14) = 0;
        *(undefined4 *)(iVar6 + 0x18) = 1;
        *(undefined1 *)(iVar6 + 0x1c) = 1;
        if (iVar5 != 0) {
          if (0x1fffffff < *(uint *)(iVar9 + 0x14)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar3 = operator_new(*(uint *)(iVar9 + 0x14) << 3);
          iVar5 = *(int *)(iVar9 + 0x14);
          *(void **)(iVar6 + -4) = pvVar3;
          memcpy(pvVar3,*(void **)(iVar9 + -4),iVar5 << 3);
        }
        FUN_001a85a4(iVar6,iVar9);
      }
      iVar5 = iVar9 + 0x24;
      pvVar2 = (void *)((int)pvVar2 + 0x54);
      iVar6 = iVar6 + 0x54;
      iVar9 = iVar9 + 0x54;
    } while (iVar4 != iVar5);
  }
  param_1[4] = pvVar2;
  return param_1;
}

