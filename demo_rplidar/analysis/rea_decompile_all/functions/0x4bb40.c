// rea decompile_all
// name: FUN_0004bb40
// address: 0x4bb40
// body: available
// range: 0x4bb40-0x4bbfd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4bbbc to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0004bb40(uint *param_1,char *param_2,undefined4 *param_3)

{
  char *__s;
  size_t __n;
  undefined1 *__src;
  uint *puVar1;
  uint __n_00;
  uint local_1c [2];
  
  __s = getenv(param_2);
  if (__s == (char *)0x0) {
    puVar1 = param_1 + 2;
    __n_00 = param_3[1];
    *param_1 = (uint)puVar1;
    __src = (undefined1 *)*param_3;
    if (__src != (undefined1 *)-__n_00 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_1c[0] = __n_00;
    if (__n_00 < 0x10) {
      if (__n_00 == 1) {
        *(undefined1 *)(param_1 + 2) = *__src;
        goto LAB_0004bbcc;
      }
      if (__n_00 == 0) goto LAB_0004bbcc;
    }
    else {
      puVar1 = (uint *)std::__cxx11::string::_M_create(param_1,(uint)local_1c);
      *param_1 = (uint)puVar1;
      param_1[2] = local_1c[0];
    }
    memcpy(puVar1,__src,__n_00);
    puVar1 = (uint *)*param_1;
    __n_00 = local_1c[0];
LAB_0004bbcc:
    param_1[1] = __n_00;
    *(undefined1 *)((int)puVar1 + __n_00) = 0;
    return param_1;
  }
  puVar1 = param_1 + 2;
  *param_1 = (uint)puVar1;
  __n = strlen(__s);
  local_1c[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(char *)(param_1 + 2) = *__s;
      goto LAB_0004bb6c;
    }
    if (__n == 0) goto LAB_0004bb6c;
  }
  else {
    puVar1 = (uint *)std::__cxx11::string::_M_create(param_1,(uint)local_1c);
    *param_1 = (uint)puVar1;
    param_1[2] = local_1c[0];
  }
  memcpy(puVar1,__s,__n);
  puVar1 = (uint *)*param_1;
  __n = local_1c[0];
LAB_0004bb6c:
  param_1[1] = __n;
  *(undefined1 *)((int)puVar1 + __n) = 0;
  return param_1;
}

