// rea decompile_all
// name: FUN_0020b260
// address: 0x20b260
// body: available
// range: 0x20b260-0x20b389 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x20b386 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020b260(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar9;
  uint uVar8;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  if (param_2 == 0) {
    return;
  }
  puVar10 = (undefined4 *)param_1[1];
  if (param_2 <= (uint)((param_1[2] - (int)puVar10 >> 2) * -0x55555555)) {
    puVar11 = puVar10;
    uVar5 = param_2;
    do {
      if (puVar11 != (undefined4 *)0x0) {
        *puVar11 = 0;
        *(undefined2 *)(puVar11 + 1) = 0;
        *(undefined2 *)((int)puVar11 + 6) = 0;
        puVar11[2] = 0;
      }
      uVar5 = uVar5 - 1;
      puVar11 = puVar11 + 3;
    } while (uVar5 != 0);
    param_1[1] = puVar10 + param_2 * 3;
    return;
  }
  puVar11 = (undefined4 *)*param_1;
  iVar7 = (int)puVar10 - (int)puVar11 >> 2;
  uVar5 = iVar7 * -0x55555555;
  if (iVar7 * 0x55555555 + 0x15555555U < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar9 = param_2;
  if (param_2 < uVar5) {
    uVar9 = uVar5;
  }
  uVar8 = uVar9 + uVar5;
  if (uVar8 < 0x15555556 && !CARRY4(uVar9,uVar5)) {
    iVar7 = 0;
    puVar1 = (undefined4 *)0x0;
    if (uVar8 == 0) goto LAB_0020b2fc;
    uVar8 = uVar8 * 0xc;
  }
  else {
    uVar8 = 0xfffffffc;
  }
  puVar1 = operator_new(uVar8);
  puVar11 = (undefined4 *)*param_1;
  puVar10 = (undefined4 *)param_1[1];
  iVar7 = uVar8 + (int)puVar1;
LAB_0020b2fc:
  if (puVar11 == puVar10) {
    puVar10 = puVar1;
  }
  else {
    puVar4 = puVar11;
    puVar6 = puVar1;
    do {
      if (puVar6 != (undefined4 *)0x0) {
        uVar2 = puVar4[1];
        uVar3 = puVar4[2];
        *puVar6 = *puVar4;
        puVar6[1] = uVar2;
        puVar6[2] = uVar3;
      }
      puVar4 = puVar4 + 3;
      puVar6 = puVar6 + 3;
    } while (puVar4 != puVar10);
    puVar10 = puVar1 + ((((uint)((int)puVar4 - (int)(puVar11 + 3)) >> 2) * 0x2aaaaaab & 0x3fffffff)
                       + 1) * 3;
  }
  uVar5 = param_2;
  puVar4 = puVar10;
  do {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0;
      *(undefined2 *)(puVar4 + 1) = 0;
      *(undefined2 *)((int)puVar4 + 6) = 0;
      puVar4[2] = 0;
    }
    uVar5 = uVar5 - 1;
    puVar4 = puVar4 + 3;
  } while (uVar5 != 0);
  if (puVar11 != (undefined4 *)0x0) {
    operator_delete(puVar11);
  }
  *param_1 = puVar1;
  param_1[1] = puVar10 + param_2 * 3;
  param_1[2] = iVar7;
  return;
}

