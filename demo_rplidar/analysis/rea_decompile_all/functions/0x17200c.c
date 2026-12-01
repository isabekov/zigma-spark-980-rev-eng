// rea decompile_all
// name: FUN_0017200c
// address: 0x17200c
// body: available
// range: 0x17200c-0x1720bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1720bc to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0017200c(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  ostream *poVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined1 auStack_28 [12];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x2c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  puVar5 = *(undefined4 **)(param_1 + 0x18);
  piVar2 = *(int **)(param_1 + 0x14);
  piVar7 = *(int **)(param_1 + 0xc);
  do {
    if (*(int **)(param_1 + 0x1c) == piVar7) {
      iVar1 = -1;
LAB_0017205e:
      FUN_0024f8a8(auStack_28,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc"
                   ,0xc6);
      poVar3 = (ostream *)FUN_0024ffcc(auStack_28);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,"MultipleMap::get(),id=",0x16);
      poVar3 = std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,",ret=",5);
      std::ostream::operator<<(poVar3,iVar1);
      FUN_0024ff84(auStack_28);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x2c));
      return iVar1;
    }
    if (*piVar7 == param_2) {
      iVar4 = piVar7[1];
      iVar6 = piVar7[2];
      iVar8 = piVar7[3];
      iVar1 = 0;
      *param_3 = *piVar7;
      param_3[1] = iVar4;
      param_3[2] = iVar6;
      param_3[3] = iVar8;
      goto LAB_0017205e;
    }
    piVar7 = piVar7 + 4;
    if (piVar2 == piVar7) {
      puVar5 = puVar5 + 1;
      piVar7 = (int *)*puVar5;
      piVar2 = piVar7 + 0x80;
    }
  } while( true );
}

