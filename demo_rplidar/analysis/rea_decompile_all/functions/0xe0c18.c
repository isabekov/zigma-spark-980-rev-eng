// rea decompile_all
// name: FUN_000e0c18
// address: 0xe0c18
// body: available
// range: 0xe0c18-0xe0d1d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe0d1a to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000e0d18) */

undefined4 FUN_000e0c18(int param_1)

{
  ostream *poVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [12];
  
  printf("comm: set_console(%d), s_serial=0x%x\n",param_1,(uint)DAT_004a58e8);
  FUN_0024f8a8(auStack_20,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/protobufc-rpc/comm_interface.cpp"
               ,0x4e0);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"comm: set_console(",0x12);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"), s_serial=",0xc);
  std::ostream::_M_insert<void_const*>(poVar1);
  FUN_0024ff84(auStack_20);
  if (param_1 != 0) {
    uVar3 = FUN_000dffa8();
    return uVar3;
  }
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004a5798);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if (DAT_004a58e8 == (int *)0x0) {
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/protobufc-rpc/comm_interface.cpp"
                 ,0x4c5);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar1,"comm serial: error already close",0x20);
    FUN_0024ff84(auStack_20);
    printf("comm serial: error already close");
    uVar3 = 0xffffffff;
  }
  else {
    (**(code **)(*DAT_004a58e8 + 4))();
    DAT_004a58e8 = (int *)0x0;
    FUN_0024f8a8(auStack_28,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/protobufc-rpc/comm_interface.cpp"
                 ,0x4cb);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_28);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"comm serial close success",0x19);
    uVar3 = 0;
    FUN_0024ff84(auStack_28);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004a5798);
  return uVar3;
}

