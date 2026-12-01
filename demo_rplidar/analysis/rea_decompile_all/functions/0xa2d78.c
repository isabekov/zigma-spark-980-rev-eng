// rea decompile_all
// name: FUN_000a2d78
// address: 0xa2d78
// body: available
// range: 0xa2d78-0xa2e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa2e04 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000a2d78(undefined4 *param_1)

{
  int iVar1;
  ostream *poVar2;
  uint uVar3;
  byte local_2d;
  uint local_2c;
  uint local_28;
  uint local_24;
  undefined1 auStack_20 [12];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x24));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  FUN_0024f8a8(auStack_20,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp"
               ,0xc);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_20);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"vw: clear()",0xb);
  FUN_0024ff84(auStack_20);
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[1] = *param_1;
  param_1[4] = param_1[3];
  if (param_1[0x1e] != 0) {
    uVar3 = (uint)*(byte *)((int)param_1 + 0x6d);
    if (uVar3 == 0) {
      local_2d = *(byte *)((int)param_1 + 0x6d);
      local_2c = uVar3;
      local_28 = uVar3;
      local_24 = uVar3;
      (*(code *)param_1[0x1f])(param_1 + 0x1c,&local_2c,&local_28,&local_24,&local_2d);
      goto LAB_000a2df0;
    }
  }
  *(undefined1 *)(param_1 + 0x1b) = 1;
LAB_000a2df0:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x24));
  return;
}

