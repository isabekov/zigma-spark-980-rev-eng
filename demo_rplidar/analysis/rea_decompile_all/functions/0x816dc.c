// rea decompile_all
// name: FUN_000816dc
// address: 0x816dc
// body: available
// range: 0x816dc-0x8199b inclusive
// range: 0x819b0-0x819b3 inclusive
// range: 0x819c0-0x819c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x81998 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x819b0 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x819c0 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000816dc(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  ostream *poVar3;
  string *psVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  longlong lVar6;
  longlong lVar7;
  void *local_1b0;
  undefined4 *local_1ac;
  undefined4 *local_1a8;
  undefined4 *local_1a4;
  int local_1a0;
  undefined4 local_19c;
  void *local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined1 *local_18c [2];
  undefined1 auStack_184 [16];
  undefined1 *local_174 [2];
  undefined1 auStack_16c [16];
  undefined1 *local_15c [2];
  undefined1 auStack_154 [16];
  undefined1 *local_144 [2];
  undefined1 auStack_13c [16];
  float local_12c [66];
  
  local_1b0 = (void *)0x0;
  local_1ac = (undefined4 *)0x0;
  local_1a8 = (undefined4 *)0x0;
  local_1a4 = (undefined4 *)0x0;
  local_1a0 = 0;
  local_19c = 0;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1154));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (local_1ac == local_1a8) {
    FUN_000347ac(&local_1b0,param_1 + 0x1148);
  }
  else {
    if (local_1ac != (undefined4 *)0x0) {
      *local_1ac = *(undefined4 *)(param_1 + 0x1148);
    }
    local_1ac = local_1ac + 1;
  }
  if (local_1a8 == local_1ac) {
    FUN_000347ac(&local_1b0,param_1 + 0x114c);
  }
  else {
    if (local_1ac != (undefined4 *)0x0) {
      *local_1ac = *(undefined4 *)(param_1 + 0x114c);
    }
    local_1ac = local_1ac + 1;
  }
  if (local_1a8 == local_1ac) {
    FUN_000347ac(&local_1b0,param_1 + 0x1150);
  }
  else {
    if (local_1ac != (undefined4 *)0x0) {
      *local_1ac = *(undefined4 *)(param_1 + 0x1150);
    }
    local_1ac = local_1ac + 1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1154));
  local_12c[0] = (float)FUN_000a2ae0();
  local_12c[0] = local_12c[0] / 2000.0;
  FUN_0007546c(&local_1b0,local_12c);
  local_12c[0] = 0.0;
  if (param_4 != 0) {
    local_12c[0] = 1.0;
  }
  FUN_0007546c(&local_1b0,local_12c);
  local_198 = (void *)0x0;
  local_194 = 0;
  local_190 = 0;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xee8));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  FUN_0007a0c0(&local_198,param_1 + 4,param_1 + 0x5a4,0);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xee8));
  uVar2 = FUN_00029eac();
  FUN_00103368(uVar2,param_2,local_12c);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf18));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  lVar6 = FUN_0004be44();
  iVar1 = FUN_0004badc("HOSLAM_SAVE_ROOM_OBS_INFO",1);
  if (iVar1 != 0) {
    FUN_0004d808(local_18c);
    FUN_0004bec4(local_174);
    FUN_0002c208(local_15c,local_18c,local_174);
    psVar4 = (string *)std::__cxx11::string::append((char *)local_15c);
    std::__cxx11::string::string((string *)local_144,psVar4);
    FUN_0014f734((string *)local_144,param_1 + 0xe20,&local_198,local_12c,&local_1b0);
    if (local_144[0] != auStack_13c) {
      operator_delete(local_144[0]);
    }
    if (local_15c[0] != auStack_154) {
      operator_delete(local_15c[0]);
    }
    if (local_174[0] != auStack_16c) {
      operator_delete(local_174[0]);
    }
    if (local_18c[0] != auStack_184) {
      operator_delete(local_18c[0]);
    }
  }
  uVar2 = FUN_0007ff28(param_1,param_1 + 0xe20,&local_198,local_12c,&local_1b0,&local_1a4,0);
  FUN_0024f8a8(local_144,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x3b54);
  poVar3 = (ostream *)FUN_0024ffcc(local_144);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"get room obstacle t=",0x14);
  lVar7 = FUN_0004be44();
  __aeabi_uldivmod((int)(lVar7 - lVar6),(int)((ulonglong)(lVar7 - lVar6) >> 0x20),1000,0);
  std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar3));
  FUN_0024ff84(local_144);
  if ((uint)(local_1a0 - (int)local_1a4) < 8) {
    uVar5 = 0;
    *param_3 = 0;
  }
  else {
    *param_3 = *local_1a4;
    uVar5 = local_1a4[1];
  }
  param_3[1] = uVar5;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf18));
  if (local_198 != (void *)0x0) {
    operator_delete(local_198);
  }
  if (local_1a4 != (undefined4 *)0x0) {
    operator_delete(local_1a4);
  }
  if (local_1b0 != (void *)0x0) {
    operator_delete(local_1b0);
  }
  return uVar2;
}

