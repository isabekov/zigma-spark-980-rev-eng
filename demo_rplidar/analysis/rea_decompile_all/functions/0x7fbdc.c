// rea decompile_all
// name: FUN_0007fbdc
// address: 0x7fbdc
// body: available
// range: 0x7fbdc-0x7fe09 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7fe06 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0007fbdc(int param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  int iVar1;
  string *psVar2;
  undefined4 uVar3;
  ostream *poVar4;
  undefined4 extraout_r1;
  longlong lVar5;
  longlong lVar6;
  void *local_94;
  float *local_90;
  float *local_8c;
  undefined1 *local_88 [2];
  undefined1 auStack_80 [16];
  undefined1 *local_70 [2];
  undefined1 auStack_68 [16];
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];
  
  local_94 = (void *)0x0;
  local_90 = (float *)0x0;
  local_8c = (float *)0x0;
  FUN_000347ac(&local_94,param_3);
  if (local_90 == local_8c) {
    FUN_000347ac(&local_94,param_3 + 1);
  }
  else {
    if (local_90 != (float *)0x0) {
      *local_90 = param_3[1];
    }
    local_90 = local_90 + 1;
  }
  local_40[0] = (undefined1 *)(*param_4 - *param_3);
  FUN_0007546c(&local_94,(string *)local_40);
  local_40[0] = (undefined1 *)(param_3[1] - param_4[1]);
  FUN_0007546c(&local_94,(string *)local_40);
  if (local_90 == local_8c) {
    FUN_000347ac(&local_94,param_2);
  }
  else {
    if (local_90 != (float *)0x0) {
      *local_90 = *param_2;
    }
    local_90 = local_90 + 1;
  }
  if (local_90 == local_8c) {
    FUN_000347ac(&local_94,param_2 + 1);
  }
  else {
    if (local_90 != (float *)0x0) {
      *local_90 = param_2[1];
    }
    local_90 = local_90 + 1;
  }
  iVar1 = FUN_0004badc("HOSLAM_SAVE_REACHABLE_INFO",1);
  if (iVar1 != 0) {
    local_40[0] = (undefined1 *)0x0;
    FUN_0007546c(&local_94,(string *)local_40);
    local_40[0] = (undefined1 *)0x0;
    FUN_0007546c(&local_94,(string *)local_40);
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf18));
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar1);
    }
    FUN_0004d808(local_88);
    FUN_0004bec4(local_70);
    FUN_0002c208(local_58,local_88,local_70);
    psVar2 = (string *)std::__cxx11::string::append((char *)local_58);
    std::__cxx11::string::string((string *)local_40,psVar2);
    FUN_0014dc64((string *)local_40,param_1 + 0xe20,&local_94);
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    if (local_58[0] != auStack_50) {
      operator_delete(local_58[0]);
    }
    if (local_70[0] != auStack_68) {
      operator_delete(local_70[0]);
    }
    if (local_88[0] != auStack_80) {
      operator_delete(local_88[0]);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf18));
  }
  lVar5 = FUN_0004be44();
  uVar3 = FUN_0007efb4(param_1,param_1 + 0xe20,param_1 + 0xf18,&local_94,param_5,0);
  lVar6 = FUN_0004be44();
  FUN_0024f8a8((string *)local_40,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2e5b);
  poVar4 = (ostream *)FUN_0024ffcc((string *)local_40);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar4,"GetReachableTargetWithInfo, target=(",0x24);
  poVar4 = std::ostream::_M_insert<double>((double)*param_5);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
  poVar4 = std::ostream::_M_insert<double>((double)param_5[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,") t=",4);
  __aeabi_uldivmod((int)(lVar6 - lVar5),(int)((ulonglong)(lVar6 - lVar5) >> 0x20),1000,0);
  std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar4));
  FUN_0024ff84((string *)local_40);
  if (local_94 != (void *)0x0) {
    operator_delete(local_94);
  }
  return uVar3;
}

