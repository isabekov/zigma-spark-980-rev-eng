// rea decompile_all
// name: FUN_0017f248
// address: 0x17f248
// body: available
// range: 0x17f248-0x17f321 inclusive
// range: 0x17f340-0x17f343 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x17f31e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17f340 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0017f248(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  
  iVar10 = param_2[1];
  iVar3 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  uVar11 = iVar10 - iVar3;
  param_1[2] = 0;
  uVar7 = ((int)uVar11 >> 3) * -0x55555555;
  puVar1 = (undefined4 *)0x0;
  if (uVar7 != 0) {
    if (0xaaaaaaa < uVar7) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar1 = operator_new(uVar11);
  }
  *param_1 = puVar1;
  param_1[2] = uVar11 + (int)puVar1;
  param_1[1] = puVar1;
  puVar12 = (undefined4 *)*param_2;
  puVar13 = (undefined4 *)param_2[1];
  do {
    if (puVar12 == puVar13) {
      param_1[1] = puVar1;
      return param_1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      iVar3 = puVar12[3];
      iVar10 = puVar12[2];
      uVar5 = *puVar12;
      uVar8 = puVar12[1];
      puVar1[3] = 0;
      uVar7 = iVar3 - iVar10;
      puVar1[4] = 0;
      *puVar1 = uVar5;
      puVar1[1] = uVar8;
      puVar1[2] = 0;
      puVar2 = (undefined4 *)0x0;
      if ((int)uVar7 >> 3 != 0) {
        if (0x1fffffff < (uint)((int)uVar7 >> 3)) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        puVar2 = operator_new(uVar7);
      }
      puVar1[2] = puVar2;
      puVar1[4] = (int)puVar2 + uVar7;
      puVar1[3] = puVar2;
      puVar14 = (undefined4 *)puVar12[2];
      puVar4 = (undefined4 *)puVar12[3];
      if (puVar14 != puVar4) {
        puVar6 = puVar2;
        puVar9 = puVar14;
        do {
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = *puVar9;
            puVar6[1] = puVar9[1];
          }
          puVar9 = puVar9 + 2;
          puVar6 = puVar6 + 2;
        } while (puVar4 != puVar9);
        puVar2 = (undefined4 *)((int)puVar2 + ((int)puVar4 - (int)(puVar14 + 2) & 0xfffffff8U) + 8);
      }
      uVar5 = puVar12[5];
      puVar1[3] = puVar2;
      puVar1[5] = uVar5;
    }
    puVar12 = puVar12 + 6;
    puVar1 = puVar1 + 6;
  } while( true );
}

