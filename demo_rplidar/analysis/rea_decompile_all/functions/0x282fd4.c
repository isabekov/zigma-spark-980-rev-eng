// rea decompile_all
// name: FUN_00282fd4
// address: 0x282fd4
// body: available
// range: 0x282fd4-0x2830bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2830bc to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00282fd4(undefined4 *param_1,uint param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  
  if (param_2 == 0) {
    return;
  }
  puVar5 = (undefined1 *)param_1[1];
  if (param_2 <= (uint)((param_1[2] - (int)puVar5) * -0x55555555)) {
    puVar2 = puVar5 + param_2 * 3;
    do {
      if (puVar5 != (undefined1 *)0x0) {
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
      }
      puVar5 = puVar5 + 3;
    } while (puVar5 != puVar2);
    param_1[1] = puVar5;
    return;
  }
  puVar2 = (undefined1 *)*param_1;
  uVar3 = ((int)puVar5 - (int)puVar2) * -0x55555555;
  if (((int)puVar5 - (int)puVar2) * 0x55555555 + 0x55555555U < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar6 = param_2;
  if (param_2 < uVar3) {
    uVar6 = uVar3;
  }
  uVar8 = uVar3 + uVar6;
  if (uVar8 < 0x55555556 && !CARRY4(uVar3,uVar6)) {
    puVar9 = (undefined1 *)0x0;
    puVar1 = (undefined1 *)0x0;
    if (uVar8 == 0) goto LAB_00283050;
    uVar8 = uVar8 * 3;
  }
  else {
    uVar8 = 0xffffffff;
  }
  puVar1 = operator_new(uVar8);
  puVar9 = puVar1 + uVar8;
  puVar2 = (undefined1 *)*param_1;
  puVar5 = (undefined1 *)param_1[1];
LAB_00283050:
  if (puVar2 == puVar5) {
    puVar5 = puVar1;
  }
  else {
    puVar4 = puVar2 + 3;
    puVar7 = puVar1;
    do {
      if (puVar7 != (undefined1 *)0x0) {
        *puVar7 = puVar4[-3];
        puVar7[1] = puVar4[-2];
        puVar7[2] = puVar4[-1];
      }
      puVar4 = puVar4 + 3;
      puVar7 = puVar7 + 3;
    } while (puVar4 != puVar5 + 3);
    puVar5 = puVar1 + ((int)puVar4 - (int)(puVar2 + 3));
  }
  puVar4 = puVar5 + param_2 * 3;
  do {
    if (puVar5 != (undefined1 *)0x0) {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
    }
    puVar5 = puVar5 + 3;
  } while (puVar5 != puVar4);
  if (puVar2 != (undefined1 *)0x0) {
    operator_delete(puVar2);
  }
  *param_1 = puVar1;
  param_1[1] = puVar4;
  param_1[2] = puVar9;
  return;
}

