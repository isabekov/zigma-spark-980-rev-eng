// rea decompile_all
// name: FUN_00063c1c
// address: 0x63c1c
// body: available
// range: 0x63c1c-0x63d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x63d28 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x63d2c to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00063d16) */

undefined4 FUN_00063c1c(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 local_30;
  undefined4 local_2c [2];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf30));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1154));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  fVar4 = *(float *)(param_1 + 0x1148);
  uVar5 = *(undefined4 *)(param_1 + 0x114c);
  fVar3 = *(float *)(param_1 + 0x1150);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1154));
  fVar3 = (fVar3 - 1.5707964) + 3.1415927;
  if (6.2831855 < fVar3) {
    fVar2 = floorf(fVar3 / 6.2831855);
    fVar3 = fVar3 - fVar2 * 6.2831855;
  }
  else if (fVar3 < 0.0) {
    fVar2 = floorf(-fVar3 / 6.2831855);
    fVar3 = fVar3 + (fVar2 + 1.0) * 6.2831855;
  }
  FUN_000aa700(uVar5,-fVar4,fVar3 - 3.1415927,*(undefined4 *)(param_1 + 0x1134),
               -*(float *)(param_1 + 0x1130),param_1 + 0xe80,*(undefined1 *)(param_1 + 0x112c),
               &local_30,local_2c);
  if (*(char *)(param_1 + 0x1094) != '\0') {
    FUN_001ea884(local_30,local_2c[0]);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf30));
  return 1;
}

