// rea decompile_all
// name: FUN_0002f62c
// address: 0x2f62c
// body: available
// range: 0x2f62c-0x2f713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2f710 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002f62c(int *param_1,uint param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar8;
  uint uVar7;
  int iVar9;
  void *pvVar10;
  
  if (param_2 == 0) {
    return;
  }
  pvVar5 = (void *)param_1[1];
  if (param_2 <= (uint)(param_1[2] - (int)pvVar5 >> 3)) {
    param_1[1] = (int)((int)pvVar5 + param_2 * 8);
    return;
  }
  pvVar10 = (void *)*param_1;
  uVar6 = (int)pvVar5 - (int)pvVar10 >> 3;
  if (0x1fffffff - uVar6 < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar8 = param_2;
  if (param_2 < uVar6) {
    uVar8 = uVar6;
  }
  uVar7 = uVar8 + uVar6;
  if (uVar7 < 0x20000000 && !CARRY4(uVar8,uVar6)) {
    iVar9 = 0;
    pvVar1 = (void *)0x0;
    if (uVar7 == 0) goto LAB_0002f696;
    uVar7 = uVar7 * 8;
  }
  else {
    uVar7 = 0xfffffff8;
  }
  pvVar1 = operator_new(uVar7);
  pvVar10 = (void *)*param_1;
  pvVar5 = (void *)param_1[1];
  iVar9 = uVar7 + (int)pvVar1;
LAB_0002f696:
  if (pvVar5 == pvVar10) {
    pvVar5 = pvVar1;
  }
  else {
    iVar4 = (int)pvVar10 + 8;
    puVar3 = (undefined4 *)((int)pvVar1 + 4);
    uVar6 = (int)pvVar5 - iVar4;
    pvVar5 = pvVar1;
    do {
      if (pvVar5 != (void *)0x0) {
        uVar2 = *(undefined4 *)(iVar4 + -4);
        puVar3[-1] = *(undefined4 *)(iVar4 + -8);
        *puVar3 = uVar2;
        puVar3[-1] = *(undefined4 *)(iVar4 + -8);
        *(undefined4 *)((int)pvVar5 + 4) = *(undefined4 *)(iVar4 + -4);
      }
      puVar3 = puVar3 + 2;
      pvVar5 = (void *)((int)pvVar5 + 8);
      iVar4 = iVar4 + 8;
    } while (puVar3 != (undefined4 *)(uVar6 + 0xc + (int)pvVar1));
    pvVar5 = (void *)((int)pvVar1 + ((uVar6 >> 3) + 1) * 8);
  }
  if (pvVar10 != (void *)0x0) {
    operator_delete(pvVar10);
  }
  *param_1 = (int)pvVar1;
  param_1[1] = (int)((int)pvVar5 + param_2 * 8);
  param_1[2] = iVar9;
  return;
}

