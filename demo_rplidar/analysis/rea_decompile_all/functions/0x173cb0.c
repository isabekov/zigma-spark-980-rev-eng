// rea decompile_all
// name: FUN_00173cb0
// address: 0x173cb0
// body: available
// range: 0x173cb0-0x173df5 inclusive
// range: 0x173e1c-0x173e1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x173e1c to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00173cb0(int param_1,int param_2)

{
  int iVar1;
  ostream *poVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined2 local_4c;
  undefined1 local_4a;
  int *local_40;
  int local_3c;
  int local_38;
  int *local_34;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x2c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  piVar5 = *(int **)(param_1 + 0x18);
  piVar3 = *(int **)(param_1 + 0x14);
  piVar4 = *(int **)(param_1 + 0xc);
  do {
    if (*(int **)(param_1 + 0x1c) == piVar4) {
      iVar1 = -1;
LAB_00173d00:
      FUN_0024f8a8(&local_58,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc"
                   ,0x10a);
      poVar2 = (ostream *)FUN_0024ffcc(&local_58);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"MultipleMap::remove(),id=",0x19);
      poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,",size=",6);
      poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,",ret=",5);
      std::ostream::operator<<(poVar2,iVar1);
      FUN_0024ff84(&local_58);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x2c));
      return iVar1;
    }
    if (*piVar4 == param_2) {
      local_54 = 6;
      local_4a = 0;
      local_50 = 0x414d2f2e;
      local_4c = 0x5f50;
      local_58 = &local_50;
      FUN_0004c670(&local_40,&local_58,param_2);
      FUN_0004ed20(&local_40);
      if (local_40 != &local_38) {
        operator_delete(local_40);
      }
      if (local_58 != &local_50) {
        operator_delete(local_58);
      }
      local_3c = *piVar5;
      iVar1 = 0;
      local_38 = local_3c + 0x200;
      local_40 = piVar4;
      local_34 = piVar5;
      FUN_001739d4(&local_58,param_1 + 4,&local_40);
      goto LAB_00173d00;
    }
    piVar4 = piVar4 + 4;
    if (piVar3 == piVar4) {
      piVar5 = piVar5 + 1;
      piVar4 = (int *)*piVar5;
      piVar3 = piVar4 + 0x80;
    }
  } while( true );
}

