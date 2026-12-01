// rea decompile_all
// name: FUN_00283b20
// address: 0x283b20
// body: available
// range: 0x283b20-0x283c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x283c2c to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00283b20(int *param_1,uint param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *pvVar4;
  void *pvVar5;
  uint uVar7;
  uint uVar6;
  int iVar8;
  uint uVar9;
  void *pvVar10;
  void *pvVar11;
  
  if (param_2 == 0) {
    return;
  }
  pvVar4 = (void *)param_1[1];
  if (param_2 <= (uint)(param_1[2] - (int)pvVar4 >> 7)) {
    pvVar5 = pvVar4;
    uVar9 = param_2;
    do {
      if (pvVar5 != (void *)0x0) {
        memset(pvVar5,0,0x80);
      }
      uVar9 = uVar9 - 1;
      pvVar5 = (void *)((int)pvVar5 + 0x80);
    } while (uVar9 != 0);
    param_1[1] = (int)((int)pvVar4 + param_2 * 0x80);
    return;
  }
  pvVar5 = (void *)*param_1;
  uVar9 = (int)pvVar4 - (int)pvVar5 >> 7;
  if (0x1ffffff - uVar9 < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar7 = param_2;
  if (param_2 < uVar9) {
    uVar7 = uVar9;
  }
  uVar6 = uVar9 + uVar7;
  if (uVar6 < 0x2000000 && !CARRY4(uVar9,uVar7)) {
    iVar8 = 0;
    pvVar1 = (void *)0x0;
    if (uVar6 == 0) goto LAB_00283ba0;
    uVar6 = uVar6 * 0x80;
  }
  else {
    uVar6 = 0xffffff80;
  }
  pvVar1 = operator_new(uVar6);
  pvVar5 = (void *)*param_1;
  pvVar4 = (void *)param_1[1];
  iVar8 = uVar6 + (int)pvVar1;
LAB_00283ba0:
  if (pvVar4 == pvVar5) {
    pvVar4 = pvVar1;
  }
  else {
    pvVar10 = pvVar5;
    pvVar11 = pvVar1;
    do {
      puVar3 = (undefined4 *)((int)pvVar10 + -4);
      puVar2 = (undefined4 *)((int)pvVar11 + -4);
      if (pvVar11 != (void *)0x0) {
        do {
          puVar3 = puVar3 + 1;
          puVar2 = puVar2 + 1;
          *puVar2 = *puVar3;
        } while (puVar3 != (undefined4 *)((int)pvVar10 + 0x7c));
      }
      pvVar10 = (void *)((int)pvVar10 + 0x80);
      pvVar11 = (void *)((int)pvVar11 + 0x80);
    } while (pvVar4 != pvVar10);
    pvVar4 = (void *)(((int)pvVar4 - ((int)pvVar5 + 0x80) & 0xffffff80U) + 0x80 + (int)pvVar1);
  }
  pvVar10 = pvVar4;
  uVar9 = param_2;
  do {
    if (pvVar10 != (void *)0x0) {
      memset(pvVar10,0,0x80);
    }
    uVar9 = uVar9 - 1;
    pvVar10 = (void *)((int)pvVar10 + 0x80);
  } while (uVar9 != 0);
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
  *param_1 = (int)pvVar1;
  param_1[1] = (int)((int)pvVar4 + param_2 * 0x80);
  param_1[2] = iVar8;
  return;
}

