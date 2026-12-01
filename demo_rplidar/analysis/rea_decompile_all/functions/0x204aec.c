// rea decompile_all
// name: FUN_00204aec
// address: 0x204aec
// body: available
// range: 0x204aec-0x204c57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x204c54 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00204aec(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar10;
  uint uVar9;
  undefined4 uVar11;
  
  if (param_2 == 0) {
    return;
  }
  puVar7 = (undefined4 *)param_1[1];
  if (param_2 <= (uint)((param_1[2] - (int)puVar7 >> 2) * -0x55555555)) {
    uVar3 = param_2;
    puVar6 = puVar7;
    do {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
      }
      uVar3 = uVar3 - 1;
      puVar6 = puVar6 + 3;
    } while (uVar3 != 0);
    param_1[1] = puVar7 + param_2 * 3;
    return;
  }
  puVar6 = (undefined4 *)*param_1;
  iVar8 = (int)puVar7 - (int)puVar6 >> 2;
  uVar3 = iVar8 * -0x55555555;
  if (iVar8 * 0x55555555 + 0x15555555U < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar10 = param_2;
  if (param_2 < uVar3) {
    uVar10 = uVar3;
  }
  uVar9 = uVar3 + uVar10;
  if (uVar9 < 0x15555556 && !CARRY4(uVar3,uVar10)) {
    puVar1 = (undefined4 *)0x0;
    iVar8 = 0;
    if (uVar9 == 0) goto LAB_00204b7e;
    uVar9 = uVar9 * 0xc;
  }
  else {
    uVar9 = 0xfffffffc;
  }
  puVar1 = operator_new(uVar9);
  puVar6 = (undefined4 *)*param_1;
  puVar7 = (undefined4 *)param_1[1];
  iVar8 = (int)puVar1 + uVar9;
LAB_00204b7e:
  puVar2 = puVar1;
  if (puVar7 != puVar6) {
    puVar4 = puVar6 + 3;
    uVar3 = (int)puVar7 - (int)puVar4;
    puVar5 = puVar1;
    do {
      if (puVar2 != (undefined4 *)0x0) {
        puVar5[1] = 0;
        puVar5[2] = 0;
        *puVar5 = 0;
        *puVar5 = puVar4[-3];
        puVar4[-3] = 0;
        uVar11 = puVar5[1];
        puVar5[1] = puVar4[-2];
        puVar4[-2] = uVar11;
        uVar11 = puVar5[2];
        puVar5[2] = puVar4[-1];
        puVar4[-1] = uVar11;
      }
      puVar2 = puVar2 + 3;
      puVar4 = puVar4 + 3;
      puVar5 = puVar5 + 3;
    } while (puVar2 != puVar1 + (((uVar3 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3);
  }
  uVar3 = param_2;
  puVar5 = puVar2;
  do {
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
    }
    uVar3 = uVar3 - 1;
    puVar5 = puVar5 + 3;
  } while (uVar3 != 0);
  if (puVar7 != puVar6) {
    do {
      if ((void *)*puVar6 != (void *)0x0) {
        operator_delete((void *)*puVar6);
      }
      puVar6 = puVar6 + 3;
    } while (puVar6 != puVar7);
    puVar6 = (undefined4 *)*param_1;
  }
  if (puVar6 != (undefined4 *)0x0) {
    operator_delete(puVar6);
  }
  *param_1 = puVar1;
  param_1[1] = puVar2 + param_2 * 3;
  param_1[2] = iVar8;
  return;
}

