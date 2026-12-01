// rea decompile_all
// name: FUN_000a401c
// address: 0xa401c
// body: available
// range: 0xa401c-0xa4157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa4154 to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000a401c(void)

{
  int iVar1;
  uint uVar2;
  undefined1 local_32;
  undefined1 local_31;
  int local_30;
  uint local_2c [3];
  uint local_20 [3];
  
  DataMemoryBarrier(0x1b);
  uVar2 = DAT_00480c40 & 1;
  if (((DAT_00480c40 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00480c40), iVar1 != 0)) {
    DAT_00480c80 = &DAT_00480c78;
    DAT_00480c84 = &DAT_00480c78;
    DAT_00480c98 = &DAT_00480c90;
    DAT_00480c9c = &DAT_00480c90;
    DAT_00480cb1 = (undefined1)uVar2;
    DAT_00480c68 = &DAT_00480c60;
    DAT_00480c6c = &DAT_00480c60;
    DAT_00480c44 = uVar2;
    DAT_00480c48 = uVar2;
    DAT_00480c4c = uVar2;
    DAT_00480c50 = uVar2;
    DAT_00480c54 = uVar2;
    DAT_00480c58 = uVar2;
    DAT_00480c60 = uVar2;
    DAT_00480c64 = uVar2;
    DAT_00480c70 = uVar2;
    DAT_00480c78 = uVar2;
    DAT_00480c7c = uVar2;
    DAT_00480c88 = uVar2;
    DAT_00480c90 = uVar2;
    DAT_00480c94 = uVar2;
    DAT_00480ca0 = uVar2;
    DAT_00480cbc = uVar2;
    DAT_00480ccc = uVar2;
    DAT_00480cd4 = uVar2;
    DAT_00480cd8 = uVar2;
    DAT_00480cdc = uVar2;
    DAT_00480ce0 = uVar2;
    DAT_00480ce4 = uVar2;
    DAT_00480ce8 = uVar2;
    DAT_00480cfc = DAT_00480cb1;
    DAT_00480d00 = uVar2;
    DAT_00480d04 = uVar2;
    DAT_00480d08 = uVar2;
    __cxa_guard_release(&DAT_00480c40);
    __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
  }
  if ((DAT_00480cb0 != '\0') && (DAT_00480cbc != 0)) {
    local_2c[0] = DAT_00480c50;
    DAT_00480cb0 = '\0';
    local_2c[1] = 2;
    local_30 = ((int)(DAT_00480c54 - DAT_00480c50) >> 2) * 0x38e38e39;
    local_32 = 0;
    (*DAT_00480cc0)(&DAT_00480cb4,local_2c + 1,local_2c,&local_30,&local_32);
    local_20[0] = DAT_00480c44;
    local_31 = 0;
    local_20[1] = 1;
    local_2c[2] = ((int)(DAT_00480c48 - DAT_00480c44) >> 2) * -0x33333333;
    if (DAT_00480cbc == 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (*DAT_00480cc0)(&DAT_00480cb4,local_20 + 1,local_20,local_2c + 2,&local_31);
  }
  DAT_00480cb1 = 0;
  return;
}

