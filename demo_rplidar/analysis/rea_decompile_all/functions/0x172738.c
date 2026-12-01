// rea decompile_all
// name: FUN_00172738
// address: 0x172738
// body: available
// range: 0x172738-0x1728d1 inclusive
// range: 0x1728e4-0x1728e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1728ce to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1728e4 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00172738(int param_1)

{
  void *__src;
  int iVar1;
  ostream *poVar2;
  void *__dest;
  uint uVar3;
  uint uVar4;
  void *local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined2 local_64;
  undefined1 local_62;
  undefined1 auStack_58 [12];
  undefined4 local_4c;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  void *local_34;
  void *local_30;
  int local_2c;
  
  FUN_001715bc(auStack_58);
  local_7c = (void *)0x0;
  local_78 = 0;
  local_74 = 0;
  FUN_00172610(param_1,&local_7c);
  __src = local_7c;
  uVar3 = local_78 - (int)local_7c;
  local_4c = *(undefined4 *)(param_1 + 0x4c);
  uVar4 = (int)uVar3 >> 4;
  local_30 = local_34;
  local_40 = *(undefined4 *)(param_1 + 0x48);
  local_3c = 0;
  local_38 = 0;
  local_44 = uVar4;
  if ((uint)(local_2c - (int)local_34 >> 4) < uVar4) {
    __dest = (void *)0x0;
    if (uVar4 != 0) {
      if (0xfffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      __dest = operator_new(uVar3);
      if (uVar4 != 0) {
        memmove(__dest,__src,uVar3);
      }
    }
    if (local_34 != (void *)0x0) {
      operator_delete(local_34);
    }
    local_30 = (void *)(uVar3 + (int)__dest);
    local_34 = __dest;
    local_2c = (int)local_30;
  }
  else if (uVar4 == 0) {
    local_30 = (void *)(uVar3 + (int)local_34);
  }
  else {
    memmove(local_34,local_7c,uVar3);
    local_30 = (void *)(uVar3 + (int)local_34);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x2c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_6c = 6;
  local_62 = 0;
  local_68 = 0x616d2f2e;
  local_64 = 0x7370;
  local_70 = &local_68;
  uVar3 = FUN_00171a28(auStack_58,&local_70);
  if (local_70 != &local_68) {
    operator_delete(local_70);
  }
  FUN_0024f8a8(&local_70,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc"
               ,0x234);
  poVar2 = (ostream *)FUN_0024ffcc(&local_70);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar2,"MultipleMap::saveMapsFile(),size=",0x21);
  poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",m_uniqueMapID=",0xf);
  poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",m_capacity=",0xc);
  poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",ret=",5);
  std::ostream::_M_insert<bool>(SUB41(poVar2,0));
  FUN_0024ff84(&local_70);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x2c));
  if (local_7c != (void *)0x0) {
    operator_delete(local_7c);
  }
  FUN_001715e0(auStack_58);
  return -((uVar3 ^ 1) & 0xff);
}

