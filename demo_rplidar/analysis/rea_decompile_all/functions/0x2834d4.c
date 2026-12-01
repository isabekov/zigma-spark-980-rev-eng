// rea decompile_all
// name: FUN_002834d4
// address: 0x2834d4
// body: available
// range: 0x2834d4-0x283603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x283600 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002834d4(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar9;
  uint uVar8;
  
  if (param_2 == 0) {
    return;
  }
  puVar6 = (undefined4 *)param_1[1];
  if (param_2 <= (uint)((param_1[2] - (int)puVar6 >> 3) * -0x55555555)) {
    puVar1 = puVar6;
    uVar7 = param_2;
    do {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar1[5] = 0;
      }
      uVar7 = uVar7 - 1;
      puVar1 = puVar1 + 6;
    } while (uVar7 != 0);
    param_1[1] = puVar6 + param_2 * 6;
    return;
  }
  puVar1 = (undefined4 *)*param_1;
  iVar4 = (int)puVar6 - (int)puVar1 >> 3;
  uVar7 = iVar4 * -0x55555555;
  if (iVar4 * 0x55555555 + 0xaaaaaaaU < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar9 = param_2;
  if (param_2 < uVar7) {
    uVar9 = uVar7;
  }
  uVar8 = uVar7 + uVar9;
  if (uVar8 < 0xaaaaaab && !CARRY4(uVar7,uVar9)) {
    iVar4 = 0;
    puVar2 = (undefined4 *)0x0;
    if (uVar8 == 0) goto LAB_00283568;
    uVar8 = uVar8 * 0x18;
  }
  else {
    uVar8 = 0xfffffff0;
  }
  puVar2 = operator_new(uVar8);
  iVar4 = uVar8 + (int)puVar2;
  puVar1 = (undefined4 *)*param_1;
  puVar6 = (undefined4 *)param_1[1];
LAB_00283568:
  if (puVar1 == puVar6) {
    puVar6 = puVar2;
  }
  else {
    puVar3 = puVar2;
    puVar5 = puVar1;
    do {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *puVar5;
        puVar3[1] = puVar5[1];
        puVar3[2] = puVar5[2];
        puVar3[3] = puVar5[3];
        puVar3[4] = puVar5[4];
        puVar3[5] = puVar5[5];
      }
      puVar5 = puVar5 + 6;
      puVar3 = puVar3 + 6;
    } while (puVar5 != puVar6);
    puVar6 = puVar2 + ((((uint)((int)puVar5 - (int)(puVar1 + 6)) >> 3) * 0xaaaaaab & 0x1fffffff) + 1
                      ) * 6;
  }
  uVar7 = param_2;
  puVar3 = puVar6;
  do {
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
    }
    uVar7 = uVar7 - 1;
    puVar3 = puVar3 + 6;
  } while (uVar7 != 0);
  if (puVar1 != (undefined4 *)0x0) {
    operator_delete(puVar1);
  }
  *param_1 = puVar2;
  param_1[1] = puVar6 + param_2 * 6;
  param_1[2] = iVar4;
  return;
}

