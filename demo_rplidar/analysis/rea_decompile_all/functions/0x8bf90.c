// rea decompile_all
// name: FUN_0008bf90
// address: 0x8bf90
// body: available
// range: 0x8bf90-0x8c421 inclusive
// range: 0x8c436-0x8c439 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x8c41e to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x8c436 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0008c3e0) */

int FUN_0008bf90(int *param_1,float *param_2,int param_3,int *param_4,undefined4 *param_5,
                undefined4 *param_6)

{
  undefined4 uVar1;
  int iVar2;
  ostream *poVar3;
  int iVar4;
  int local_19c;
  int local_198;
  undefined1 auStack_194 [8];
  void *local_18c [3];
  undefined1 auStack_180 [16];
  void *local_170;
  undefined4 local_16c;
  undefined4 local_168;
  void *local_164;
  undefined4 local_160;
  undefined4 local_15c;
  void *local_158;
  undefined4 local_154;
  undefined4 local_150;
  int local_14c;
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  undefined1 auStack_12c [264];
  
  FUN_0007b8c4(local_18c,param_1,param_3 != 0);
  uVar1 = FUN_00029eac();
  FUN_00104c74(uVar1,param_3 != 0);
  FUN_00029eac();
  FUN_00105480();
  *param_4 = 0;
  *param_5 = 0;
LAB_0008bffc:
  DataMemoryBarrier(0x1b);
  do {
    if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
       (iVar2 = __cxa_guard_acquire(&DAT_00481718), iVar2 != 0)) {
      FUN_00108914(&DAT_00481720);
      __cxa_guard_release(&DAT_00481718);
      __aeabi_atexit(&DAT_00481720,&LAB_00108af8_1,&DAT_004687e8);
    }
    iVar2 = FUN_00103cb0(&DAT_00481720,param_2,param_4,param_5);
    FUN_0024f8a8(auStack_12c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x3aca);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_12c);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"Room=",5);
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,iVar2);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,",dir=",5);
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*param_4);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,",enter=(",8);
    poVar3 = std::ostream::_M_insert<double>((double)*param_2);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
    poVar3 = std::ostream::_M_insert<double>((double)param_2[1]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,")",1);
    FUN_0024ff84(auStack_12c);
    if (iVar2 < 0) {
LAB_0008c40c:
      if (local_18c[0] != (void *)0x0) {
        operator_delete(local_18c[0]);
      }
      return iVar2;
    }
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
       (iVar4 = __cxa_guard_acquire(&DAT_00481718), iVar4 != 0)) {
      FUN_00108914(&DAT_00481720);
      __cxa_guard_release(&DAT_00481718);
      __aeabi_atexit(&DAT_00481720,&LAB_00108af8_1,&DAT_004687e8);
    }
    FUN_00103368(&DAT_00481720,iVar2,auStack_12c);
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
       (iVar4 = __cxa_guard_acquire(&DAT_00481718), iVar4 != 0)) {
      FUN_00108914(&DAT_00481720);
      __cxa_guard_release(&DAT_00481718);
      __aeabi_atexit(&DAT_00481720,&LAB_00108af8_1,&DAT_004687e8);
    }
    FUN_001032d8(&DAT_00481720,iVar2,auStack_180);
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
       (iVar4 = __cxa_guard_acquire(&DAT_00481718), iVar4 != 0)) {
      FUN_00108914(&DAT_00481720);
      __cxa_guard_release(&DAT_00481718);
      __aeabi_atexit(&DAT_00481720,&LAB_00108af8_1,&DAT_004687e8);
    }
    iVar4 = FUN_0010d16c(&DAT_00481720,auStack_12c,local_18c);
    if (iVar4 != 0) {
      local_170 = (void *)0x0;
      local_16c = 0;
      local_168 = 0;
      local_164 = (void *)0x0;
      local_160 = 0;
      local_15c = 0;
      local_158 = (void *)0x0;
      local_154 = 0;
      local_150 = 0;
      if (*(code **)(*param_1 + 0x2c) == FUN_0006b31c + 1) {
        iVar4 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x3c6));
        if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_system_error(iVar4);
        }
        FUN_0002dc6c(&local_170,param_1 + 0x388);
        FUN_0002dc6c(&local_164,param_1 + 0x38b);
        FUN_0002dc6c(&local_158,param_1 + 0x38e);
        local_148 = param_1[0x392];
        local_14c = param_1[0x391];
        local_140 = param_1[0x394];
        local_144 = param_1[0x393];
        local_130 = param_1[0x398];
        local_13c = param_1[0x395];
        local_138 = param_1[0x396];
        local_134 = param_1[0x397];
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3c6));
      }
      else {
        (**(code **)(*param_1 + 0x2c))(param_1,&local_170);
      }
      iVar4 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x455));
      if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar4);
      }
      local_19c = param_1[0x452];
      local_198 = param_1[0x453];
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
      if (param_3 != 0) {
        uVar1 = FUN_00149c1c();
        FUN_0014bd7c(uVar1,&local_170);
      }
      iVar4 = FUN_0008b2e0(param_1,0,&local_170,auStack_12c,auStack_180,&local_19c,param_2);
      if (iVar4 != 0) {
        FUN_0002aa44(&local_170);
        goto LAB_0008c40c;
      }
      FUN_0024f8a8(auStack_194,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x3ae6
                  );
      poVar3 = (ostream *)FUN_0024ffcc(auStack_194);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,"room id =",9);
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,iVar2);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,", target point fail",0x13);
      FUN_0024ff84(auStack_194);
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
         (iVar4 = __cxa_guard_acquire(&DAT_00481718), iVar4 != 0)) {
        FUN_00108914(&DAT_00481720);
        __cxa_guard_release(&DAT_00481718);
        __aeabi_atexit(&DAT_00481720,&LAB_00108af8_1,&DAT_004687e8);
      }
      FUN_00110f50(&DAT_00481720,iVar2,0);
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = 0xffffffff;
      }
      if (local_158 != (void *)0x0) {
        operator_delete(local_158);
      }
      if (local_164 != (void *)0x0) {
        operator_delete(local_164);
      }
      if (local_170 != (void *)0x0) {
        operator_delete(local_170);
      }
      goto LAB_0008bffc;
    }
    FUN_0024f8a8(&local_170,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x3ad2);
    poVar3 = (ostream *)FUN_0024ffcc(&local_170);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"room id =",9);
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,iVar2);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,", reachable intersect fail",0x1a);
    FUN_0024ff84(&local_170);
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
       (iVar4 = __cxa_guard_acquire(&DAT_00481718), iVar4 != 0)) {
      FUN_00108914(&DAT_00481720);
      __cxa_guard_release(&DAT_00481718);
      __aeabi_atexit(&DAT_00481720,&LAB_00108af8_1,&DAT_004687e8);
    }
    FUN_00110f50(&DAT_00481720,iVar2,0);
    if (param_6 == (undefined4 *)0x0) goto LAB_0008bffc;
    *param_6 = 0xffffffff;
    DataMemoryBarrier(0x1b);
  } while( true );
}

