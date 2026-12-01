// rea decompile_all
// name: FUN_00283868
// address: 0x283868
// body: available
// range: 0x283868-0x2839c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2839c6 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00283868(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  
  if (param_2 == 0) {
    return;
  }
  puVar9 = (undefined4 *)param_1[1];
  if (param_2 <= (uint)((param_1[2] - (int)puVar9 >> 4) * -0x55555555)) {
    puVar1 = puVar9;
    uVar7 = param_2;
    do {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[6] = 0;
        puVar1[7] = 0;
        puVar1[8] = 0;
        puVar1[9] = 0;
        puVar1[10] = 0;
        puVar1[0xb] = 0;
      }
      uVar7 = uVar7 - 1;
      puVar1 = puVar1 + 0xc;
    } while (uVar7 != 0);
    param_1[1] = puVar9 + param_2 * 0xc;
    return;
  }
  puVar1 = (undefined4 *)*param_1;
  iVar5 = (int)puVar9 - (int)puVar1 >> 4;
  uVar7 = iVar5 * -0x55555555;
  if (iVar5 * 0x55555555 + 0x5555555U < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar8 = param_2;
  if (param_2 < uVar7) {
    uVar8 = uVar7;
  }
  uVar3 = uVar7 + uVar8;
  if (uVar3 < 0x5555556 && !CARRY4(uVar7,uVar8)) {
    iVar5 = 0;
    puVar2 = (undefined4 *)0x0;
    if (uVar3 == 0) goto LAB_00283908;
    uVar3 = uVar3 * 0x30;
  }
  else {
    uVar3 = 0xfffffff0;
  }
  puVar2 = operator_new(uVar3);
  iVar5 = uVar3 + (int)puVar2;
  puVar1 = (undefined4 *)*param_1;
  puVar9 = (undefined4 *)param_1[1];
LAB_00283908:
  if (puVar1 == puVar9) {
    puVar9 = puVar2;
  }
  else {
    puVar4 = puVar2;
    puVar6 = puVar1;
    do {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *puVar6;
        puVar4[1] = puVar6[1];
        puVar4[2] = puVar6[2];
        puVar4[3] = puVar6[3];
        puVar4[4] = puVar6[4];
        puVar4[5] = puVar6[5];
        puVar4[6] = puVar6[6];
        puVar4[7] = puVar6[7];
        puVar4[8] = puVar6[8];
        puVar4[9] = puVar6[9];
        puVar4[10] = puVar6[10];
        puVar4[0xb] = puVar6[0xb];
      }
      puVar6 = puVar6 + 0xc;
      puVar4 = puVar4 + 0xc;
    } while (puVar6 != puVar9);
    puVar9 = puVar2 + ((((uint)((int)puVar6 - (int)(puVar1 + 0xc)) >> 4) * 0xaaaaaab & 0xfffffff) +
                      1) * 0xc;
  }
  uVar7 = param_2;
  puVar4 = puVar9;
  do {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      puVar4[8] = 0;
      puVar4[9] = 0;
      puVar4[10] = 0;
      puVar4[0xb] = 0;
    }
    uVar7 = uVar7 - 1;
    puVar4 = puVar4 + 0xc;
  } while (uVar7 != 0);
  if (puVar1 != (undefined4 *)0x0) {
    operator_delete(puVar1);
  }
  *param_1 = puVar2;
  param_1[1] = puVar9 + param_2 * 0xc;
  param_1[2] = iVar5;
  return;
}

