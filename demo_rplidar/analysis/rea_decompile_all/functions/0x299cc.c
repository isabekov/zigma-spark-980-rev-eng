// rea decompile_all
// name: FUN_000299cc
// address: 0x299cc
// body: available
// range: 0x299cc-0x29a51 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x29a4e to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000299cc(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  ostream *poVar4;
  undefined4 *puVar5;
  undefined1 auStack_20 [8];
  
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x7c));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  FUN_0024f8a8(auStack_20,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_adapter.h",0xe6);
  poVar4 = (ostream *)FUN_0024ffcc(auStack_20);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"clear ranges ",0xd);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar4);
  FUN_0024ff84(auStack_20);
  puVar1 = (undefined4 *)(param_1 + 0x70);
  puVar2 = (void *)*puVar1;
  while (puVar2 != puVar1) {
    puVar5 = (undefined4 *)*puVar2;
    operator_delete(puVar2);
    puVar2 = puVar5;
  }
  *(undefined4 **)(param_1 + 0x70) = puVar1;
  *(undefined4 **)(param_1 + 0x74) = puVar1;
  *(undefined4 *)(param_1 + 0x78) = 0;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x7c));
  return;
}

