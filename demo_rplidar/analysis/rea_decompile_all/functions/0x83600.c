// rea decompile_all
// name: FUN_00083600
// address: 0x83600
// body: available
// range: 0x83600-0x837c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x837c2 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00083600(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  ostream *poVar2;
  undefined4 extraout_r1;
  bool bVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48 [2];
  undefined4 *local_40;
  int local_3c;
  undefined4 local_38;
  void *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  
  local_40 = (undefined4 *)0x0;
  local_3c = 0;
  local_38 = 0;
  local_34 = (void *)0x0;
  local_30 = (undefined4 *)0x0;
  local_2c = (undefined4 *)0x0;
  local_58 = param_4;
  local_54 = param_3;
  local_50 = param_2;
  local_4c = param_1;
  FUN_000347ac(&local_34,&local_4c);
  if (local_30 == local_2c) {
    FUN_000347ac(&local_34,&local_50);
  }
  else {
    if (local_30 != (undefined4 *)0x0) {
      *local_30 = local_50;
    }
    local_30 = local_30 + 1;
  }
  if (local_30 == local_2c) {
    FUN_000347ac(&local_34,&local_54);
  }
  else {
    if (local_30 != (undefined4 *)0x0) {
      *local_30 = local_54;
    }
    local_30 = local_30 + 1;
  }
  if (local_2c == local_30) {
    FUN_000347ac(&local_34,&local_58);
  }
  else {
    if (local_30 != (undefined4 *)0x0) {
      *local_30 = local_58;
    }
    local_30 = local_30 + 1;
  }
  if (local_30 == local_2c) {
    FUN_000347ac(&local_34,param_6);
  }
  else {
    if (local_30 != (undefined4 *)0x0) {
      *local_30 = *param_6;
    }
    local_30 = local_30 + 1;
  }
  if (local_2c == local_30) {
    FUN_000347ac(&local_34,param_7);
  }
  else {
    if (local_30 != (undefined4 *)0x0) {
      *local_30 = *param_7;
    }
    local_30 = local_30 + 1;
  }
  local_48[0] = (float)FUN_000a2ae0();
  local_48[0] = local_48[0] / 2000.0;
  FUN_0007546c(&local_34,local_48);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_5 + 0xf18));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = FUN_0004badc("HOSLAM_SAVE_CENTER_FREE_INFO",1);
  if (iVar1 != 0) {
    local_48[0] = 0.0;
    FUN_0007546c(&local_34,local_48);
  }
  lVar4 = FUN_0004be44();
  FUN_00082968(param_5,param_5 + 0xe20,&local_34,&local_40);
  FUN_0024f8a8(local_48,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x38c6);
  poVar2 = (ostream *)FUN_0024ffcc(local_48);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"  center free t=",0x10);
  lVar5 = FUN_0004be44();
  __aeabi_uldivmod((int)(lVar5 - lVar4),(int)((ulonglong)(lVar5 - lVar4) >> 0x20),1000,0);
  std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar2));
  FUN_0024ff84(local_48);
  bVar3 = local_3c - (int)local_40 >> 2 == 2;
  if (bVar3) {
    *param_6 = *local_40;
    *param_7 = local_40[1];
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_5 + 0xf18));
  if (local_34 != (void *)0x0) {
    operator_delete(local_34);
  }
  if (local_40 != (undefined4 *)0x0) {
    operator_delete(local_40);
  }
  return bVar3;
}

