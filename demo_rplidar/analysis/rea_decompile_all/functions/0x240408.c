// rea decompile_all
// name: FUN_00240408
// address: 0x240408
// body: available
// range: 0x240408-0x2404cf inclusive
// range: 0x2404e6-0x2404ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2404e6 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2404ec to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002404ea) */

undefined4 * FUN_00240408(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  _Rb_tree_node_base *p_Var4;
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)(param_2 + 0x30);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = FUN_002402bc(param_2,param_3);
  p_Var4 = *(_Rb_tree_node_base **)(param_2 + 0x54);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
joined_r0x00240462:
  do {
    if ((_Rb_tree_node_base *)(param_2 + 0x4c) == p_Var4) {
      std::condition_variable::notify_all();
      if (__mutex != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(__mutex);
      }
      return param_1;
    }
    iVar2 = FUN_002402bc(param_2,*(undefined4 *)(p_Var4 + 0x10));
    if (iVar1 == iVar2) {
      puVar3 = (undefined4 *)param_1[1];
      if (puVar3 != (undefined4 *)param_1[2]) {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *(undefined4 *)(p_Var4 + 0x10);
        }
        param_1[1] = puVar3 + 1;
        p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
        goto joined_r0x00240462;
      }
      FUN_0004f1b8(param_1,p_Var4 + 0x10);
    }
    p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
  } while( true );
}

