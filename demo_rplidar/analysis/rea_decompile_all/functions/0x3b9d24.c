// rea decompile_all
// name: FUN_003b9d24
// address: 0x3b9d24
// body: available
// range: 0x3b9d24-0x3b9d99 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3b9d96 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003b9d24(int param_1)

{
  char *__s;
  size_t sVar1;
  code *pcVar2;
  char *pcVar3;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];
  
  if (*(int *)(param_1 + 0x14) == 0) {
    __s = (char *)std::runtime_error::what();
    pcVar3 = (char *)(param_1 + 0x10);
    sVar1 = strlen(__s);
    std::__cxx11::string::_M_replace((uint)pcVar3,0,*(char **)(param_1 + 0x14),(uint)__s);
    if (*(int *)(param_1 + 0x14) != 0) {
      if (0x7fffffffU - *(int *)(param_1 + 0x14) < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append(pcVar3,0x3d2570);
    }
    pcVar2 = *(code **)(**(int **)(param_1 + 0xc) + 0xc);
    (*pcVar2)(local_30,*(int **)(param_1 + 0xc),*(undefined4 *)(param_1 + 8),pcVar2,sVar1);
    std::__cxx11::string::_M_append(pcVar3,(uint)local_30[0]);
    if (local_30[0] != auStack_28) {
      operator_delete(local_30[0]);
    }
  }
  return *(undefined4 *)(param_1 + 0x10);
}

