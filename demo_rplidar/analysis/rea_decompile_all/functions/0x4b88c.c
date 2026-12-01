// rea decompile_all
// name: FUN_0004b88c
// address: 0x4b88c
// body: available
// range: 0x4b88c-0x4b979 inclusive
// range: 0x4b988-0x4b997 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4b8fc to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4b976 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4b994 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0004b88c(uint *param_1)

{
  char *__s;
  size_t __n;
  undefined4 *puVar1;
  size_t *psVar2;
  uint *__dest;
  uint __n_00;
  undefined1 *__src;
  size_t local_34;
  size_t *local_30;
  size_t local_2c;
  size_t local_28 [4];
  
  __s = getenv("HOME");
  local_30 = local_28;
  if (__s == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(__s);
  local_34 = __n;
  if (__n < 0x10) {
    psVar2 = local_28;
    if (__n == 1) {
      local_28[0] = CONCAT31(local_28[0]._1_3_,*__s);
    }
    else if (__n != 0) {
      goto LAB_0004b936;
    }
  }
  else {
    psVar2 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_30,(uint)&local_34);
    local_28[0] = local_34;
    local_30 = psVar2;
LAB_0004b936:
    memcpy(psVar2,__s,__n);
    psVar2 = local_30;
  }
  *(undefined1 *)((int)psVar2 + local_34) = 0;
  local_2c = local_34;
  if (0x7fffffff - local_34 < 10) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_30,0x3ce6f0);
  __dest = param_1 + 2;
  __n_00 = puVar1[1];
  *param_1 = (uint)__dest;
  __src = (undefined1 *)*puVar1;
  if (__src != (undefined1 *)-__n_00 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_34 = __n_00;
  if (__n_00 < 0x10) {
    if (__n_00 == 1) {
      *(undefined1 *)(param_1 + 2) = *__src;
      goto LAB_0004b90e;
    }
    if (__n_00 == 0) goto LAB_0004b90e;
  }
  else {
    __dest = (uint *)std::__cxx11::string::_M_create(param_1,(uint)&local_34);
    *param_1 = (uint)__dest;
    param_1[2] = local_34;
  }
  memcpy(__dest,__src,__n_00);
  __dest = (uint *)*param_1;
LAB_0004b90e:
  param_1[1] = local_34;
  *(undefined1 *)((int)__dest + local_34) = 0;
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  return param_1;
}

