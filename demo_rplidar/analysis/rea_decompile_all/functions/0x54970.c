// rea decompile_all
// name: FUN_00054970
// address: 0x54970
// body: available
// range: 0x54970-0x54a0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x54a04 to 0x54794 FUN_00054794 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x54a08 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00054970(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  puVar8 = *(undefined4 **)(param_1 + 4);
  if (puVar8 == *(undefined4 **)(param_1 + 8)) {
    FUN_00054794();
    return;
  }
  if (puVar8 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0xc;
    return;
  }
  param_2 = (undefined4 *)*param_2;
  param_3 = (undefined4 *)*param_3;
  *puVar8 = 0;
  puVar8[1] = 0;
  uVar5 = (int)param_3 - (int)param_2;
  puVar8[2] = 0;
  if ((int)uVar5 >> 4 == 0) {
    puVar1 = (undefined4 *)0x0;
    puVar9 = puVar8;
  }
  else {
    if (0xfffffff < (uint)((int)uVar5 >> 4)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar1 = operator_new(uVar5);
    puVar9 = *(undefined4 **)(param_1 + 4);
  }
  *puVar8 = puVar1;
  puVar8[2] = uVar5 + (int)puVar1;
  if (param_3 != param_2) {
    puVar6 = param_2;
    puVar7 = puVar1;
    do {
      if (puVar7 != (undefined4 *)0x0) {
        uVar2 = puVar6[1];
        uVar3 = puVar6[2];
        uVar4 = puVar6[3];
        *puVar7 = *puVar6;
        puVar7[1] = uVar2;
        puVar7[2] = uVar3;
        puVar7[3] = uVar4;
      }
      puVar6 = puVar6 + 4;
      puVar7 = puVar7 + 4;
    } while (param_3 != puVar6);
    puVar1 = (undefined4 *)((int)puVar1 + ((int)param_3 - (int)(param_2 + 4) & 0xfffffff0U) + 0x10);
  }
  puVar8[1] = puVar1;
  *(undefined4 **)(param_1 + 4) = puVar9 + 3;
  return;
}

