// rea decompile_all
// name: FUN_000685d8
// address: 0x685d8
// body: available
// range: 0x685d8-0x6868d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6868a to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


longlong * FUN_000685d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  longlong *__s;
  bool bVar4;
  undefined8 uVar5;
  longlong lVar6;
  
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xee8));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  uVar5 = FUN_0004be44();
  lVar6 = __aeabi_uldivmod(*(undefined4 *)(param_1 + 0xe18),*(undefined4 *)(param_1 + 0xe1c),1000,0,
                           param_4);
  uVar5 = __aeabi_uldivmod((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),1000,0);
  uVar1 = (int)((ulonglong)uVar5 >> 0x20) - (int)((ulonglong)lVar6 >> 0x20);
  uVar2 = (uint)((uint)uVar5 < (uint)lVar6);
  bVar4 = uVar1 == uVar2;
  if (uVar1 == uVar2) {
    bVar4 = (uint)uVar5 - (uint)lVar6 < 0x1f5;
  }
  __s = (longlong *)(param_1 + 0x2020);
  if (bVar4) {
    if (lVar6 != *__s) {
      *__s = lVar6;
      memcpy((void *)(param_1 + 0x2028),(void *)(param_1 + 4),0x5a0);
    }
  }
  else if (*(int *)(param_1 + 0x2024) != 0 || *(int *)__s != 0) {
    memset(__s,0,0x5a8);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xee8));
  return __s;
}

