// rea decompile_all
// name: FUN_000327d8
// address: 0x327d8
// body: available
// range: 0x327d8-0x32841 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3283e to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000327d8(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = FUN_0002a36c();
  FUN_00071f94(uVar1,param_1);
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e5d4);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if (DAT_0048e5cc == DAT_0048e5d0) {
    FUN_00032718(&DAT_0048e5c8,param_1);
  }
  else {
    if (DAT_0048e5cc != (undefined4 *)0x0) {
      uVar1 = param_1[1];
      uVar3 = param_1[2];
      uVar4 = param_1[3];
      *DAT_0048e5cc = *param_1;
      DAT_0048e5cc[1] = uVar1;
      DAT_0048e5cc[2] = uVar3;
      DAT_0048e5cc[3] = uVar4;
      uVar1 = param_1[5];
      uVar3 = param_1[6];
      uVar4 = param_1[7];
      DAT_0048e5cc[4] = param_1[4];
      DAT_0048e5cc[5] = uVar1;
      DAT_0048e5cc[6] = uVar3;
      DAT_0048e5cc[7] = uVar4;
      uVar1 = param_1[9];
      uVar3 = param_1[10];
      uVar4 = param_1[0xb];
      DAT_0048e5cc[8] = param_1[8];
      DAT_0048e5cc[9] = uVar1;
      DAT_0048e5cc[10] = uVar3;
      DAT_0048e5cc[0xb] = uVar4;
      uVar1 = param_1[0xd];
      DAT_0048e5cc[0xc] = param_1[0xc];
      DAT_0048e5cc[0xd] = uVar1;
    }
    DAT_0048e5cc = DAT_0048e5cc + 0xe;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e5d4);
  return 0;
}

