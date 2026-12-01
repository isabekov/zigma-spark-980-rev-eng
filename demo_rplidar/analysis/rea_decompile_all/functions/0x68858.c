// rea decompile_all
// name: FUN_00068858
// address: 0x68858
// body: available
// range: 0x68858-0x68913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6890c to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x68910 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00068858(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  void *__dest;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  void *__src;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x1ed0));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  uVar2 = *(undefined4 *)(param_2 + 0x1eec);
  uVar3 = *(undefined4 *)(param_2 + 0x1ef0);
  uVar4 = *(undefined4 *)(param_2 + 0x1ef4);
  *param_3 = *(undefined4 *)(param_2 + 0x1ee8);
  param_3[1] = uVar2;
  param_3[2] = uVar3;
  param_3[3] = uVar4;
  uVar2 = *(undefined4 *)(param_2 + 0x1efc);
  uVar3 = *(undefined4 *)(param_2 + 0x1f00);
  uVar4 = *(undefined4 *)(param_2 + 0x1f04);
  param_3[4] = *(undefined4 *)(param_2 + 0x1ef8);
  param_3[5] = uVar2;
  param_3[6] = uVar3;
  param_3[7] = uVar4;
  if (&local_2c == (undefined4 *)(param_2 + 0x1f08)) {
    pvVar6 = (void *)0x0;
  }
  else {
    __src = *(void **)(param_2 + 0x1f08);
    pvVar5 = (void *)(*(int *)(param_2 + 0x1f0c) - (int)__src);
    uVar7 = (int)pvVar5 >> 3;
    pvVar6 = pvVar5;
    if (uVar7 != 0) {
      if (0x1fffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      __dest = operator_new((uint)pvVar5);
      if (uVar7 == 0) {
        pvVar6 = (void *)((int)pvVar5 + (int)__dest);
        pvVar5 = pvVar6;
      }
      else {
        pvVar6 = (void *)((int)pvVar5 + (int)__dest);
        memmove(__dest,__src,(size_t)pvVar5);
        pvVar5 = pvVar6;
      }
      goto LAB_000688be;
    }
  }
  __dest = (void *)0x0;
  pvVar5 = __dest;
LAB_000688be:
  *param_1 = __dest;
  param_1[1] = pvVar6;
  param_1[2] = pvVar5;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x1ed0));
  return param_1;
}

