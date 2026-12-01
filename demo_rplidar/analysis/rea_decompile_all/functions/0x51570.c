// rea decompile_all
// name: FUN_00051570
// address: 0x51570
// body: available
// range: 0x51570-0x515e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x515e0 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00051570(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  iVar6 = param_2[1];
  iVar3 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  uVar7 = iVar6 - iVar3;
  param_1[2] = 0;
  puVar1 = (undefined4 *)0x0;
  if ((int)uVar7 >> 4 != 0) {
    if (0xfffffff < (uint)((int)uVar7 >> 4)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar1 = operator_new(uVar7);
  }
  *param_1 = puVar1;
  param_1[2] = uVar7 + (int)puVar1;
  param_1[1] = puVar1;
  puVar11 = (undefined4 *)*param_2;
  puVar10 = (undefined4 *)param_2[1];
  if (puVar11 != puVar10) {
    puVar8 = puVar11;
    puVar9 = puVar1;
    do {
      if (puVar9 != (undefined4 *)0x0) {
        uVar2 = puVar8[1];
        uVar4 = puVar8[2];
        uVar5 = puVar8[3];
        *puVar9 = *puVar8;
        puVar9[1] = uVar2;
        puVar9[2] = uVar4;
        puVar9[3] = uVar5;
      }
      puVar8 = puVar8 + 4;
      puVar9 = puVar9 + 4;
    } while (puVar10 != puVar8);
    puVar1 = (undefined4 *)((int)puVar1 + ((int)puVar10 - (int)(puVar11 + 4) & 0xfffffff0U) + 0x10);
  }
  param_1[1] = puVar1;
  return param_1;
}

