// rea decompile_all
// name: FUN_000651f4
// address: 0x651f4
// body: available
// range: 0x651f4-0x653c5 inclusive
// range: 0x653d6-0x653d9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x653be to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x653c2 to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x653d6 to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0006538c) */
/* WARNING: Removing unreachable block (ram,0x000653bc) */

void FUN_000651f4(float param_1,float param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  ostream *poVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 in_d0;
  undefined1 local_3d;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  undefined1 local_38 [12];
  
  fVar1 = (float)((ulonglong)in_d0 >> 0x20);
  FUN_0024f8a8(local_38,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x356d);
  poVar2 = (ostream *)FUN_0024ffcc(local_38);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"CommVSLAM::send_area_rect(",0x1a);
  poVar2 = std::ostream::_M_insert<double>((double)(float)in_d0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = std::ostream::_M_insert<double>((double)fVar1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = std::ostream::_M_insert<double>((double)param_1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = std::ostream::_M_insert<double>((double)param_2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",clear_area=",0xc);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",node_id=",9);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_5);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,")",1);
  FUN_0024ff84(local_38);
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_3 + 0xf78));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  *(float *)(param_3 + 0xeb0) = fVar1;
  *(float *)(param_3 + 0xeb4) = -(float)in_d0;
  *(float *)(param_3 + 0xeb8) = param_1;
  *(float *)(param_3 + 0xebc) = param_2;
  if (param_5 != *(int *)(param_3 + 0x1f68)) {
    *(int *)(param_3 + 0x1f68) = param_5;
    if (param_4 == 0) {
      local_38[0] = 0;
      local_3a = 0;
      local_39 = 1;
      if (*(int *)(param_3 + 0xfe4) == 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      (**(code **)(param_3 + 0xfe8))(param_3 + 0xfdc,param_3 + 0xeb0,local_38,&local_39,&local_3a);
    }
    else {
      local_3b = 0;
      local_3c = 0;
      local_3d = 1;
      if (*(int *)(param_3 + 0xfe4) == 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      (**(code **)(param_3 + 0xfe8))(param_3 + 0xfdc,param_3 + 0xeb0,&local_3b,&local_3c,&local_3d);
    }
    uVar4 = FUN_0002a7a8();
    FUN_00050250(uVar4,param_5);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_3 + 0xf78));
  return;
}

