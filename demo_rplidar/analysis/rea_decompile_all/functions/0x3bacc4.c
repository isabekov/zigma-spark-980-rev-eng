// rea decompile_all
// name: FUN_003bacc4
// address: 0x3bacc4
// body: available
// range: 0x3bacc4-0x3bad5b inclusive
// range: 0x3bad6c-0x3bad6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3bad58 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_003bacc4(uint *param_1,int *param_2)

{
  size_t __n;
  int iVar1;
  uint *__dest;
  char *__s;
  uint local_44;
  char *local_40 [2];
  char acStack_38 [20];
  int local_24;
  
  FUN_003ba838(local_40);
  while ((local_24 != param_2[1] && (*local_40[0] == '/'))) {
    FUN_003baae8(local_40);
  }
  iVar1 = *param_2;
  __dest = param_1 + 2;
  *param_1 = (uint)__dest;
  __s = (char *)(iVar1 + local_24);
  if (__s == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(__s);
  local_44 = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(undefined1 *)(param_1 + 2) = *(undefined1 *)(iVar1 + local_24);
      goto LAB_003bad08;
    }
    if (__n == 0) goto LAB_003bad08;
  }
  else {
    __dest = (uint *)std::__cxx11::string::_M_create(param_1,(uint)&local_44);
    *param_1 = (uint)__dest;
    param_1[2] = local_44;
  }
  memcpy(__dest,__s,__n);
  __dest = (uint *)*param_1;
LAB_003bad08:
  param_1[1] = local_44;
  *(undefined1 *)((int)__dest + local_44) = 0;
  if (local_40[0] != acStack_38) {
    operator_delete(local_40[0]);
  }
  return param_1;
}

