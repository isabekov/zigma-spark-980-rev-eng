// rea decompile_all
// name: FUN_00240d14
// address: 0x240d14
// body: available
// range: 0x240d14-0x240f37 inclusive
// range: 0x240f7a-0x240f83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x240f34 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x240f7a to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x240f80 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00240f7e) */

undefined4 * FUN_00240d14(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  _Rb_tree_node_base *p_Var4;
  int *piVar5;
  pthread_mutex_t *__mutex;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  _Rb_tree_node_base *p_Var9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *local_44;
  int local_40;
  int *local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c [2];
  
  local_34 = 0x3f800000;
  __mutex = (pthread_mutex_t *)(param_2 + 0x30);
  local_40 = 1;
  local_3c = (int *)0x0;
  local_38 = 0;
  local_30 = 0;
  local_2c[0] = 0;
  local_44 = local_2c;
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  p_Var9 = *(_Rb_tree_node_base **)(param_2 + 0x54);
  p_Var4 = (_Rb_tree_node_base *)(param_2 + 0x4c);
  if (p_Var9 != p_Var4) {
LAB_00240dd6:
    do {
      iVar3 = FUN_002402bc(param_2,*(undefined4 *)(p_Var9 + 0x10));
      iVar2 = local_40;
      __aeabi_uidivmod(iVar3,local_40);
      if ((undefined4 *)local_44[extraout_r1_00] != (undefined4 *)0x0) {
        piVar5 = *(int **)local_44[extraout_r1_00];
        iVar11 = piVar5[1];
        do {
          if (iVar3 == iVar11) {
            piVar6 = piVar5 + 2;
            puVar8 = (undefined4 *)piVar5[3];
            if (puVar8 == (undefined4 *)piVar5[4]) goto LAB_00240e12;
            goto LAB_00240dbe;
          }
          piVar5 = (int *)*piVar5;
          if (piVar5 == (int *)0x0) break;
          iVar11 = piVar5[1];
          __aeabi_uidivmod(iVar11,iVar2);
        } while (extraout_r1_00 == extraout_r1);
      }
      puVar8 = operator_new(0x14);
      *puVar8 = 0;
      puVar8[1] = iVar3;
      puVar8[2] = 0;
      puVar8[3] = 0;
      puVar8[4] = 0;
      iVar2 = FUN_00240bc0(&local_44,extraout_r1_00,iVar3,puVar8);
      piVar6 = (int *)(iVar2 + 8);
      puVar8 = *(undefined4 **)(iVar2 + 0xc);
      if (puVar8 == *(undefined4 **)(iVar2 + 0x10)) {
LAB_00240e12:
        FUN_0004f1b8(piVar6,p_Var9 + 0x10);
        p_Var9 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var9);
        if (p_Var4 == p_Var9) break;
        goto LAB_00240dd6;
      }
LAB_00240dbe:
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = *(undefined4 *)(p_Var9 + 0x10);
      }
      piVar6[1] = (int)(puVar8 + 1);
      p_Var9 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var9);
    } while (p_Var4 != p_Var9);
  }
  uVar1 = local_38;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (0x15555555 < local_38) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  piVar5 = (int *)0x0;
  piVar6 = (int *)0x0;
  if (local_38 != 0) {
    piVar6 = operator_new(local_38 * 0xc);
    puVar8 = (undefined4 *)*param_1;
    puVar10 = (undefined4 *)param_1[1];
    if (puVar8 != puVar10) {
      do {
        if ((void *)*puVar8 != (void *)0x0) {
          operator_delete((void *)*puVar8);
        }
        puVar8 = puVar8 + 3;
      } while (puVar10 != puVar8);
      puVar10 = (undefined4 *)*param_1;
    }
    if (puVar10 != (undefined4 *)0x0) {
      operator_delete(puVar10);
    }
    piVar5 = piVar6 + uVar1 * 3;
    *param_1 = piVar6;
    param_1[2] = piVar5;
    param_1[1] = piVar6;
  }
  piVar7 = local_3c;
  if (local_3c != (int *)0x0) {
    while( true ) {
      if (piVar5 == piVar6) {
        FUN_00240a78(param_1,piVar7 + 2);
        piVar7 = (int *)*piVar7;
      }
      else {
        if (piVar6 != (int *)0x0) {
          piVar6[1] = 0;
          piVar6[2] = 0;
          *piVar6 = 0;
          *piVar6 = piVar7[2];
          piVar7[2] = 0;
          iVar2 = piVar6[1];
          piVar6[1] = piVar7[3];
          piVar7[3] = iVar2;
          iVar2 = piVar6[2];
          piVar6[2] = piVar7[4];
          piVar7[4] = iVar2;
        }
        piVar7 = (int *)*piVar7;
        param_1[1] = piVar6 + 3;
      }
      if (piVar7 == (int *)0x0) break;
      piVar6 = (int *)param_1[1];
      piVar5 = (int *)param_1[2];
    }
  }
  std::condition_variable::notify_all();
  piVar5 = local_3c;
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
    piVar5 = local_3c;
  }
  while (piVar5 != (int *)0x0) {
    piVar6 = (int *)*piVar5;
    if ((void *)piVar5[2] != (void *)0x0) {
      operator_delete((void *)piVar5[2]);
    }
    operator_delete(piVar5);
    piVar5 = piVar6;
  }
  memset(local_44,0,local_40 << 2);
  local_38 = 0;
  local_3c = (int *)0x0;
  if (local_44 != local_2c) {
    operator_delete(local_44);
  }
  return param_1;
}

