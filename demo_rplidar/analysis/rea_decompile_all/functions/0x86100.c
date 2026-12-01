// rea decompile_all
// name: FUN_00086100
// address: 0x86100
// body: available
// range: 0x86100-0x86399 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x86396 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00086100(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            int param_7,float *param_8)

{
  int iVar1;
  ostream *poVar2;
  undefined4 extraout_r1;
  int iVar3;
  int iVar4;
  float fVar5;
  longlong lVar6;
  longlong lVar7;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c [2];
  undefined4 local_44 [2];
  void *local_3c;
  float *local_38;
  float *local_34;
  
  local_3c = (void *)0x0;
  local_38 = (float *)0x0;
  local_34 = (float *)0x0;
  local_60 = param_6;
  local_5c = param_5;
  local_58 = param_4;
  local_54 = param_3;
  local_50 = param_2;
  local_4c[0] = param_1;
  FUN_000347ac(&local_3c,local_4c);
  if (local_38 == local_34) {
    FUN_000347ac(&local_3c,&local_50);
  }
  else {
    if (local_38 != (float *)0x0) {
      *local_38 = local_50;
    }
    local_38 = local_38 + 1;
  }
  if (local_38 == local_34) {
    FUN_000347ac(&local_3c,&local_54);
  }
  else {
    if (local_38 != (float *)0x0) {
      *local_38 = local_54;
    }
    local_38 = local_38 + 1;
  }
  if (local_38 == local_34) {
    FUN_000347ac(&local_3c,&local_58);
  }
  else {
    if (local_38 != (float *)0x0) {
      *local_38 = local_58;
    }
    local_38 = local_38 + 1;
  }
  if (local_34 == local_38) {
    FUN_000347ac(&local_3c,&local_5c);
  }
  else {
    if (local_38 != (float *)0x0) {
      *local_38 = local_5c;
    }
    local_38 = local_38 + 1;
  }
  if (local_38 == local_34) {
    FUN_000347ac(&local_3c,&local_60);
  }
  else {
    if (local_38 != (float *)0x0) {
      *local_38 = local_60;
    }
    local_38 = local_38 + 1;
  }
  if (*(char *)(param_7 + 0x112c) == '\0') {
    local_44[0] = 0;
    FUN_0007546c(&local_3c,local_44);
    local_44[0] = 0;
    FUN_0007546c(&local_3c,local_44);
    local_44[0] = 0;
    FUN_0007546c(&local_3c,local_44);
  }
  else {
    local_44[0] = 0x3f800000;
    FUN_0007546c(&local_3c,local_44);
    if (local_38 == local_34) {
      FUN_000347ac(&local_3c,param_7 + 0x1130);
    }
    else {
      if (local_38 != (float *)0x0) {
        *local_38 = *(float *)(param_7 + 0x1130);
      }
      local_38 = local_38 + 1;
    }
    if (local_34 == local_38) {
      FUN_000347ac(&local_3c,param_7 + 0x1134);
    }
    else {
      if (local_38 != (float *)0x0) {
        *local_38 = *(float *)(param_7 + 0x1134);
      }
      local_38 = local_38 + 1;
    }
  }
  local_44[0] = 0;
  FUN_0007546c(&local_3c,local_44);
  lVar6 = FUN_0004be44();
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_7 + 0xf18));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  fVar5 = (float)FUN_0008528c(param_7,param_7 + 0xe20,&local_3c);
  FUN_0024f8a8(local_44,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x38e7);
  poVar2 = (ostream *)FUN_0024ffcc(local_44);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"  uncovered area t=",0x13);
  lVar7 = FUN_0004be44();
  __aeabi_uldivmod((int)(lVar7 - lVar6),(int)((ulonglong)(lVar7 - lVar6) >> 0x20),1000,0);
  std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar2));
  FUN_0024ff84(local_44);
  iVar1 = *(int *)(param_7 + 0x1cc8);
  if ((iVar1 != *(int *)(param_7 + 0x1cc4)) && (fVar5 < 0.2)) {
    iVar4 = *(int *)(param_7 + 0x1cc4) + 0x40;
    do {
      if (((*(float *)(iVar4 + -0x40) == local_4c[0]) &&
          (HintPreloadData(iVar4), *(float *)(iVar4 + -0x3c) == local_50)) &&
         (0.5 < *(float *)(iVar4 + -0x38))) {
        local_44[0] = 0;
        FUN_0007546c(&local_3c,local_44);
        local_44[0] = 0;
        FUN_0007546c(&local_3c,local_44);
      }
      iVar3 = iVar4 + -0x34;
      iVar4 = iVar4 + 0xc;
    } while (iVar1 != iVar3);
  }
  *param_8 = fVar5;
  pthread_mutex_unlock((pthread_mutex_t *)(param_7 + 0xf18));
  if (local_3c != (void *)0x0) {
    operator_delete(local_3c);
  }
  return 1;
}

