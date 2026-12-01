// rea decompile_all
// name: FUN_001acacc
// address: 0x1acacc
// body: available
// range: 0x1acacc-0x1acb55 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1acb52 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001acacc(int param_1,uint param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar7;
  undefined4 *puVar6;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  void *pvVar11;
  void *pvVar12;
  
  if (*(uint *)(param_1 + 0x10) != param_2) {
    if (0x3fffffff < param_2 * 3) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(param_2 * 0xc);
    pvVar12 = (void *)((int)pvVar1 + param_2 * 4);
    pvVar11 = (void *)(param_2 * 4 + (int)pvVar12);
    puVar2 = *(undefined4 **)(param_1 + 4);
    uVar5 = *(uint *)(param_1 + 0x10);
    if (param_2 <= *(uint *)(param_1 + 0x10)) {
      uVar5 = param_2;
    }
    if (uVar5 != 0) {
      puVar3 = (undefined4 *)((int)pvVar1 + -4);
      puVar10 = (undefined4 *)((int)pvVar12 + -4);
      puVar9 = (undefined4 *)((int)pvVar11 + -4);
      puVar8 = (undefined4 *)(*(int *)(param_1 + 8) + -4);
      puVar4 = (undefined4 *)(*(int *)(param_1 + 0xc) + -4);
      puVar6 = puVar2;
      do {
        puVar7 = puVar6 + 1;
        puVar3 = puVar3 + 1;
        *puVar3 = *puVar6;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
        *puVar10 = *puVar8;
        puVar4 = puVar4 + 1;
        puVar9 = puVar9 + 1;
        *puVar9 = *puVar4;
        puVar6 = puVar7;
      } while (puVar7 != puVar2 + uVar5);
    }
    operator_delete(puVar2);
    *(void **)(param_1 + 4) = pvVar1;
    *(void **)(param_1 + 8) = pvVar12;
    *(void **)(param_1 + 0xc) = pvVar11;
    *(uint *)(param_1 + 0x10) = param_2;
  }
  return;
}

