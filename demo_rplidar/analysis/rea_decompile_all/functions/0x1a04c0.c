// rea decompile_all
// name: FUN_001a04c0
// address: 0x1a04c0
// body: available
// range: 0x1a04c0-0x1a05a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a05a0 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a04c0(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar9;
  uint uVar8;
  
  if (param_2 == 0) {
    return;
  }
  puVar7 = (undefined4 *)param_1[1];
  if (param_2 <= (uint)((param_1[2] - (int)puVar7 >> 1) * -0x55555555)) {
    param_1[1] = (int)((int)puVar7 + param_2 * 6);
    return;
  }
  puVar1 = (undefined4 *)*param_1;
  iVar5 = (int)puVar7 - (int)puVar1 >> 1;
  uVar3 = iVar5 * -0x55555555;
  if (iVar5 * 0x55555555 + 0x2aaaaaaaU < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar9 = param_2;
  if (param_2 < uVar3) {
    uVar9 = uVar3;
  }
  uVar8 = uVar9 + uVar3;
  if (uVar8 < 0x2aaaaaab && !CARRY4(uVar9,uVar3)) {
    iVar5 = 0;
    puVar2 = (undefined4 *)0x0;
    if (uVar8 == 0) goto LAB_001a0536;
    uVar8 = uVar8 * 6;
  }
  else {
    uVar8 = 0xfffffffc;
  }
  puVar2 = operator_new(uVar8);
  iVar5 = uVar8 + (int)puVar2;
  puVar1 = (undefined4 *)*param_1;
  puVar7 = (undefined4 *)param_1[1];
LAB_001a0536:
  if (puVar7 == puVar1) {
    puVar7 = puVar2;
  }
  else {
    puVar4 = puVar2;
    puVar6 = puVar1;
    do {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *puVar6;
        *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(puVar6 + 1);
      }
      puVar6 = (undefined4 *)((int)puVar6 + 6);
      puVar4 = (undefined4 *)((int)puVar4 + 6);
    } while (puVar6 != puVar7);
    puVar7 = (undefined4 *)
             ((int)puVar2 +
             ((((uint)((int)puVar6 - ((int)puVar1 + 6)) >> 1) * 0x2aaaaaab & 0x7fffffff) + 1) * 6);
  }
  if (puVar1 != (undefined4 *)0x0) {
    operator_delete(puVar1);
  }
  *param_1 = (int)puVar2;
  param_1[1] = (int)((int)puVar7 + param_2 * 6);
  param_1[2] = iVar5;
  return;
}

