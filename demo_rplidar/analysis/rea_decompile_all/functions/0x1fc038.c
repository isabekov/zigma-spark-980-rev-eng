// rea decompile_all
// name: FUN_001fc038
// address: 0x1fc038
// body: available
// range: 0x1fc038-0x1fc111 inclusive
// range: 0x1fc12c-0x1fc12f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1fc10e to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1fc12c to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fc038(int *param_1,char *param_2,__gnuc_va_list param_3)

{
  int iVar1;
  size_t __n;
  size_t *psVar2;
  int iVar3;
  size_t local_3c;
  size_t *local_38;
  size_t local_34;
  size_t local_30 [4];
  
  if ((uint)(param_1[1] - *param_1) >> 4 == 0) {
    return;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 3));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  vsnprintf(&DAT_004d6908,0x100,param_2,param_3);
  local_38 = local_30;
  __n = strlen(&DAT_004d6908);
  local_3c = __n;
  if (__n < 0x10) {
    psVar2 = local_30;
    if (__n == 1) {
      local_30[0] = CONCAT31(local_30[0]._1_3_,DAT_004d6908);
      goto LAB_001fc0a4;
    }
    if (__n == 0) goto LAB_001fc0a4;
  }
  else {
    psVar2 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
    local_30[0] = local_3c;
    local_38 = psVar2;
  }
  memcpy(psVar2,&DAT_004d6908,__n);
  psVar2 = local_38;
LAB_001fc0a4:
  *(undefined1 *)((int)psVar2 + local_3c) = 0;
  iVar1 = *param_1;
  iVar3 = param_1[1];
  local_34 = local_3c;
  while( true ) {
    if (iVar3 == iVar1) {
      if (local_38 != local_30) {
        operator_delete(local_38);
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 3));
      return;
    }
    if (*(int *)(iVar1 + 8) == 0) break;
    (**(code **)(iVar1 + 0xc))(iVar1,&local_38);
    iVar1 = iVar1 + 0x10;
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_bad_function_call();
}

