// rea decompile_all
// name: FUN_000a3eb4
// address: 0xa3eb4
// body: available
// range: 0xa3eb4-0xa3fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa3fe0 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000a3eb4(void)

{
  int iVar1;
  ostream *poVar2;
  uint uVar3;
  byte local_2d;
  uint local_2c;
  uint local_28;
  uint local_24;
  undefined1 auStack_20 [12];
  
  DataMemoryBarrier(0x1b);
  uVar3 = DAT_00480c40 & 1;
  if (((DAT_00480c40 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00480c40), iVar1 != 0)) {
    DAT_00480c80 = &DAT_00480c78;
    DAT_00480c84 = &DAT_00480c78;
    DAT_00480c98 = &DAT_00480c90;
    DAT_00480c9c = &DAT_00480c90;
    DAT_00480cb1 = (byte)uVar3;
    DAT_00480c68 = &DAT_00480c60;
    DAT_00480c6c = &DAT_00480c60;
    DAT_00480c44 = uVar3;
    DAT_00480c48 = uVar3;
    DAT_00480c4c = uVar3;
    DAT_00480c50 = uVar3;
    DAT_00480c54 = uVar3;
    DAT_00480c58 = uVar3;
    DAT_00480c60 = uVar3;
    DAT_00480c64 = uVar3;
    DAT_00480c70 = uVar3;
    DAT_00480c78 = uVar3;
    DAT_00480c7c = uVar3;
    DAT_00480c88 = uVar3;
    DAT_00480c90 = uVar3;
    DAT_00480c94 = uVar3;
    DAT_00480ca0 = uVar3;
    DAT_00480cbc = uVar3;
    DAT_00480ccc = uVar3;
    DAT_00480cd4 = uVar3;
    DAT_00480cd8 = uVar3;
    DAT_00480cdc = uVar3;
    DAT_00480ce0 = uVar3;
    DAT_00480ce4 = uVar3;
    DAT_00480ce8 = uVar3;
    DAT_00480cfc = DAT_00480cb1;
    DAT_00480d00 = uVar3;
    DAT_00480d04 = uVar3;
    DAT_00480d08 = uVar3;
    __cxa_guard_release(&DAT_00480c40);
    __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00480cd4);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  FUN_0024f8a8(auStack_20,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp"
               ,0xc);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_20);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"vw: clear()",0xb);
  FUN_0024ff84(auStack_20);
  DAT_00480ca4 = 0;
  DAT_00480c48 = DAT_00480c44;
  DAT_00480c54 = DAT_00480c50;
  if (DAT_00480cbc != 0) {
    uVar3 = (uint)DAT_00480cb1;
    if (uVar3 == 0) {
      local_2d = DAT_00480cb1;
      local_2c = uVar3;
      local_28 = uVar3;
      local_24 = uVar3;
      (*DAT_00480cc0)(&DAT_00480cb4,&local_24,&local_28,&local_2c,&local_2d);
      goto LAB_000a3f3e;
    }
  }
  DAT_00480cb0 = 1;
LAB_000a3f3e:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00480cd4);
  return;
}

