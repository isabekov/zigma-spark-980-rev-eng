// rea decompile_all
// name: FUN_0002df58
// address: 0x2df58
// body: available
// range: 0x2df58-0x2e0d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2e0d4 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0002df58(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
            undefined1 *param_9,undefined4 *param_10,undefined4 *param_11,undefined4 param_12)

{
  undefined1 uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048ea68);
  pvVar3 = DAT_0048e6c0;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  DAT_0048e6b0 = *param_5;
  DAT_0048e6b4 = param_5[1];
  DAT_0048e6b8 = *param_6;
  DAT_0048e6bc = param_6[1];
  DAT_0048e6c8 = 0;
  DAT_0048e6c4 = 0;
  DAT_0048e6c0 = (void *)*param_7;
  *param_7 = 0;
  uVar4 = param_7[1];
  param_7[1] = DAT_0048e6c4;
  DAT_0048e6c4 = uVar4;
  uVar4 = param_7[2];
  param_7[2] = DAT_0048e6c8;
  DAT_0048e6c8 = uVar4;
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  DAT_0048e6d8 = *param_11;
  DAT_0048e6cc = *param_8;
  DAT_0048e6d0 = *param_9;
  DAT_0048e6d4 = *param_10;
  DAT_0048e6dc = param_11[1];
  DAT_0048e6e0 = param_11[2];
  DAT_0048e6e8 = param_11[4];
  DAT_0048e6e4 = param_11[3];
  DAT_0048e6ec = param_11[5];
  FUN_0002dc6c(&DAT_0048e6f0,param_11 + 6);
  DAT_0048e70c = param_12;
  DAT_0048e6fc = param_1;
  DAT_0048e700 = param_2;
  DAT_0048e704 = param_3;
  DAT_0048e708 = param_4;
  FUN_00048dfc(0x11);
  do {
    FUN_0004be64(0x32);
    iVar2 = FUN_00048e58(0x12);
  } while (iVar2 == 0);
  param_7[2] = 0;
  param_7[1] = 0;
  pvVar3 = (void *)*param_7;
  *param_7 = 0;
  *param_7 = DAT_0048e6c0;
  DAT_0048e6c0 = (void *)0x0;
  uVar4 = param_7[1];
  param_7[1] = DAT_0048e6c4;
  uVar5 = param_7[2];
  DAT_0048e6c4 = uVar4;
  param_7[2] = DAT_0048e6c8;
  DAT_0048e6c8 = uVar5;
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  uVar1 = DAT_0048e6d0;
  *param_8 = DAT_0048e6cc;
  uVar5 = DAT_0048e6d8;
  uVar4 = DAT_0048e6d4;
  *param_9 = uVar1;
  *param_10 = uVar4;
  *param_11 = uVar5;
  uVar5 = DAT_0048e6e8;
  param_11[1] = DAT_0048e6dc;
  param_11[2] = DAT_0048e6e0;
  uVar4 = DAT_0048e6e4;
  param_11[4] = uVar5;
  uVar5 = DAT_0048e6ec;
  param_11[3] = uVar4;
  param_11[5] = uVar5;
  FUN_0002dc6c(param_11 + 6,&DAT_0048e6f0);
  uVar4 = DAT_0048e710;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048ea68);
  return uVar4;
}

