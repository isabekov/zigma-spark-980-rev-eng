// rea decompile_all
// name: FUN_000a73dc
// address: 0xa73dc
// body: available
// range: 0xa73dc-0xa7507 inclusive
// range: 0xa7520-0xa7523 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa7504 to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa7520 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000a73dc(int param_1,int param_2,int param_3)

{
  int iVar1;
  ostream *poVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  int local_40;
  int local_3c;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [12];
  
  lVar7 = FUN_0004be44();
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x90));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  FUN_000a7168(param_1);
  if (param_2 < 7) {
    iVar1 = *(int *)(param_1 + 0xd4);
    uVar6 = *(uint *)(&DAT_003d41f8 + param_2 * 8);
    if (0 < iVar1) {
      iVar3 = *(int *)(param_1 + 0xd0);
      iVar5 = 0;
      do {
        if (0 < iVar3) {
          iVar1 = 0;
          do {
            if ((*(byte *)(iVar5 * iVar3 + *(int *)(param_1 + 0xbc) + iVar1) & uVar6) != 0) {
              local_3c = *(int *)(param_1 + 0xcc) + iVar5;
              local_40 = *(int *)(param_1 + 200) + iVar1;
              if (*(int *)(param_3 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_function_call();
              }
              (**(code **)(param_3 + 0xc))(param_3,&local_40,&local_3c);
              iVar3 = *(int *)(param_1 + 0xd0);
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 < iVar3);
          iVar1 = *(int *)(param_1 + 0xd4);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar1);
    }
    puVar4 = auStack_30;
    FUN_0024f8a8(puVar4,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp"
                 ,0x125);
    poVar2 = (ostream *)FUN_0024ffcc(puVar4);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"for_each_voxels, time=",0x16);
    lVar8 = FUN_0004be44();
    __aeabi_uldivmod((int)(lVar8 - lVar7),(int)((ulonglong)(lVar8 - lVar7) >> 0x20),1000,0);
    std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar2));
  }
  else {
    puVar4 = auStack_38;
    FUN_0024f8a8(puVar4,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp"
                 ,0x117);
    poVar2 = (ostream *)FUN_0024ffcc(puVar4);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"invalid scene",0xd);
  }
  FUN_0024ff84(puVar4);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x90));
  return;
}

