// rea decompile_all
// name: FUN_00067754
// address: 0x67754
// body: available
// range: 0x67754-0x67813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x67810 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00067754(int param_1,void *param_2,uint *param_3)

{
  int iVar1;
  ostream *poVar2;
  size_t __n;
  uint uVar3;
  void *pvVar4;
  undefined1 auStack_2c [8];
  void *local_24;
  int local_20;
  undefined4 local_1c;
  
  local_24 = (void *)0x0;
  local_20 = 0;
  local_1c = 0;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf30));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  FUN_000ab370(param_1 + 0xe80,&local_24);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf30));
  uVar3 = (uint)(local_20 - (int)local_24 >> 2) >> 1;
  if (uVar3 < 0xc9) {
    *param_3 = uVar3;
    if (uVar3 == 0) {
      pvVar4 = local_24;
      if (local_24 == (void *)0x0) {
        return 0;
      }
      goto LAB_000677a6;
    }
    __n = uVar3 << 3;
  }
  else {
    FUN_0024f8a8(auStack_2c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x3a55);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_2c);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar2,"GetLastObsPoses: change points ",0x1f);
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,uVar3);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2," -> ",4);
    std::ostream::operator<<(poVar2,0x80);
    FUN_0024ff84(auStack_2c);
    *param_3 = 200;
    __n = 0x640;
  }
  pvVar4 = local_24;
  memcpy(param_2,local_24,__n);
LAB_000677a6:
  operator_delete(pvVar4);
  return 0;
}

