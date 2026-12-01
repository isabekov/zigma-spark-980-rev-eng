// rea decompile_all
// name: FUN_000ef0c8
// address: 0xef0c8
// body: available
// range: 0xef0c8-0xef1bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xef160 to 0xf3fcc FUN_000f3fcc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xef1ba to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000ef0c8(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined *puVar5;
  
  bVar1 = FUN_0004badc("HOSLAM_SAVE_ADEBUG",1);
  bVar2 = FUN_0004be1c();
  bVar3 = FUN_000f2e7c();
  if ((bVar1 & bVar2 & bVar3) != 0) {
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)DAT_004a5970 << 0x1f)) && (iVar4 = __cxa_guard_acquire(), iVar4 != 0)) {
      FUN_000ee2e4(&DAT_004a5b80);
      __cxa_guard_release(&DAT_004a5970);
      __aeabi_atexit(&DAT_004a5b80,&LAB_000edf78_1,&DAT_004687e8);
    }
    bVar1 = FUN_0004badc("HOSLAM_SAVE_ADEBUG",1);
    bVar2 = FUN_0004be1c();
    bVar3 = FUN_000f2e7c();
    puVar5 = (undefined *)0x0;
    if ((bVar1 & bVar2 & bVar3) != 0) {
      DataMemoryBarrier(0x1b);
      if (((int)((uint)DAT_004a5970 << 0x1f) < 0) || (iVar4 = __cxa_guard_acquire(), iVar4 == 0)) {
        puVar5 = &DAT_004a5b80;
      }
      else {
        FUN_000ee2e4(&DAT_004a5b80);
        __cxa_guard_release(&DAT_004a5970);
        puVar5 = &DAT_004a5b80;
        __aeabi_atexit(&DAT_004a5b80,&LAB_000edf78_1,&DAT_004687e8);
      }
    }
    puts("emergency send");
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)(puVar5 + 0xe0));
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar4);
    }
    iVar4 = FUN_000f329c();
    (**(code **)(iVar4 + 0x8014))();
    pthread_mutex_unlock((pthread_mutex_t *)(puVar5 + 0xe0));
  }
  FUN_000f3fcc();
  return;
}

