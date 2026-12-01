// rea decompile_all
// name: FUN_000e030c
// address: 0xe030c
// body: available
// range: 0xe030c-0xe0429 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe0426 to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000e030c(void)

{
  int iVar1;
  ostream *poVar2;
  int *piVar3;
  uint uVar4;
  int local_24;
  undefined1 auStack_20 [8];
  
  if (DAT_004a57b0 != '\0') {
    local_24 = 0;
    iVar1 = FUN_00062d2c(&local_24);
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/protobufc-rpc/comm_interface.cpp"
                 ,0x2a1);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_20);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"check_sleep_mode r:",0x13);
    poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2," lower:",7);
    poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
    piVar3 = *(int **)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x7c);
    if (piVar3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_cast();
    }
    if ((char)piVar3[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      if (*(code **)(*piVar3 + 0x18) != (code *)&LAB_000260ac_1) {
        (**(code **)(*piVar3 + 0x18))(piVar3,10);
      }
    }
    std::ostream::put((char)poVar2);
    std::ostream::flush();
    FUN_0024ff84(auStack_20);
    if (iVar1 != local_24) {
      DataMemoryBarrier(0x1b);
      uVar4 = DAT_0048e548 & 1;
      if (((DAT_0048e548 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0048e548), iVar1 != 0)) {
        DAT_0048e54c = 1;
        DAT_0048e550 = 1;
        DAT_0048e54d = (undefined1)uVar4;
        DAT_0048e558 = DAT_0048e54d;
        DAT_0048e55c = uVar4;
        DAT_0048e560 = uVar4;
        DAT_0048e564 = uVar4;
        DAT_0048e568 = uVar4;
        DAT_0048e56c = uVar4;
        DAT_0048e570 = uVar4;
        DAT_0048e57c = uVar4;
        DAT_0048e584 = uVar4;
        DAT_0048e588 = uVar4;
        DAT_0048e58d = DAT_0048e54d;
        __cxa_guard_release(&DAT_0048e548);
        __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
      }
      FUN_0009bd90(&DAT_0048e54c,9);
      return;
    }
  }
  return;
}

