// rea decompile_all
// name: FUN_002833e4
// address: 0x2833e4
// body: available
// range: 0x2833e4-0x2834cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2834cc to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002833e4(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar7;
  uint uVar6;
  int iVar8;
  undefined4 *puVar9;
  
  if (param_2 == 0) {
    return;
  }
  puVar9 = (undefined4 *)param_1[1];
  if (param_2 <= (uint)(param_1[2] - (int)puVar9 >> 4)) {
    puVar1 = puVar9;
    uVar5 = param_2;
    do {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
      }
      uVar5 = uVar5 - 1;
      puVar1 = puVar1 + 4;
    } while (uVar5 != 0);
    param_1[1] = puVar9 + param_2 * 4;
    return;
  }
  puVar1 = (undefined4 *)*param_1;
  uVar5 = (int)puVar9 - (int)puVar1 >> 4;
  if (0xfffffff - uVar5 < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar7 = param_2;
  if (param_2 < uVar5) {
    uVar7 = uVar5;
  }
  uVar6 = uVar5 + uVar7;
  if (uVar6 < 0x10000000 && !CARRY4(uVar5,uVar7)) {
    iVar8 = 0;
    puVar2 = (undefined4 *)0x0;
    if (uVar6 == 0) goto LAB_0028345e;
    uVar6 = uVar6 * 0x10;
  }
  else {
    uVar6 = 0xfffffff0;
  }
  puVar2 = operator_new(uVar6);
  iVar8 = uVar6 + (int)puVar2;
  puVar1 = (undefined4 *)*param_1;
  puVar9 = (undefined4 *)param_1[1];
LAB_0028345e:
  if (puVar1 == puVar9) {
    puVar9 = puVar2;
  }
  else {
    puVar3 = puVar2;
    puVar4 = puVar1;
    do {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *puVar4;
        puVar3[1] = puVar4[1];
        puVar3[2] = puVar4[2];
        puVar3[3] = puVar4[3];
      }
      puVar4 = puVar4 + 4;
      puVar3 = puVar3 + 4;
    } while (puVar4 != puVar9);
    puVar9 = (undefined4 *)(((int)puVar4 - (int)(puVar1 + 4) & 0xfffffff0U) + 0x10 + (int)puVar2);
  }
  puVar3 = puVar9;
  uVar5 = param_2;
  do {
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
    }
    uVar5 = uVar5 - 1;
    puVar3 = puVar3 + 4;
  } while (uVar5 != 0);
  if (puVar1 != (undefined4 *)0x0) {
    operator_delete(puVar1);
  }
  *param_1 = puVar2;
  param_1[1] = puVar9 + param_2 * 4;
  param_1[2] = iVar8;
  return;
}

