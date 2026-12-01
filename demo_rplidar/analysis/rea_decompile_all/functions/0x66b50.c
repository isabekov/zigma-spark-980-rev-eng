// rea decompile_all
// name: FUN_00066b50
// address: 0x66b50
// body: available
// range: 0x66b50-0x66cbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x66cbc to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00066b50(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  float local_308;
  float local_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  undefined1 auStack_2a8 [4];
  undefined4 local_2a4;
  float local_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_294;
  undefined4 local_290;
  float local_28c;
  float fStack_288;
  float fStack_284;
  float fStack_280;
  undefined4 local_27c;
  float local_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  undefined4 local_268;
  float local_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  undefined4 local_254;
  
  FUN_00029eac();
  iVar1 = FUN_00102f98();
  if (iVar1 == 0) {
    FUN_00029f14();
    iVar1 = FUN_0010551c();
    if (iVar1 == 0) {
      if (*(code **)(*param_1 + 0x5c) == (code *)&LAB_0005f46c_1) {
        FUN_000294b0((pthread_mutex_t *)(param_1 + 0x3de));
        local_308 = (float)param_1[0x3ac];
        local_304 = (float)param_1[0x3ad];
        local_300 = (float)param_1[0x3ae];
        local_2fc = (float)param_1[0x3af];
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3de));
      }
      else {
        (**(code **)(*param_1 + 0x5c))(param_1,&local_308);
      }
      local_2f8 = -local_304;
      local_2f0 = local_300 - local_304;
      local_2d8 = local_308 - local_2fc;
      local_2f4 = local_308;
      local_2ec = local_308;
      fStack_29c = local_308;
      fStack_294 = local_308;
      local_2e0 = local_308;
      local_290 = 0;
      fStack_288 = local_308;
      local_27c = 0;
      local_2b0 = local_308;
      local_268 = 0;
      local_2a4 = 4;
      fStack_258 = local_308;
      local_254 = 0;
      local_2e4 = local_2f0;
      local_2dc = local_2f0;
      local_2d0 = local_2f0;
      local_2cc = local_2d8;
      local_2c8 = local_2f8;
      local_2c4 = local_2d8;
      local_2bc = local_2f8;
      local_2b8 = local_2d8;
      local_2b4 = local_2f8;
      local_2a0 = local_2f8;
      fStack_298 = local_2f0;
      local_28c = local_2f0;
      fStack_284 = local_2f0;
      fStack_280 = local_2d8;
      local_278 = local_2f0;
      fStack_274 = local_2d8;
      fStack_270 = local_2f8;
      fStack_26c = local_2d8;
      local_264 = local_2f8;
      fStack_260 = local_2d8;
      fStack_25c = local_2f8;
    }
    else {
      uVar2 = FUN_00029f14();
      FUN_001059e4(uVar2,auStack_2a8);
    }
  }
  else {
    uVar2 = FUN_00029eac();
    FUN_001035f4(uVar2,auStack_2a8);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x3c6));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  uVar2 = FUN_0002a7a8();
  uVar2 = FUN_00051354(uVar2,param_1 + 0x388,auStack_2a8);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3c6));
  return uVar2;
}

