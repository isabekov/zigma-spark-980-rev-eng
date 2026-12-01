// rea decompile_all
// name: FUN_003a32ec
// address: 0x3a32ec
// body: available
// range: 0x3a32ec-0x3a33e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a33b6 to 0x393b74 FUN_00393b74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a33c4 to 0x393b74 FUN_00393b74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a33ce to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a33d8 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a33e0 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a32ec(int param_1,int param_2,int param_3,char *param_4,char *param_5)

{
  size_t sVar1;
  int iVar2;
  size_t sVar3;
  void *pvVar4;
  
  if (param_2 != 0 && param_1 != 0) {
    if (1 < param_3 - 1U) {
                    /* WARNING: Subroutine does not return */
      FUN_00393e54(param_1,"Invalid sCAL unit");
    }
    if ((((param_4 == (char *)0x0) || (sVar1 = strlen(param_4), sVar1 == 0)) || (*param_4 == '-'))
       || (iVar2 = FUN_00390e8c(param_4,sVar1), iVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00393e54(param_1,"Invalid sCAL width");
    }
    if (((param_5 == (char *)0x0) || (sVar3 = strlen(param_5), sVar3 == 0)) ||
       ((*param_5 == '-' || (iVar2 = FUN_00390e8c(param_5,sVar3), iVar2 == 0)))) {
                    /* WARNING: Subroutine does not return */
      FUN_00393e54(param_1,"Invalid sCAL height");
    }
    *(char *)(param_2 + 0xfc) = (char)param_3;
    pvVar4 = (void *)FUN_00394ed4(param_1,sVar1 + 1);
    *(void **)(param_2 + 0x100) = pvVar4;
    if (pvVar4 == (void *)0x0) {
      FUN_00393b74(param_1,"Memory allocation failed while processing sCAL");
      return;
    }
    memcpy(pvVar4,param_4,sVar1 + 1);
    pvVar4 = (void *)FUN_00394ed4(param_1,sVar3 + 1);
    *(void **)(param_2 + 0x104) = pvVar4;
    if (pvVar4 == (void *)0x0) {
      FUN_00394f0c(param_1,*(undefined4 *)(param_2 + 0x100));
      *(undefined4 *)(param_2 + 0x100) = 0;
      FUN_00393b74(param_1,"Memory allocation failed while processing sCAL");
      return;
    }
    memcpy(pvVar4,param_5,sVar3 + 1);
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x4000;
    *(uint *)(param_2 + 0xe8) = *(uint *)(param_2 + 0xe8) | 0x100;
  }
  return;
}

