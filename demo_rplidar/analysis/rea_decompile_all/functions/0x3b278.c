// rea decompile_all
// name: FUN_0003b278
// address: 0x3b278
// body: available
// range: 0x3b278-0x3b389 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3b382 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3b386 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0003b278(int *param_1)

{
  int iVar1;
  ostream *poVar2;
  byte *pbVar4;
  byte *pbVar3;
  uint in_fpscr;
  undefined1 auStack_6c [8];
  void *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  byte *local_58;
  byte *local_54;
  undefined4 local_50;
  void *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_28;
  float local_24;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e9e8);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_64 = (void *)0x0;
  local_60 = 0;
  local_5c = 0;
  local_58 = (byte *)0x0;
  local_54 = (byte *)0x0;
  local_50 = 0;
  local_4c = (void *)0x0;
  local_48 = 0;
  local_44 = 0;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e77c);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = FUN_0003aae4(&local_64);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
  if (iVar1 != 0) {
    if (local_58 == local_54) {
      local_24 = 0.0;
    }
    else {
      iVar1 = 0;
      pbVar4 = local_58;
      do {
        pbVar3 = pbVar4 + 1;
        iVar1 = iVar1 + (*pbVar4 & 1);
        pbVar4 = pbVar3;
      } while (local_54 != pbVar3);
      local_24 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    }
    local_24 = local_28 * local_28 * local_24;
    FUN_0024f8a8(auStack_6c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0x4e5);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_6c);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"clean area ",0xb);
    std::ostream::_M_insert<double>((double)local_24);
    FUN_0024ff84(auStack_6c);
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x28))(param_1,&local_64,1);
    }
  }
  if (local_4c != (void *)0x0) {
    operator_delete(local_4c);
  }
  if (local_58 != (byte *)0x0) {
    operator_delete(local_58);
  }
  if (local_64 != (void *)0x0) {
    operator_delete(local_64);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e9e8);
  return;
}

