// rea decompile_all
// name: FUN_00109bdc
// address: 0x109bdc
// body: available
// range: 0x109bdc-0x109c69 inclusive
// range: 0x109c76-0x109c79 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x109c66 to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x109c76 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00109c0e) */
/* WARNING: Removing unreachable block (ram,0x00109c64) */

void FUN_00109bdc(char *param_1,int param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  _Rb_tree_node_base *p_Var4;
  int local_28;
  int local_24;
  
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  if (*param_1 != '\0') {
    FUN_00109ac4(param_1);
    p_Var4 = *(_Rb_tree_node_base **)(param_1 + 0x1c);
    if (p_Var4 != (_Rb_tree_node_base *)(param_1 + 0x14)) {
      iVar3 = *(int *)(param_2 + 8);
      sVar1 = *(short *)(p_Var4 + 0x12);
      sVar2 = *(short *)(p_Var4 + 0x10);
      while( true ) {
        local_28 = (int)sVar2;
        local_24 = (int)sVar1;
        if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_function_call();
        }
        (**(code **)(param_2 + 0xc))(param_2,&local_28,&local_24);
        p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
        if ((_Rb_tree_node_base *)(param_1 + 0x14) == p_Var4) break;
        iVar3 = *(int *)(param_2 + 8);
        sVar1 = *(short *)(p_Var4 + 0x12);
        sVar2 = *(short *)(p_Var4 + 0x10);
      }
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return;
}

