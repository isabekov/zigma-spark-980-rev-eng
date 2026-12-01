// rea decompile_all
// name: FUN_00241af4
// address: 0x241af4
// body: available
// range: 0x241af4-0x241d2f inclusive
// range: 0x241d42-0x241d4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x241d44 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x241d48 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00241c48) */
/* WARNING: Removing unreachable block (ram,0x00241cee) */
/* WARNING: Removing unreachable block (ram,0x00241d06) */
/* WARNING: Removing unreachable block (ram,0x00241cb8) */
/* WARNING: Removing unreachable block (ram,0x00241cbe) */
/* WARNING: Removing unreachable block (ram,0x00241cc8) */
/* WARNING: Removing unreachable block (ram,0x00241cd4) */

void FUN_00241af4(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  _Rb_tree_node_base *p_Var4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  _Rb_tree_node_base *p_Var9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  _Rb_tree_node_base *p_Var12;
  _Rb_tree_node_base *p_Var13;
  _Rb_tree_node_base *p_Var14;
  void *pvVar15;
  undefined1 auStack_34 [8];
  int local_2c;
  pthread_mutex_t *local_28;
  char local_24;
  
  local_2c = param_1 + 0x80;
  local_28 = (pthread_mutex_t *)(param_1 + 0xb0);
  local_24 = 0;
  iVar2 = pthread_mutex_lock(local_28);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  local_24 = '\x01';
  if (*(int *)(param_1 + 200) != 0) {
    FUN_0024f8f4(auStack_34,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/constraints/constraint_builder_2d.cc"
                 ,0x136);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_34);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar3,"DeleteScanMatcher was called while WhenDone was scheduled.",0x3a);
    FUN_0024ff84(auStack_34);
  }
  p_Var14 = *(_Rb_tree_node_base **)(param_1 + 0x10c);
  p_Var13 = (_Rb_tree_node_base *)(param_1 + 0x108);
  if (p_Var14 == (_Rb_tree_node_base *)0x0) {
    bVar1 = true;
    p_Var10 = p_Var13;
  }
  else {
    iVar2 = *param_2;
    p_Var9 = p_Var14;
    p_Var12 = p_Var13;
    do {
      while (p_Var10 = p_Var9, iVar2 <= *(int *)(p_Var10 + 0x10)) {
        if (*(int *)(p_Var10 + 0x10) <= iVar2) {
          iVar7 = param_2[1];
          if (*(int *)(p_Var10 + 0x14) < iVar7) break;
          if (*(int *)(p_Var10 + 0x14) <= iVar7) {
            p_Var9 = p_Var10;
            if (*(_Rb_tree_node_base **)(p_Var10 + 8) == (_Rb_tree_node_base *)0x0)
            goto LAB_00241c16;
            p_Var11 = *(_Rb_tree_node_base **)(p_Var10 + 8);
            goto LAB_00241bfc;
          }
        }
        p_Var9 = *(_Rb_tree_node_base **)(p_Var10 + 8);
        p_Var12 = p_Var10;
        if (*(_Rb_tree_node_base **)(p_Var10 + 8) == (_Rb_tree_node_base *)0x0) goto LAB_00241b86;
      }
      p_Var11 = p_Var10 + 0xc;
      p_Var9 = *(_Rb_tree_node_base **)p_Var11;
      p_Var10 = p_Var12;
    } while (*(_Rb_tree_node_base **)p_Var11 != (_Rb_tree_node_base *)0x0);
LAB_00241b86:
    bVar1 = p_Var13 == p_Var10;
  }
  if (*(_Rb_tree_node_base **)(param_1 + 0x110) != p_Var10) {
    bVar1 = false;
  }
  if (!bVar1) goto LAB_00241bba;
  goto LAB_00241b9e;
  while (p_Var11 = *(_Rb_tree_node_base **)(p_Var4 + 8), p_Var9 = p_Var4,
        *(_Rb_tree_node_base **)(p_Var4 + 8) != (_Rb_tree_node_base *)0x0) {
LAB_00241bfc:
    p_Var4 = p_Var11;
    if ((*(int *)(p_Var4 + 0x10) < iVar2) ||
       ((*(int *)(p_Var4 + 0x10) <= iVar2 && (*(int *)(p_Var4 + 0x14) < iVar7)))) {
      p_Var11 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
      if (*(_Rb_tree_node_base **)(p_Var4 + 0xc) == (_Rb_tree_node_base *)0x0) break;
      goto LAB_00241bfc;
    }
  }
LAB_00241c16:
  if (*(_Rb_tree_node_base **)(p_Var10 + 0xc) != (_Rb_tree_node_base *)0x0) {
    p_Var10 = *(_Rb_tree_node_base **)(p_Var10 + 0xc);
    p_Var11 = p_Var12;
    do {
      while ((p_Var12 = p_Var10, iVar2 < *(int *)(p_Var12 + 0x10) ||
             ((iVar2 <= *(int *)(p_Var12 + 0x10) && (iVar7 < *(int *)(p_Var12 + 0x14)))))) {
        p_Var10 = *(_Rb_tree_node_base **)(p_Var12 + 8);
        p_Var11 = p_Var12;
        if (*(_Rb_tree_node_base **)(p_Var12 + 8) == (_Rb_tree_node_base *)0x0) goto LAB_00241c32;
      }
      p_Var4 = p_Var12 + 0xc;
      p_Var10 = *(_Rb_tree_node_base **)p_Var4;
      p_Var12 = p_Var11;
    } while (*(_Rb_tree_node_base **)p_Var4 != (_Rb_tree_node_base *)0x0);
  }
LAB_00241c32:
  if (*(_Rb_tree_node_base **)(param_1 + 0x110) != p_Var9 || p_Var13 != p_Var12) {
    while (p_Var9 != p_Var12) {
      p_Var14 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var9);
      pvVar5 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var9,p_Var13);
      piVar6 = *(int **)((int)pvVar5 + 0x24);
      if (piVar6 != (int *)0x0) {
        piVar8 = piVar6 + 2;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar8);
          iVar2 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*piVar6 + 0xc))();
        }
      }
      pvVar15 = *(void **)((int)pvVar5 + 0x1c);
      if (pvVar15 != (void *)0x0) {
        FUN_00209d40(pvVar15);
        operator_delete(pvVar15);
      }
      operator_delete(pvVar5);
      *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + -1;
      p_Var9 = p_Var14;
    }
    goto LAB_00241bba;
  }
LAB_00241b9e:
  FUN_0024167c(param_1 + 0x104,p_Var14);
  *(_Rb_tree_node_base **)(param_1 + 0x110) = p_Var13;
  *(_Rb_tree_node_base **)(param_1 + 0x114) = p_Var13;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
LAB_00241bba:
  std::condition_variable::notify_all();
  if (local_24 == '\0') {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  if (local_28 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_28);
  }
  return;
}

