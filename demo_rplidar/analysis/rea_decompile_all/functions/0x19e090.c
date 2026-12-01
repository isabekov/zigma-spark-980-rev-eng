// rea decompile_all
// name: FUN_0019e090
// address: 0x19e090
// body: available
// range: 0x19e090-0x19e16d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x19e16a to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0019e090(int param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  bool bVar9;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x150));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x150));
  puVar3 = *(undefined4 **)(param_1 + 0x30);
  while (puVar3 != (undefined4 *)0x0) {
    pvVar2 = (void *)*puVar3;
    *(undefined4 *)(param_1 + 0x30) = puVar3[1];
    if (pvVar2 != (void *)0x0) {
      operator_delete__(pvVar2);
    }
    operator_delete(puVar3,8);
    puVar3 = *(undefined4 **)(param_1 + 0x30);
  }
  pvVar2 = *(void **)(param_1 + 4);
  if (pvVar2 != (void *)0x0) {
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    puVar6 = (undefined4 *)(*(int *)(param_1 + 0x28) + 4);
    if (puVar3 < puVar6) {
      puVar7 = (undefined4 *)(*(int *)(param_1 + 0x28) + -0x18);
      puVar5 = puVar3 + 1;
      bVar9 = puVar5 <= puVar7;
      bVar8 = puVar7 == puVar5;
      if (bVar9 && !bVar8) {
        bVar9 = (undefined4 *)0x1a < puVar6;
        bVar8 = puVar6 == (undefined4 *)0x1b;
      }
      if (!bVar9 || bVar8) goto LAB_0019e152;
      do {
        puVar4 = puVar3 + 8;
        HintPreloadData(puVar3 + 0xe);
        operator_delete((void *)*puVar3);
        operator_delete((void *)puVar3[1]);
        operator_delete((void *)puVar3[2]);
        operator_delete((void *)puVar3[3]);
        operator_delete((void *)puVar3[4]);
        operator_delete((void *)puVar3[5]);
        operator_delete((void *)puVar3[6]);
        operator_delete((void *)puVar3[7]);
        puVar5 = puVar3 + 9;
        puVar3 = puVar4;
      } while (puVar5 < puVar7);
      operator_delete((void *)*puVar4);
      puVar3 = puVar5;
      while (puVar3 < puVar6) {
        puVar5 = puVar3 + 1;
LAB_0019e152:
        operator_delete((void *)*puVar3);
        puVar3 = puVar5;
      }
      pvVar2 = *(void **)(param_1 + 4);
    }
    operator_delete(pvVar2);
  }
  return param_1;
}

