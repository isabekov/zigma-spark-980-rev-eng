// rea decompile_all
// name: FUN_000a2e2c
// address: 0xa2e2c
// body: available
// range: 0xa2e2c-0xa2f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa2f6c to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000a2e2c(int param_1,float *param_2)

{
  char cVar1;
  int iVar2;
  ostream *poVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char local_35;
  undefined4 local_34;
  float *local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [12];
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x90));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  FUN_0024f8a8(auStack_28,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp"
               ,0x7e);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_28);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"vw: set_map_limit(",0x12);
  poVar3 = std::ostream::_M_insert<double>((double)*param_2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
  poVar3 = std::ostream::_M_insert<double>((double)param_2[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
  poVar3 = std::ostream::_M_insert<double>((double)param_2[2]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
  poVar3 = std::ostream::_M_insert<double>((double)param_2[3]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,")|",2);
  std::ostream::_M_insert<bool>(SUB41(poVar3,0));
  FUN_0024ff84(auStack_28);
  cVar1 = *(char *)(param_1 + 0xb8);
  if (((cVar1 == '\0') && (6.0 < param_2[2])) && (6.0 < param_2[3])) {
    fVar4 = param_2[1];
    fVar5 = param_2[2];
    fVar6 = param_2[3];
    *(float *)(param_1 + 0xa8) = *param_2;
    *(float *)(param_1 + 0xac) = fVar4;
    *(float *)(param_1 + 0xb0) = fVar5;
    *(float *)(param_1 + 0xb4) = fVar6;
    *(undefined1 *)(param_1 + 0xb8) = 1;
    if (*(int *)(param_1 + 0x78) != 0) {
      local_34 = 4;
      local_2c = 4;
      local_35 = cVar1;
      local_30 = param_2;
      (**(code **)(param_1 + 0x7c))(param_1 + 0x70,&local_34,&local_30,&local_2c,&local_35);
    }
    *(undefined1 *)(param_1 + 0x60) = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x90));
  return;
}

