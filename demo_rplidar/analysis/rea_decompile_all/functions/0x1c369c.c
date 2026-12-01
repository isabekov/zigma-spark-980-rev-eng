// rea decompile_all
// name: FUN_001c369c
// address: 0x1c369c
// body: available
// range: 0x1c369c-0x1c3779 inclusive
// range: 0x1c379e-0x1c37a1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1c3776 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c379e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_001c369c(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *__dest;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  
  iVar3 = *(int *)(param_2 + 0xc);
  iVar5 = *(int *)(param_2 + 0x10);
  *param_1 = 0;
  param_1[1] = 0;
  uVar6 = iVar5 - iVar3;
  param_1[2] = 0;
  uVar4 = ((int)uVar6 >> 2) * -0x55555555;
  puVar2 = (undefined4 *)0x0;
  if (uVar4 != 0) {
    if (0x15555555 < uVar4) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar2 = operator_new(uVar6);
  }
  *param_1 = puVar2;
  param_1[2] = uVar6 + (int)puVar2;
  param_1[1] = puVar2;
  piVar8 = *(int **)(param_2 + 0x10);
  if (*(int **)(param_2 + 0xc) != piVar8) {
    piVar7 = *(int **)(param_2 + 0xc);
    puVar1 = puVar2;
    while( true ) {
      if (puVar2 != (undefined4 *)0x0) {
        iVar3 = *piVar7;
        iVar5 = piVar7[1];
        *puVar1 = 0;
        puVar1[1] = 0;
        uVar4 = iVar5 - iVar3;
        puVar1[2] = 0;
        __dest = (void *)0x0;
        if ((int)uVar4 >> 3 != 0) {
          if (0x1fffffff < (uint)((int)uVar4 >> 3)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          __dest = operator_new(uVar4);
        }
        *puVar1 = __dest;
        puVar1[2] = uVar4 + (int)__dest;
        puVar1[1] = __dest;
        uVar4 = piVar7[1] - *piVar7;
        if (uVar4 >> 3 != 0) {
          __dest = memmove(__dest,(void *)*piVar7,uVar4);
        }
        puVar1[1] = (int)__dest + uVar4;
      }
      puVar2 = puVar2 + 3;
      if (piVar8 == piVar7 + 3) break;
      piVar7 = piVar7 + 3;
      puVar1 = puVar1 + 3;
    }
  }
  param_1[1] = puVar2;
  return param_1;
}

