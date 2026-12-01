// rea decompile_all
// name: FUN_003ba174
// address: 0x3ba174
// body: available
// range: 0x3ba174-0x3ba21f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3ba1c0 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_003ba174(char *param_1,char *param_2)

{
  char *pcVar1;
  uint __n;
  undefined1 *__src;
  uint local_34;
  uint *local_30;
  uint local_2c;
  uint local_28 [5];
  
  __n = *(uint *)(param_2 + 4);
  if (__n == 0) {
    return param_1;
  }
  if (param_2 != param_1) {
    pcVar1 = *(char **)param_2;
    if (*pcVar1 != '/') {
      FUN_003ba03c();
      pcVar1 = *(char **)param_2;
    }
    std::__cxx11::string::_M_append(param_1,(uint)pcVar1);
    return param_1;
  }
  __src = *(undefined1 **)param_1;
  local_30 = local_28;
  if (__src != (undefined1 *)-__n && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_34 = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      local_28[0] = CONCAT31(local_28[0]._1_3_,*__src);
      goto LAB_003ba1de;
    }
  }
  else {
    local_30 = (uint *)std::__cxx11::string::_M_create((uint *)&local_30,(uint)&local_34);
    local_28[0] = local_34;
  }
  memcpy(local_30,__src,__n);
LAB_003ba1de:
  *(char *)((int)local_30 + local_34) = '\0';
  local_2c = local_34;
  if ((char)*local_30 != '/') {
    FUN_003ba03c(param_1);
  }
  std::__cxx11::string::_M_append(param_1,(uint)local_30);
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  return param_1;
}

