// rea decompile_all
// name: FUN_002839d0
// address: 0x2839d0
// body: available
// range: 0x2839d0-0x283b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x283b18 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002839d0(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar8;
  uint uVar7;
  int iVar9;
  
  if (param_2 == 0) {
    return;
  }
  puVar5 = (undefined4 *)param_1[1];
  if (param_2 <= (uint)(param_1[2] - (int)puVar5 >> 6)) {
    puVar1 = puVar5;
    uVar6 = param_2;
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
        puVar1[0xc] = 0;
        puVar1[0xd] = 0;
        puVar1[0xe] = 0;
        puVar1[0xf] = 0;
      }
      uVar6 = uVar6 - 1;
      puVar1 = puVar1 + 0x10;
    } while (uVar6 != 0);
    param_1[1] = puVar5 + param_2 * 0x10;
    return;
  }
  puVar1 = (undefined4 *)*param_1;
  uVar6 = (int)puVar5 - (int)puVar1 >> 6;
  if (0x3ffffff - uVar6 < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar8 = param_2;
  if (param_2 < uVar6) {
    uVar8 = uVar6;
  }
  uVar7 = uVar6 + uVar8;
  if (uVar7 < 0x4000000 && !CARRY4(uVar6,uVar8)) {
    iVar9 = 0;
    puVar2 = (undefined4 *)0x0;
    if (uVar7 == 0) goto LAB_00283a60;
    uVar7 = uVar7 * 0x40;
  }
  else {
    uVar7 = 0xffffffc0;
  }
  puVar2 = operator_new(uVar7);
  iVar9 = uVar7 + (int)puVar2;
  puVar1 = (undefined4 *)*param_1;
  puVar5 = (undefined4 *)param_1[1];
LAB_00283a60:
  if (puVar1 == puVar5) {
    puVar5 = puVar2;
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
        puVar3[4] = puVar4[4];
        puVar3[5] = puVar4[5];
        puVar3[6] = puVar4[6];
        puVar3[7] = puVar4[7];
        puVar3[8] = puVar4[8];
        puVar3[9] = puVar4[9];
        puVar3[10] = puVar4[10];
        puVar3[0xb] = puVar4[0xb];
        puVar3[0xc] = puVar4[0xc];
        puVar3[0xd] = puVar4[0xd];
        puVar3[0xe] = puVar4[0xe];
        puVar3[0xf] = puVar4[0xf];
      }
      puVar4 = puVar4 + 0x10;
      puVar3 = puVar3 + 0x10;
    } while (puVar4 != puVar5);
    puVar5 = (undefined4 *)(((int)puVar4 - (int)(puVar1 + 0x10) & 0xffffffc0U) + 0x40 + (int)puVar2)
    ;
  }
  puVar3 = puVar5;
  uVar6 = param_2;
  do {
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0;
      puVar3[8] = 0;
      puVar3[9] = 0;
      puVar3[10] = 0;
      puVar3[0xb] = 0;
      puVar3[0xc] = 0;
      puVar3[0xd] = 0;
      puVar3[0xe] = 0;
      puVar3[0xf] = 0;
    }
    uVar6 = uVar6 - 1;
    puVar3 = puVar3 + 0x10;
  } while (uVar6 != 0);
  if (puVar1 != (undefined4 *)0x0) {
    operator_delete(puVar1);
  }
  *param_1 = puVar2;
  param_1[1] = puVar5 + param_2 * 0x10;
  param_1[2] = iVar9;
  return;
}

