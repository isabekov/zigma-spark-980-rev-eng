// rea decompile_all
// name: FUN_002167b0
// address: 0x2167b0
// body: available
// range: 0x2167b0-0x216917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x21690a to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x216914 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002167b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  bool bVar12;
  bool bVar13;
  pthread_mutex_t *local_64;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x2c);
  if (p_Var5 == (_Rb_tree_node_base *)(param_1 + 0x24)) {
    return;
  }
  local_64 = (pthread_mutex_t *)(p_Var5 + 0x60);
  if (local_64 != (pthread_mutex_t *)0x0) {
    do {
      iVar1 = pthread_mutex_lock(local_64);
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar1);
      }
      uVar2 = *(undefined4 *)(p_Var5 + 0x84);
      iVar1 = *(int *)(p_Var5 + 0x90);
      uVar10 = *(undefined4 *)(p_Var5 + 0x88);
      uVar11 = *(undefined4 *)(p_Var5 + 0x8c);
      local_38 = *(undefined4 *)(p_Var5 + 0x94);
      local_34 = *(undefined4 *)(p_Var5 + 0x98);
      local_30 = *(undefined4 *)(p_Var5 + 0x9c);
      local_2c = *(undefined4 *)(p_Var5 + 0xa0);
      local_48 = uVar2;
      local_44 = uVar10;
      local_40 = uVar11;
      local_3c = iVar1;
      FUN_002160ac(p_Var5 + 0x7c,&local_48,&local_38);
      puVar6 = (undefined4 *)(*(int *)(p_Var5 + 0xa0) + 4);
      if ((undefined4 *)(iVar1 + 4) < puVar6) {
        uVar7 = *(int *)(p_Var5 + 0xa0) - 0x18;
        bVar13 = iVar1 + 8U <= uVar7;
        bVar12 = uVar7 == iVar1 + 8U;
        if (bVar13 && !bVar12) {
          bVar13 = (undefined4 *)0x1a < puVar6;
          bVar12 = puVar6 == (undefined4 *)0x1b;
        }
        puVar8 = (undefined4 *)(iVar1 + 4);
        if ((undefined4 *)(iVar1 + 5) <= puVar6 && (bVar13 && !bVar12)) {
          iVar4 = iVar1 + 0x3c;
          do {
            puVar8 = (undefined4 *)(iVar4 + -0x18);
            HintPreloadData(iVar4);
            operator_delete(*(void **)(iVar4 + -0x38));
            operator_delete(*(void **)(iVar4 + -0x34));
            operator_delete(*(void **)(iVar4 + -0x30));
            operator_delete(*(void **)(iVar4 + -0x2c));
            operator_delete(*(void **)(iVar4 + -0x28));
            operator_delete(*(void **)(iVar4 + -0x24));
            operator_delete(*(void **)(iVar4 + -0x20));
            operator_delete(*(void **)(iVar4 + -0x1c));
            uVar3 = iVar4 - 0x14;
            iVar4 = iVar4 + 0x20;
          } while (uVar3 < uVar7);
        }
        do {
          puVar9 = puVar8 + 1;
          operator_delete((void *)*puVar8);
          puVar8 = puVar9;
        } while (puVar9 < puVar6);
      }
      *(undefined4 *)(p_Var5 + 0x98) = uVar10;
      *(undefined4 *)(p_Var5 + 0x94) = uVar2;
      *(undefined4 *)(p_Var5 + 0x9c) = uVar11;
      *(int *)(p_Var5 + 0xa0) = iVar1;
      std::condition_variable::notify_all();
      pthread_mutex_unlock(local_64);
      p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var5);
      if (p_Var5 == (_Rb_tree_node_base *)(param_1 + 0x24)) {
        return;
      }
      local_64 = (pthread_mutex_t *)(p_Var5 + 0x60);
    } while (local_64 != (pthread_mutex_t *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(1);
}

