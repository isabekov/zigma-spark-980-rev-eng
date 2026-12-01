// rea decompile_all
// name: FUN_0006724c
// address: 0x6724c
// body: available
// range: 0x6724c-0x67343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x67340 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000672ec) */

void FUN_0006724c(undefined4 param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  size_t sVar1;
  undefined4 uVar2;
  undefined4 *__ptr;
  int iVar3;
  ostream *poVar4;
  size_t __size;
  undefined1 auStack_28 [12];
  
  __size = param_4 + 0xc;
  __ptr = malloc(__size);
  if (__ptr == (undefined4 *)0x0) {
    FUN_0024f8a8(auStack_28,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x39f6);
    poVar4 = (ostream *)FUN_0024ffcc(auStack_28);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar4,"send vrep message async:malloc memory failed!",0x2d);
    FUN_0024ff84(auStack_28);
    return;
  }
  sVar1 = 0;
  if (param_3 != (void *)0x0) {
    sVar1 = param_4;
  }
  *__ptr = 0x4119;
  __ptr[1] = param_4 + 4;
  __ptr[2] = param_2;
  if ((param_3 != (void *)0x0 && param_4 != 0) && -1 < (int)sVar1) {
    memcpy(__ptr + 3,param_3,param_4);
  }
  iVar3 = FUN_000e0208();
  uVar2 = DAT_0048f50c;
  if (__size < 0x801 && iVar3 != 0) {
    iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3f4);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar3);
    }
    FUN_000e0214(0,0,0x4119,__ptr,__size,uVar2);
    DAT_004a58ec = DAT_004a58ec + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3f4);
  }
  free(__ptr);
  return;
}

