// rea decompile_all
// name: FUN_000b5d30
// address: 0xb5d30
// body: available
// range: 0xb5d30-0xb5ed5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb5ed2 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000b5d30(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *local_30;
  int local_2c;
  
  if (param_2 == 0) {
    return;
  }
  puVar10 = (undefined4 *)param_1[1];
  if (param_2 <= (uint)((param_1[2] - (int)puVar10 >> 2) * -0x33333333)) {
    puVar8 = puVar10;
    uVar6 = param_2;
    do {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        puVar8[3] = 0;
        puVar8[4] = 0;
      }
      uVar6 = uVar6 - 1;
      puVar8 = puVar8 + 5;
    } while (uVar6 != 0);
    param_1[1] = puVar10 + param_2 * 5;
    return;
  }
  puVar8 = (undefined4 *)*param_1;
  iVar3 = (int)puVar10 - (int)puVar8 >> 2;
  uVar6 = iVar3 * -0x33333333;
  if (iVar3 * 0x33333333 + 0xcccccccU < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar7 = param_2;
  if (param_2 < uVar6) {
    uVar7 = uVar6;
  }
  uVar2 = uVar6 + uVar7;
  if (uVar2 < 0xccccccd && !CARRY4(uVar6,uVar7)) {
    if (uVar2 == 0) {
      local_30 = (undefined4 *)0x0;
      local_2c = 0;
      goto LAB_000b5dd2;
    }
    uVar2 = uVar2 * 0x14;
  }
  else {
    uVar2 = 0xfffffff0;
  }
  local_30 = operator_new(uVar2);
  puVar8 = (undefined4 *)*param_1;
  puVar10 = (undefined4 *)param_1[1];
  local_2c = (int)local_30 + uVar2;
LAB_000b5dd2:
  puVar9 = local_30;
  if (puVar8 != puVar10) {
    puVar4 = puVar8 + 5;
    uVar6 = (int)puVar10 - (int)puVar4;
    puVar5 = local_30;
    do {
      if (puVar9 != (undefined4 *)0x0) {
        puVar5[4] = 0;
        *puVar5 = 0;
        puVar5[2] = 0;
        puVar5[1] = 0;
        puVar5[3] = 0;
        uVar1 = puVar4[-4];
        *puVar5 = puVar4[-5];
        puVar5[1] = uVar1;
        uVar1 = puVar4[-2];
        puVar5[2] = puVar4[-3];
        puVar5[3] = uVar1;
        puVar5[4] = puVar4[-1];
        puVar4[-5] = 0;
        puVar4[-4] = 0;
        puVar4[-3] = 0;
        puVar4[-2] = 0;
        puVar4[-1] = 0;
      }
      puVar9 = puVar9 + 5;
      puVar4 = puVar4 + 5;
      puVar5 = puVar5 + 5;
    } while (puVar9 != local_30 + (((uVar6 >> 2) * 0xccccccd & 0x3fffffff) + 1) * 5);
  }
  uVar6 = param_2;
  puVar5 = puVar9;
  do {
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5[4] = 0;
    }
    uVar6 = uVar6 - 1;
    puVar5 = puVar5 + 5;
  } while (uVar6 != 0);
  if (puVar8 != puVar10) {
    do {
      if ((void *)*puVar8 != (void *)0x0) {
        operator_delete((void *)*puVar8);
      }
      puVar8 = puVar8 + 5;
    } while (puVar8 != puVar10);
    puVar10 = (undefined4 *)*param_1;
  }
  if (puVar10 != (undefined4 *)0x0) {
    operator_delete(puVar10);
  }
  *param_1 = local_30;
  param_1[1] = puVar9 + param_2 * 5;
  param_1[2] = local_2c;
  return;
}

