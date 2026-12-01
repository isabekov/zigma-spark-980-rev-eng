// rea decompile_all
// name: FUN_001a79e8
// address: 0x1a79e8
// body: available
// range: 0x1a79e8-0x1a7ad3 inclusive
// range: 0x1a7aee-0x1a7af5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a7af2 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a79e8(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  if (param_2 == 0) {
    return;
  }
  puVar7 = (undefined4 *)param_1[1];
  if (param_2 <= (uint)(param_1[2] - (int)puVar7 >> 4)) {
    uVar3 = param_2;
    puVar5 = puVar7;
    do {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
      }
      uVar3 = uVar3 - 1;
      puVar5 = puVar5 + 4;
    } while (uVar3 != 0);
    param_1[1] = puVar7 + param_2 * 4;
    return;
  }
  puVar5 = (undefined4 *)*param_1;
  uVar3 = (int)puVar7 - (int)puVar5 >> 4;
  if (0xfffffff - uVar3 < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar2 = param_2;
  if (param_2 < uVar3) {
    uVar2 = uVar3;
  }
  uVar8 = uVar2 + uVar3;
  if (uVar8 < 0x10000000 && !CARRY4(uVar2,uVar3)) {
    uVar3 = 0;
    puVar1 = (undefined4 *)0x0;
    if (uVar8 == 0) goto LAB_001a7a5e;
    uVar3 = uVar8 * 0x10;
  }
  else {
    uVar3 = 0xfffffff0;
  }
  puVar1 = operator_new(uVar3);
  puVar5 = (undefined4 *)*param_1;
  puVar7 = (undefined4 *)param_1[1];
LAB_001a7a5e:
  puVar6 = puVar1;
  if (puVar5 == puVar7) {
    puVar5 = puVar7;
  }
  else {
    do {
      if (puVar6 != (undefined4 *)0x0) {
        FUN_001a59e0(puVar6,puVar5);
      }
      puVar5 = puVar5 + 4;
      puVar6 = puVar6 + 4;
    } while (puVar5 != puVar7);
    puVar7 = (undefined4 *)param_1[1];
    puVar5 = (undefined4 *)*param_1;
  }
  uVar2 = param_2;
  puVar4 = puVar6;
  do {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
    }
    uVar2 = uVar2 - 1;
    puVar4 = puVar4 + 4;
  } while (uVar2 != 0);
  if (puVar7 != puVar5) {
    do {
      if ((void *)*puVar5 != (void *)0x0) {
        operator_delete((void *)*puVar5);
      }
      puVar5 = puVar5 + 4;
    } while (puVar5 != puVar7);
    puVar5 = (undefined4 *)*param_1;
  }
  if (puVar5 != (undefined4 *)0x0) {
    operator_delete(puVar5);
  }
  *param_1 = puVar1;
  param_1[2] = (int)puVar1 + uVar3;
  param_1[1] = puVar6 + param_2 * 4;
  return;
}

