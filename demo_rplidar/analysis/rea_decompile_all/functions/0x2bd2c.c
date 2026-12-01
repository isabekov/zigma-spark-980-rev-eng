// rea decompile_all
// name: FUN_0002bd2c
// address: 0x2bd2c
// body: available
// range: 0x2bd2c-0x2bd7f inclusive
// range: 0x6b114-0x6b241 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6b23e to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0002bd2c(void)

{
  longlong lVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  longlong lVar4;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_0047e434), iVar2 != 0)) {
    FUN_00074498(&DAT_0047e440);
    __cxa_guard_release(&DAT_0047e434);
    __aeabi_atexit(&DAT_0047e440,FUN_00070d0c + 1,&DAT_004687e8);
  }
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0047f358);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  lVar4 = __aeabi_uldivmod(DAT_00480a48,DAT_00480a4c,1000,0);
  lVar1 = CONCAT44(DAT_00480a0c,DAT_00480a08);
  DAT_00480a0c = (undefined4)((ulonglong)lVar4 >> 0x20);
  DAT_00480a08 = (undefined4)lVar4;
  if (lVar4 != lVar1) {
    DAT_00480a1c = (int)DAT_0047f28c;
    fVar3 = (float)VectorSignedToFloat(DAT_0047f298 + -1,(byte)(in_fpscr >> 0x16) & 3);
    DAT_00480a10 = DAT_0047f29c;
    DAT_00480a18 = DAT_0047f298;
    DAT_00480a20 = (int)(fVar3 - DAT_0047f290);
    DAT_00480a14 = DAT_0047f294;
    if (DAT_0047f264 == DAT_0047f260) {
      DAT_00480a34 = DAT_00480a30;
      DAT_00480a28 = 0;
      DAT_00480a24 = 0;
      DAT_00480a40 = DAT_00480a3c;
      lVar1 = lVar4;
    }
    else {
      FUN_0002dc6c(&DAT_00480a30,&DAT_0047f260);
      FUN_0002dc6c(&DAT_00480a3c,&DAT_0047f26c);
      DAT_00480a24 = DAT_00480a30;
      DAT_00480a28 = DAT_00480a3c;
      lVar1 = CONCAT44(DAT_00480a0c,DAT_00480a08);
    }
  }
  DAT_00480a0c = (undefined4)((ulonglong)lVar1 >> 0x20);
  DAT_00480a08 = (undefined4)lVar1;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0047f358);
  return &DAT_00480a08;
}

