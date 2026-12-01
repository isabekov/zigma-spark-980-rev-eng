// rea decompile_all
// name: FUN_00282ef8
// address: 0x282ef8
// body: available
// range: 0x282ef8-0x282fcd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x282fca to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00282ef8(undefined4 *param_1,uint param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  
  if (param_2 == 0) {
    return;
  }
  puVar9 = (undefined1 *)param_1[1];
  if (param_2 <= (uint)(param_1[2] - (int)puVar9 >> 1)) {
    uVar2 = param_2;
    puVar4 = puVar9;
    do {
      if (puVar4 != (undefined1 *)0x0) {
        *puVar4 = 0;
        puVar4[1] = 0;
      }
      uVar2 = uVar2 - 1;
      puVar4 = puVar4 + 2;
    } while (uVar2 != 0);
    param_1[1] = puVar9 + param_2 * 2;
    return;
  }
  puVar4 = (undefined1 *)*param_1;
  uVar2 = (int)puVar9 - (int)puVar4 >> 1;
  if (0x7fffffff - uVar2 < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar5 = param_2;
  if (param_2 < uVar2) {
    uVar5 = uVar2;
  }
  iVar7 = uVar2 + uVar5;
  if ((CARRY4(uVar2,uVar5)) || (iVar7 < 0)) {
    uVar2 = 0xfffffffe;
  }
  else {
    if (iVar7 == 0) {
      puVar8 = (undefined1 *)0x0;
      puVar1 = (undefined1 *)0x0;
      goto LAB_00282f70;
    }
    uVar2 = iVar7 * 2;
  }
  puVar1 = operator_new(uVar2);
  puVar8 = puVar1 + uVar2;
  puVar4 = (undefined1 *)*param_1;
  puVar9 = (undefined1 *)param_1[1];
LAB_00282f70:
  puVar3 = puVar1;
  if (puVar4 != puVar9) {
    puVar6 = puVar4;
    do {
      if (puVar3 != (undefined1 *)0x0) {
        *puVar3 = *puVar6;
        puVar3[1] = puVar6[1];
      }
      puVar6 = puVar6 + 2;
      puVar3 = puVar3 + 2;
    } while (puVar6 != puVar9);
    puVar3 = puVar1 + ((int)puVar6 - (int)(puVar4 + 2) & 0xfffffffeU) + 2;
  }
  uVar2 = param_2;
  puVar9 = puVar3;
  do {
    if (puVar9 != (undefined1 *)0x0) {
      *puVar9 = 0;
      puVar9[1] = 0;
    }
    uVar2 = uVar2 - 1;
    puVar9 = puVar9 + 2;
  } while (uVar2 != 0);
  if (puVar4 != (undefined1 *)0x0) {
    operator_delete(puVar4);
  }
  *param_1 = puVar1;
  param_1[1] = puVar3 + param_2 * 2;
  param_1[2] = puVar8;
  return;
}

