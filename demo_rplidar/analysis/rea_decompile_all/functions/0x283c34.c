// rea decompile_all
// name: FUN_00283c34
// address: 0x283c34
// body: available
// range: 0x283c34-0x283d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x283d44 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00283c34(int *param_1,uint param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *pvVar4;
  uint uVar6;
  uint uVar5;
  int iVar7;
  void *pvVar8;
  uint uVar9;
  void *pvVar10;
  void *pvVar11;
  
  if (param_2 == 0) {
    return;
  }
  pvVar8 = (void *)param_1[1];
  if (param_2 <= (uint)(param_1[2] - (int)pvVar8 >> 8)) {
    pvVar4 = pvVar8;
    uVar9 = param_2;
    do {
      if (pvVar4 != (void *)0x0) {
        memset(pvVar4,0,0x100);
      }
      uVar9 = uVar9 - 1;
      pvVar4 = (void *)((int)pvVar4 + 0x100);
    } while (uVar9 != 0);
    param_1[1] = (int)((int)pvVar8 + param_2 * 0x100);
    return;
  }
  pvVar4 = (void *)*param_1;
  uVar9 = (int)pvVar8 - (int)pvVar4 >> 8;
  if (0xffffff - uVar9 < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar6 = param_2;
  if (param_2 < uVar9) {
    uVar6 = uVar9;
  }
  uVar5 = uVar9 + uVar6;
  if (uVar5 < 0x1000000 && !CARRY4(uVar9,uVar6)) {
    iVar7 = 0;
    pvVar1 = (void *)0x0;
    if (uVar5 == 0) goto LAB_00283cb6;
    uVar5 = uVar5 * 0x100;
  }
  else {
    uVar5 = 0xffffff00;
  }
  pvVar1 = operator_new(uVar5);
  pvVar4 = (void *)*param_1;
  pvVar8 = (void *)param_1[1];
  iVar7 = uVar5 + (int)pvVar1;
LAB_00283cb6:
  if (pvVar8 == pvVar4) {
    pvVar8 = pvVar1;
  }
  else {
    pvVar10 = pvVar4;
    pvVar11 = pvVar1;
    do {
      puVar3 = (undefined4 *)((int)pvVar10 + -4);
      puVar2 = (undefined4 *)((int)pvVar11 + -4);
      if (pvVar11 != (void *)0x0) {
        do {
          puVar3 = puVar3 + 1;
          puVar2 = puVar2 + 1;
          *puVar2 = *puVar3;
        } while (puVar3 != (undefined4 *)((int)pvVar10 + 0xfc));
      }
      pvVar10 = (void *)((int)pvVar10 + 0x100);
      pvVar11 = (void *)((int)pvVar11 + 0x100);
    } while (pvVar8 != pvVar10);
    pvVar8 = (void *)(((int)pvVar8 - ((int)pvVar4 + 0x100) & 0xffffff00U) + 0x100 + (int)pvVar1);
  }
  pvVar10 = pvVar8;
  uVar9 = param_2;
  do {
    if (pvVar10 != (void *)0x0) {
      memset(pvVar10,0,0x100);
    }
    uVar9 = uVar9 - 1;
    pvVar10 = (void *)((int)pvVar10 + 0x100);
  } while (uVar9 != 0);
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  *param_1 = (int)pvVar1;
  param_1[1] = (int)((int)pvVar8 + param_2 * 0x100);
  param_1[2] = iVar7;
  return;
}

