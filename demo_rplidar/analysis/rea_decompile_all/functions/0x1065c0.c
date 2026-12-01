// rea decompile_all
// name: FUN_001065c0
// address: 0x1065c0
// body: available
// range: 0x1065c0-0x1066bf inclusive
// range: 0x1066ca-0x1066cd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1066ca to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001065c0(int param_1)

{
  ostream *poVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_134 [3];
  int local_128 [65];
  
  FUN_0024f8a8(local_134,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x2038);
  poVar1 = (ostream *)FUN_0024ffcc(local_134);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,"DynamicCleaning::send_adbg m_rooms.size()=",0x2a);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  FUN_0024ff84(local_134);
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x39c));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  FUN_000f30d4(&DAT_004a595c,0x52);
  iVar2 = *(int *)(param_1 + 0x44);
  if (0x103 < *(int *)(param_1 + 0x48) - iVar2) {
    iVar6 = 0;
    iVar7 = 0;
    do {
      local_134[2] = *(int *)(iVar2 + iVar6);
      local_134[1] = 0;
      if (0 < local_134[2]) {
        iVar4 = iVar2 + iVar6;
        piVar8 = local_134;
        do {
          iVar5 = iVar4 + 8;
          iVar3 = *(int *)(iVar4 + 8);
          piVar8[3] = *(int *)(iVar4 + 4);
          piVar8[4] = iVar3;
          iVar4 = iVar5;
          piVar8 = piVar8 + 2;
        } while (iVar2 + iVar6 + local_134[2] * 8 != iVar5);
      }
      local_134[0] = iVar7;
      FUN_000f30d4(&DAT_004a595c,0x52,local_134);
      iVar2 = *(int *)(param_1 + 0x44);
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 0x104;
    } while (iVar7 < (*(int *)(param_1 + 0x48) - iVar2 >> 2) * -0x3f03f03f);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x39c));
  return;
}

