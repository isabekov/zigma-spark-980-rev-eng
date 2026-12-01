// rea decompile_all
// name: FUN_00054d3c
// address: 0x54d3c
// body: available
// range: 0x54d3c-0x54e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x54e98 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00054d3c(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  bool bVar13;
  
  if (param_2 == 0) {
    return;
  }
  puVar8 = (undefined4 *)param_1[1];
  if (param_2 <= (uint)(param_1[2] - (int)puVar8 >> 4)) {
    puVar7 = puVar8;
    uVar6 = param_2;
    do {
      if (puVar7 != (undefined4 *)0x0) {
        puVar7[3] = 0;
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
      }
      uVar6 = uVar6 - 1;
      puVar7 = puVar7 + 4;
    } while (uVar6 != 0);
    param_1[1] = puVar8 + param_2 * 4;
    return;
  }
  puVar7 = (undefined4 *)*param_1;
  uVar6 = (int)puVar8 - (int)puVar7 >> 4;
  if (0xfffffff - uVar6 < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar4 = param_2;
  if (param_2 < uVar6) {
    uVar4 = uVar6;
  }
  uVar9 = uVar6 + uVar4;
  if (uVar9 < 0x10000000 && !CARRY4(uVar6,uVar4)) {
    puVar1 = (undefined4 *)0x0;
    iVar11 = 0;
    if (uVar9 == 0) goto LAB_00054dbe;
    uVar9 = uVar9 * 0x10;
  }
  else {
    uVar9 = 0xfffffff0;
  }
  puVar1 = operator_new(uVar9);
  iVar11 = (int)puVar1 + uVar9;
  puVar7 = (undefined4 *)*param_1;
  puVar8 = (undefined4 *)param_1[1];
LAB_00054dbe:
  if (puVar8 == puVar7) {
    puVar3 = puVar1;
  }
  else {
    puVar5 = puVar7 + 4;
    puVar12 = puVar1;
    puVar3 = puVar1;
    while( true ) {
      if (puVar12 != (undefined4 *)0x0) {
        puVar3[1] = 0;
        puVar3[2] = 0;
        *puVar3 = 0;
        uVar2 = puVar5[-1];
        *puVar3 = puVar5[-4];
        puVar5[-4] = 0;
        uVar10 = puVar3[1];
        puVar3[1] = puVar5[-3];
        puVar5[-3] = uVar10;
        uVar10 = puVar3[2];
        puVar3[2] = puVar5[-2];
        puVar5[-2] = uVar10;
        puVar3[3] = uVar2;
      }
      bVar13 = puVar8 == puVar5;
      puVar12 = puVar12 + 4;
      puVar5 = puVar5 + 4;
      if (bVar13) break;
      puVar3 = puVar3 + 4;
    }
    puVar3 = (undefined4 *)(((int)puVar8 - (int)(puVar7 + 4) & 0xfffffff0U) + 0x10 + (int)puVar1);
  }
  uVar6 = param_2;
  puVar5 = puVar3;
  do {
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[3] = 0;
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
    }
    uVar6 = uVar6 - 1;
    puVar5 = puVar5 + 4;
  } while (uVar6 != 0);
  if (puVar8 != puVar7) {
    do {
      if ((void *)*puVar7 != (void *)0x0) {
        operator_delete((void *)*puVar7);
      }
      puVar7 = puVar7 + 4;
    } while (puVar7 != puVar8);
    puVar7 = (undefined4 *)*param_1;
  }
  if (puVar7 != (undefined4 *)0x0) {
    operator_delete(puVar7);
  }
  *param_1 = puVar1;
  param_1[1] = puVar3 + param_2 * 4;
  param_1[2] = iVar11;
  return;
}

