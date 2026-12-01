// rea decompile_all
// name: FUN_00104c74
// address: 0x104c74
// body: available
// range: 0x104c74-0x104d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x104d38 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00104d32) */

void FUN_00104c74(int param_1,uint param_2)

{
  int iVar1;
  ostream *poVar2;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [12];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (param_2 < 2) {
    if (param_2 != *(uint *)(param_1 + 0xa0)) {
      FUN_0024f8a8(auStack_28,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x14e0);
      poVar2 = (ostream *)FUN_0024ffcc(auStack_28);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"set_queue_index(",0x10);
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_2);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,")",1);
      FUN_0024ff84(auStack_28);
      *(uint *)(param_1 + 0xa0) = param_2;
      *(uint *)(param_1 + 0x9c) = param_1 + param_2 * 0xc + 0x84;
    }
  }
  else {
    FUN_0024f8a8(auStack_30,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x14dc);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_30);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"error, queue_index ",0x13);
    std::ostream::operator<<(poVar2,param_2);
    FUN_0024ff84(auStack_30);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return;
}

