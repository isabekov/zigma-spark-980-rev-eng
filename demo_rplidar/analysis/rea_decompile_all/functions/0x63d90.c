// rea decompile_all
// name: FUN_00063d90
// address: 0x63d90
// body: available
// range: 0x63d90-0x63ebd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x63eba to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00063e24) */

void FUN_00063d90(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  DataMemoryBarrier(0x1b);
  uVar3 = DAT_0048e548 & 1;
  if (((DAT_0048e548 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0048e548), iVar1 != 0)) {
    DAT_0048e54c = 1;
    DAT_0048e550 = 1;
    DAT_0048e54d = (undefined1)uVar3;
    DAT_0048e558 = DAT_0048e54d;
    DAT_0048e55c = uVar3;
    DAT_0048e560 = uVar3;
    DAT_0048e564 = uVar3;
    DAT_0048e568 = uVar3;
    DAT_0048e56c = uVar3;
    DAT_0048e570 = uVar3;
    DAT_0048e57c = uVar3;
    DAT_0048e584 = uVar3;
    DAT_0048e588 = uVar3;
    DAT_0048e58d = DAT_0048e54d;
    __cxa_guard_release(&DAT_0048e548);
    __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
  }
  if (DAT_0048e550 == 4) {
    uVar2 = FUN_000298bc();
    FUN_0009bd90(uVar2,8);
  }
  *param_2 = 0x411a;
  param_2[1] = param_3;
  iVar1 = FUN_000e0208();
  uVar2 = DAT_0048f50c;
  if (0x800 < param_3 + 8U || iVar1 == 0) {
    return;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3f4);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  FUN_000e0214(0,0,0x411a,param_2,param_3 + 8U,uVar2);
  DAT_004a58ec = DAT_004a58ec + 1;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3f4);
  return;
}

