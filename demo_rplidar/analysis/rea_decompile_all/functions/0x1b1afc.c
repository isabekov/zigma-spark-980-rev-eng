// rea decompile_all
// name: FUN_001b1afc
// address: 0x1b1afc
// body: available
// range: 0x1b1afc-0x1b1c4f inclusive
// range: 0x1b1c64-0x1b1c6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1b1c68 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b1afc(int *param_1,uint param_2)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  void *pvVar9;
  int iVar10;
  
  if (param_2 == 0) {
    return;
  }
  iVar10 = param_1[1];
  if (param_2 <= (uint)((param_1[2] - iVar10 >> 2) * 0x3cf3cf3d)) {
    iVar1 = iVar10;
    uVar7 = param_2;
    do {
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 4) = 0;
        *(undefined4 *)(iVar1 + 0xc) = 0;
        *(undefined4 *)(iVar1 + 0x10) = 0;
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(undefined4 *)(iVar1 + 0x18) = 0;
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        *(undefined4 *)(iVar1 + 0x20) = 1;
        *(undefined1 *)(iVar1 + 0x24) = 1;
        *(undefined4 *)(iVar1 + 0x2c) = 0;
        *(undefined4 *)(iVar1 + 0x34) = 0;
        *(undefined4 *)(iVar1 + 0x38) = 0;
        *(undefined4 *)(iVar1 + 0x3c) = 0;
        *(undefined4 *)(iVar1 + 0x40) = 0;
        *(undefined4 *)(iVar1 + 0x44) = 0;
        *(undefined4 *)(iVar1 + 0x48) = 1;
        *(undefined1 *)(iVar1 + 0x4c) = 1;
      }
      uVar7 = uVar7 - 1;
      iVar1 = iVar1 + 0x54;
    } while (uVar7 != 0);
    param_1[1] = param_2 * 0x54 + iVar10;
    return;
  }
  iVar1 = *param_1;
  iVar4 = iVar10 - iVar1 >> 2;
  uVar7 = iVar4 * 0x3cf3cf3d;
  if (iVar4 * -0x3cf3cf3d + 0x30c30c3U < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar3 = param_2;
  if (param_2 < uVar7) {
    uVar3 = uVar7;
  }
  uVar8 = uVar7 + uVar3;
  if (uVar8 < 0x30c30c4 && !CARRY4(uVar7,uVar3)) {
    uVar7 = 0;
    pvVar2 = (void *)0x0;
    if (uVar8 == 0) goto LAB_001b1b6e;
    uVar7 = uVar8 * 0x54;
  }
  else {
    uVar7 = 0xfffffffc;
  }
  pvVar2 = operator_new(uVar7);
  iVar1 = *param_1;
  iVar10 = param_1[1];
LAB_001b1b6e:
  iVar1 = FUN_001b1260(iVar1,iVar10,pvVar2);
  uVar3 = param_2;
  iVar10 = iVar1;
  do {
    if (iVar10 != 0) {
      *(undefined4 *)(iVar10 + 4) = 0;
      *(undefined4 *)(iVar10 + 0xc) = 0;
      *(undefined4 *)(iVar10 + 0x10) = 0;
      *(undefined4 *)(iVar10 + 0x14) = 0;
      *(undefined4 *)(iVar10 + 0x18) = 0;
      *(undefined4 *)(iVar10 + 0x1c) = 0;
      *(undefined4 *)(iVar10 + 0x20) = 1;
      *(undefined1 *)(iVar10 + 0x24) = 1;
      *(undefined4 *)(iVar10 + 0x2c) = 0;
      *(undefined4 *)(iVar10 + 0x34) = 0;
      *(undefined4 *)(iVar10 + 0x38) = 0;
      *(undefined4 *)(iVar10 + 0x3c) = 0;
      *(undefined4 *)(iVar10 + 0x40) = 0;
      *(undefined4 *)(iVar10 + 0x44) = 0;
      *(undefined4 *)(iVar10 + 0x48) = 1;
      *(undefined1 *)(iVar10 + 0x4c) = 1;
    }
    uVar3 = uVar3 - 1;
    iVar10 = iVar10 + 0x54;
  } while (uVar3 != 0);
  pvVar9 = (void *)param_1[1];
  pvVar5 = (void *)*param_1;
  if ((void *)*param_1 != pvVar9) {
    do {
      pvVar6 = (void *)((int)pvVar5 + 0x54);
      operator_delete(*(void **)((int)pvVar5 + 0x2c));
      operator_delete(*(void **)((int)pvVar5 + 0x34));
      operator_delete(*(void **)((int)pvVar5 + 4));
      operator_delete(*(void **)((int)pvVar5 + 0xc));
      pvVar5 = pvVar6;
    } while (pvVar9 != pvVar6);
    pvVar9 = (void *)*param_1;
  }
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  *param_1 = (int)pvVar2;
  param_1[2] = uVar7 + (int)pvVar2;
  param_1[1] = param_2 * 0x54 + iVar1;
  return;
}

