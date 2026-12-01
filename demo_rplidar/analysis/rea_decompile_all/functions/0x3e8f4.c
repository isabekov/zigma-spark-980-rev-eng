// rea decompile_all
// name: FUN_0003e8f4
// address: 0x3e8f4
// body: available
// range: 0x3e8f4-0x3eb03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3eb00 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0003ea82) */
/* WARNING: Removing unreachable block (ram,0x0003ea88) */

void FUN_0003e8f4(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  ostream *poVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined1 auStack_38 [8];
  timespec local_30;
  
  prctl(0xf,"debug_helper",0,0,0);
  iVar1 = FUN_0018ff34();
  if (iVar1 == 0) {
    uVar2 = 8;
  }
  else {
    uVar2 = 0x20;
  }
  if (DAT_0048ea08 == 0) {
    iVar1 = 0;
    do {
      if (param_2 != 0 || param_3 != 0) {
        DataMemoryBarrier(0x1b);
        uVar7 = DAT_0048e548 & 1;
        if (((DAT_0048e548 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_0048e548), iVar3 != 0)) {
          DAT_0048e54c = 1;
          DAT_0048e550 = 1;
          DAT_0048e54d = (undefined1)uVar7;
          DAT_0048e558 = DAT_0048e54d;
          DAT_0048e55c = uVar7;
          DAT_0048e560 = uVar7;
          DAT_0048e564 = uVar7;
          DAT_0048e568 = uVar7;
          DAT_0048e56c = uVar7;
          DAT_0048e570 = uVar7;
          DAT_0048e57c = uVar7;
          DAT_0048e584 = uVar7;
          DAT_0048e588 = uVar7;
          DAT_0048e58d = DAT_0048e54d;
          __cxa_guard_release(&DAT_0048e548);
          __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
          iVar3 = FUN_0009bd08(&DAT_0048e54c);
        }
        else {
          iVar3 = FUN_0009bd08(&DAT_0048e54c);
        }
        if (iVar3 == 0) {
          iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e77c);
          if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_system_error(iVar3);
          }
          if (iVar1 != 0) {
            uVar8 = __aeabi_idivmod(iVar1,uVar2);
            iVar3 = (int)((ulonglong)uVar8 >> 0x20);
            if (iVar3 == 0) {
              FUN_0024f8a8(auStack_38,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"
                           ,0x921);
              poVar6 = (ostream *)FUN_0024ffcc(auStack_38);
              std::__ostream_insert<char,std::char_traits<char>>(poVar6,"SendPoseGraph",0xd);
              FUN_0024ff84(auStack_38);
              uVar8 = FUN_0003b900(DAT_0048e634,param_1,param_2,param_3);
            }
            else if (iVar3 == 1) {
              FUN_0024f8a8(&local_30,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"
                           ,0x926);
              poVar6 = (ostream *)FUN_0024ffcc(&local_30);
              std::__ostream_insert<char,std::char_traits<char>>(poVar6,"SendOccupancyMap",0x10);
              FUN_0024ff84(&local_30);
              uVar8 = FUN_0003de08(DAT_0048e634,param_1,param_2,param_3);
            }
            uVar5 = (undefined4)uVar8;
            if (iVar1 == (iVar1 / 10) * 10 && param_3 != 0) {
              uVar5 = FUN_000eedf0(param_3,(int)((ulonglong)uVar8 >> 0x20),iVar1 * 0x66666667);
            }
            if (iVar1 % 1000 == 0) {
              FUN_0002b148(uVar5,1000,iVar1 * 0x10624dd3);
            }
          }
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
        }
      }
      iVar1 = iVar1 + 1;
      local_30.tv_nsec = (long)&DAT_0bebc200;
      local_30.tv_sec = 0;
      do {
        iVar3 = nanosleep(&local_30,&local_30);
        if (iVar3 != -1) break;
        piVar4 = __errno_location();
      } while (*piVar4 == 4);
    } while (DAT_0048ea08 == 0);
  }
  return;
}

