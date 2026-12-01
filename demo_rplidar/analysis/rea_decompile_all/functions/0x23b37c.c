// rea decompile_all
// name: FUN_0023b37c
// address: 0x23b37c
// body: available
// range: 0x23b37c-0x23b449 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x23b446 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0023b37c(undefined4 *param_1,int *param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float local_34;
  float local_30;
  float *local_2c;
  float *local_28;
  float *local_24;
  
  iVar3 = *param_2;
  iVar4 = param_2[1];
  local_2c = (float *)0x0;
  local_28 = (float *)0x0;
  local_24 = (float *)0x0;
  iVar2 = iVar4 - iVar3 >> 2;
  if (0x1fffffff < (uint)(iVar2 * -0x55555555)) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  if (iVar2 * -0x55555555 != 0) {
    pfVar1 = operator_new(iVar2 * 0x55555558);
    if (local_2c != (float *)0x0) {
      operator_delete(local_2c);
    }
    local_24 = pfVar1 + iVar2 * 0x15555556;
    iVar3 = *param_2;
    iVar4 = param_2[1];
    local_28 = pfVar1;
  }
  local_2c = local_28;
  if (iVar3 != iVar4) {
    iVar3 = iVar3 + 0x58;
    pfVar1 = local_24;
    do {
      while( true ) {
        HintPreloadData(iVar3);
        local_34 = -*(float *)(iVar3 + -0x54);
        local_30 = -*(float *)(iVar3 + -0x58);
        if (pfVar1 != local_28) break;
        FUN_0023b2fc(&local_2c,&local_34);
        iVar2 = iVar3 + -0x4c;
        iVar3 = iVar3 + 0xc;
        pfVar1 = local_24;
        if (iVar4 == iVar2) goto LAB_0023b40c;
      }
      if (local_28 != (float *)0x0) {
        *local_28 = local_34;
        local_28[1] = local_30;
      }
      iVar2 = iVar3 + -0x4c;
      local_28 = local_28 + 2;
      iVar3 = iVar3 + 0xc;
    } while (iVar4 != iVar2);
LAB_0023b40c:
    local_24 = pfVar1;
  }
  *param_1 = local_2c;
  param_1[1] = local_28;
  param_1[2] = local_24;
  return param_1;
}

