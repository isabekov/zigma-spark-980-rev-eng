// rea decompile_all
// name: FUN_002407d8
// address: 0x2407d8
// body: available
// range: 0x2407d8-0x240a63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x240a5a to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x240a60 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00240a5e) */

void FUN_002407d8(int param_1,int param_2,int param_3)

{
  bool bVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  int iVar8;
  _Rb_tree_node_base *p_Var9;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x30);
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  FUN_00240610(param_1,param_2,param_3);
  if (param_3 < param_2) {
    iVar2 = param_2;
  }
  else {
    iVar2 = param_3;
    param_3 = param_2;
  }
  p_Var7 = (_Rb_tree_node_base *)(param_1 + 100);
  p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x68);
  p_Var6 = p_Var7;
  if (*(_Rb_tree_node_base **)(param_1 + 0x68) != (_Rb_tree_node_base *)0x0) {
    do {
      while( true ) {
        p_Var5 = p_Var3;
        if ((param_3 <= *(int *)(p_Var5 + 0x10)) &&
           ((param_3 < *(int *)(p_Var5 + 0x10) || (iVar2 <= *(int *)(p_Var5 + 0x14))))) break;
        p_Var3 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
        if (*(_Rb_tree_node_base **)(p_Var5 + 0xc) == (_Rb_tree_node_base *)0x0) goto LAB_00240848;
      }
      p_Var3 = *(_Rb_tree_node_base **)(p_Var5 + 8);
      p_Var6 = p_Var5;
    } while (*(_Rb_tree_node_base **)(p_Var5 + 8) != (_Rb_tree_node_base *)0x0);
LAB_00240848:
    if (((p_Var6 != p_Var7) && (*(int *)(p_Var6 + 0x10) <= param_3)) &&
       ((*(int *)(p_Var6 + 0x10) < param_3 || (*(int *)(p_Var6 + 0x14) <= iVar2))))
    goto LAB_00240886;
  }
  p_Var3 = operator_new(0x1c);
  *(int *)(p_Var3 + 0x10) = param_3;
  *(int *)(p_Var3 + 0x14) = iVar2;
  *(undefined4 *)(p_Var3 + 0x18) = 0;
  if (p_Var6 == p_Var7) {
    if (*(int *)(param_1 + 0x74) == 0) {
LAB_002409ac:
      p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x68);
      if (*(_Rb_tree_node_base **)(param_1 + 0x68) != (_Rb_tree_node_base *)0x0) {
        while( true ) {
          iVar8 = *(int *)(p_Var5 + 0x10);
          if ((param_3 < iVar8) || ((param_3 <= iVar8 && (iVar2 < *(int *)(p_Var5 + 0x14))))) {
            p_Var6 = *(_Rb_tree_node_base **)(p_Var5 + 8);
            bVar1 = true;
          }
          else {
            p_Var6 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
            bVar1 = false;
          }
          if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
          p_Var5 = p_Var6;
        }
        if (bVar1) goto LAB_00240a34;
LAB_00240a26:
        p_Var6 = p_Var5;
LAB_00240a28:
        if (iVar8 < param_3) {
LAB_00240a00:
          if (p_Var5 != (_Rb_tree_node_base *)0x0) goto LAB_002409e4;
          p_Var6 = (_Rb_tree_node_base *)0x0;
        }
        else if (iVar8 <= param_3) {
LAB_002409f6:
          if (*(int *)(p_Var6 + 0x14) < iVar2) goto LAB_00240a00;
        }
LAB_00240880:
        operator_delete(p_Var3);
        goto LAB_00240886;
      }
      p_Var5 = p_Var7;
LAB_00240a34:
      if (*(_Rb_tree_node_base **)(param_1 + 0x6c) != p_Var5) goto LAB_00240a3a;
    }
    else {
      p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x70);
      if ((param_3 <= *(int *)(p_Var5 + 0x10)) &&
         ((param_3 < *(int *)(p_Var5 + 0x10) || (iVar2 <= *(int *)(p_Var5 + 0x14)))))
      goto LAB_002409ac;
    }
LAB_002409e4:
    p_Var6 = p_Var5;
    p_Var5 = (_Rb_tree_node_base *)0x0;
LAB_0024091c:
    bVar1 = p_Var7 == p_Var6 || p_Var5 != (_Rb_tree_node_base *)0x0;
    if (p_Var7 != p_Var6 && p_Var5 == (_Rb_tree_node_base *)0x0) {
      iVar8 = *(int *)(p_Var6 + 0x10);
      if (iVar8 <= param_3) goto LAB_00240938;
      bVar1 = true;
    }
  }
  else {
    iVar8 = *(int *)(p_Var6 + 0x10);
    if (param_3 < iVar8) {
LAB_002408c8:
      p_Var9 = *(_Rb_tree_node_base **)(param_1 + 0x6c);
      p_Var5 = p_Var6;
      if (p_Var6 != p_Var9) {
        p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var6);
        if ((*(int *)(p_Var4 + 0x10) < param_3) ||
           ((*(int *)(p_Var4 + 0x10) <= param_3 && (*(int *)(p_Var4 + 0x14) < iVar2)))) {
          if (*(int *)(p_Var4 + 0xc) == 0) {
            p_Var6 = p_Var4;
            p_Var5 = (_Rb_tree_node_base *)0x0;
          }
          else {
          }
          goto LAB_0024091c;
        }
        p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x68);
        if (*(_Rb_tree_node_base **)(param_1 + 0x68) != (_Rb_tree_node_base *)0x0) {
          while( true ) {
            iVar8 = *(int *)(p_Var5 + 0x10);
            if ((param_3 < iVar8) || ((param_3 <= iVar8 && (iVar2 < *(int *)(p_Var5 + 0x14))))) {
              p_Var6 = *(_Rb_tree_node_base **)(p_Var5 + 8);
              bVar1 = true;
            }
            else {
              p_Var6 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
              bVar1 = false;
            }
            if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
            p_Var5 = p_Var6;
          }
          p_Var6 = p_Var5;
          if (bVar1) goto LAB_00240a10;
LAB_002409ee:
          if (iVar8 < param_3) goto LAB_00240a00;
          if (param_3 < iVar8) goto LAB_00240880;
          goto LAB_002409f6;
        }
        p_Var5 = p_Var7;
LAB_00240a10:
        if (p_Var9 != p_Var5) {
          p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
          iVar8 = *(int *)(p_Var6 + 0x10);
          goto LAB_002409ee;
        }
        goto LAB_00240a00;
      }
      goto LAB_0024091c;
    }
    if (param_3 <= iVar8) {
      if (iVar2 < *(int *)(p_Var6 + 0x14)) goto LAB_002408c8;
      if (*(int *)(p_Var6 + 0x14) < iVar2) goto LAB_0024095c;
      goto LAB_00240880;
    }
LAB_0024095c:
    if (p_Var6 != *(_Rb_tree_node_base **)(param_1 + 0x70)) {
      p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var6);
      if ((param_3 < *(int *)(p_Var5 + 0x10)) ||
         ((param_3 <= *(int *)(p_Var5 + 0x10) && (iVar2 < *(int *)(p_Var5 + 0x14))))) {
        if (*(int *)(p_Var6 + 0xc) == 0) goto LAB_00240938;
        p_Var6 = p_Var5;
        goto LAB_0024091c;
      }
      p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x68);
      if (*(_Rb_tree_node_base **)(param_1 + 0x68) != (_Rb_tree_node_base *)0x0) {
        while( true ) {
          iVar8 = *(int *)(p_Var5 + 0x10);
          if ((param_3 < iVar8) || ((param_3 <= iVar8 && (iVar2 < *(int *)(p_Var5 + 0x14))))) {
            p_Var6 = *(_Rb_tree_node_base **)(p_Var5 + 8);
            bVar1 = true;
          }
          else {
            p_Var6 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
            bVar1 = false;
          }
          if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
          p_Var5 = p_Var6;
        }
        if (bVar1) goto LAB_00240a4e;
        goto LAB_00240a26;
      }
      p_Var5 = p_Var7;
LAB_00240a4e:
      if (*(_Rb_tree_node_base **)(param_1 + 0x6c) == p_Var5) goto LAB_00240a00;
LAB_00240a3a:
      p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
      iVar8 = *(int *)(p_Var6 + 0x10);
      goto LAB_00240a28;
    }
LAB_00240938:
    if (iVar8 < param_3) {
      bVar1 = false;
    }
    else if (iVar2 < *(int *)(p_Var6 + 0x14)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var3,p_Var6,p_Var7);
  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
  p_Var6 = p_Var3;
LAB_00240886:
  *(int *)(p_Var6 + 0x18) = *(int *)(p_Var6 + 0x18) + 1;
  std::condition_variable::notify_all();
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  return;
}

