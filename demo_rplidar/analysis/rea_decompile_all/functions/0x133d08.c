// rea decompile_all
// name: FUN_00133d08
// address: 0x133d08
// body: available
// range: 0x133d08-0x133d9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x133d94 to 0x542d8 FUN_000542d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x133d98 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00133d08(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  puVar9 = *(undefined4 **)(param_1 + 4);
  if (puVar9 == *(undefined4 **)(param_1 + 8)) {
    FUN_000542d8();
    return;
  }
  if (puVar9 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0xc;
    return;
  }
  iVar6 = param_2[1];
  iVar3 = *param_2;
  *puVar9 = 0;
  puVar9[1] = 0;
  uVar7 = iVar6 - iVar3;
  puVar9[2] = 0;
  if ((int)uVar7 >> 3 == 0) {
    puVar1 = (undefined4 *)0x0;
    puVar10 = puVar9;
  }
  else {
    if (0x1fffffff < (uint)((int)uVar7 >> 3)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar1 = operator_new(uVar7);
    puVar10 = *(undefined4 **)(param_1 + 4);
  }
  *puVar9 = puVar1;
  puVar9[2] = uVar7 + (int)puVar1;
  puVar9[1] = puVar1;
  puVar2 = (undefined4 *)*param_2;
  puVar8 = (undefined4 *)param_2[1];
  if (puVar2 != puVar8) {
    puVar4 = puVar1;
    puVar5 = puVar2;
    do {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *puVar5;
        puVar4[1] = puVar5[1];
      }
      puVar5 = puVar5 + 2;
      puVar4 = puVar4 + 2;
    } while (puVar8 != puVar5);
    puVar1 = (undefined4 *)((int)puVar1 + ((int)puVar8 - (int)(puVar2 + 2) & 0xfffffff8U) + 8);
  }
  puVar9[1] = puVar1;
  *(undefined4 **)(param_1 + 4) = puVar10 + 3;
  return;
}

