// rea decompile_all
// name: FUN_00065fac
// address: 0x65fac
// body: available
// range: 0x65fac-0x66183 inclusive
// range: 0x6619c-0x6619f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6619c to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00066172) */

void FUN_00065fac(int param_1,int param_2)

{
  char cVar1;
  ostream *poVar2;
  int iVar3;
  int *piVar4;
  float local_38;
  float local_34;
  timespec local_30;
  
  prctl(0xf,"in_room",0,0,0);
  FUN_0024f8a8(&local_30,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x33e5);
  poVar2 = (ostream *)FUN_0024ffcc(&local_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"in_room_helper(",0xf);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,")",1);
  FUN_0024ff84(&local_30);
  if (*(char *)(param_1 + 0x1e4c) == '\0') {
    do {
      iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1154));
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar3);
      }
      local_38 = *(float *)(param_1 + 0x1148);
      local_34 = *(float *)(param_1 + 0x114c);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1154));
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
         (iVar3 = __cxa_guard_acquire(&DAT_00481718), iVar3 != 0)) {
        FUN_00108914(&DAT_00481720);
        __cxa_guard_release(&DAT_00481718);
        __aeabi_atexit(&DAT_00481720,&LAB_00108af8_1,&DAT_004687e8);
      }
      iVar3 = FUN_0010300c(&DAT_00481720,param_2,&local_38);
      FUN_0024f8a8(&local_30,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x33ef
                  );
      poVar2 = (ostream *)FUN_0024ffcc(&local_30);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"PointInRoom (",0xd);
      poVar2 = std::ostream::_M_insert<double>((double)local_38);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
      poVar2 = std::ostream::_M_insert<double>((double)local_34);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,")=",2);
      std::ostream::operator<<(poVar2,iVar3);
      FUN_0024ff84(&local_30);
      FUN_001e714c(iVar3);
      FUN_00065b78(param_1,iVar3);
      local_30.tv_sec = 0;
      local_30.tv_nsec = (long)&DAT_0bebc200;
      do {
        iVar3 = nanosleep(&local_30,&local_30);
        if (iVar3 != -1) {
          cVar1 = *(char *)(param_1 + 0x1e4c);
          goto joined_r0x00066038;
        }
        piVar4 = __errno_location();
      } while (*piVar4 == 4);
      cVar1 = *(char *)(param_1 + 0x1e4c);
joined_r0x00066038:
    } while (cVar1 == '\0');
  }
  FUN_0024f8a8(&local_30,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x33f4);
  poVar2 = (ostream *)FUN_0024ffcc(&local_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"in_room_helper exit",0x13);
  FUN_0024ff84(&local_30);
  return;
}

