// rea decompile_all
// name: FUN_000711ac
// address: 0x711ac
// body: available
// range: 0x711ac-0x71301 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x712fe to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000712e0) */

void FUN_000711ac(int param_1)

{
  int iVar1;
  ostream *poVar2;
  undefined4 extraout_r1;
  float *pfVar3;
  undefined1 auStack_2c [8];
  float local_24;
  float local_20;
  float local_1c;
  
  local_20 = 0.0;
  local_24 = 0.0;
  local_1c = 0.0;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1d90));
  if (iVar1 == 0) {
    local_24 = *(float *)(param_1 + 0x1d40);
    local_20 = *(float *)(param_1 + 0x1d44);
    local_1c = *(float *)(param_1 + 0x1d48);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1d90));
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1ddc));
    if (iVar1 == 0) {
      pfVar3 = *(float **)(param_1 + 0x1e10);
      if (pfVar3 == *(float **)(param_1 + 0x1e14)) {
        FUN_00071108(param_1 + 0x1e0c,&local_24);
      }
      else {
        if (pfVar3 != (float *)0x0) {
          *pfVar3 = local_24;
          pfVar3[1] = local_20;
          pfVar3[2] = local_1c;
        }
        *(float **)(param_1 + 0x1e10) = pfVar3 + 3;
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1ddc));
      FUN_0024f8a8(auStack_2c,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x1aea
                  );
      poVar2 = (ostream *)FUN_0024ffcc(auStack_2c);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"start_pos_x=",0xc);
      poVar2 = std::ostream::_M_insert<double>((double)local_24);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2," start_pos_y=",0xd);
      poVar2 = std::ostream::_M_insert<double>((double)local_20);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2," start_pos_angle=",0x11);
      poVar2 = std::ostream::_M_insert<double>((double)local_1c);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2," timestamp:",0xb);
      FUN_0004be44();
      poVar2 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar2));
      std::__ostream_insert<char,std::char_traits<char>>(poVar2," size=",6);
      std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
      FUN_0024ff84(auStack_2c);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(iVar1);
}

