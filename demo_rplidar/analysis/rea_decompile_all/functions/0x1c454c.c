// rea decompile_all
// name: FUN_001c454c
// address: 0x1c454c
// body: available
// range: 0x1c454c-0x1c489d inclusive
// range: 0x1c48aa-0x1c48ad inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1c489a to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c48aa to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c454c(int *param_1,int *param_2)

{
  bool bVar1;
  void *__src;
  int *__src_00;
  int *piVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  int *__dest;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  _Rb_tree_node_base *p_Var10;
  uint uVar11;
  _Rb_tree_node_base *p_Var12;
  uint __n;
  int iVar13;
  int local_48;
  _Rb_tree_node_base *local_44;
  _Rb_tree_node_base *local_40;
  _Rb_tree_node_base *local_3c;
  _Rb_tree_node_base *local_38;
  _Rb_tree_node_base *local_34;
  
  if ((uint)(param_2[2] - param_2[1]) >> 3 == 0) {
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)&std::cout,"Warning: This room has no members.",0x22);
    piVar2 = *(int **)(fdatasync + *(int *)(std::cout + -0xc));
    if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_cast();
    }
    if ((char)piVar2[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      if (*(code **)(*piVar2 + 0x18) != (code *)&LAB_000260ac_1) {
        (**(code **)(*piVar2 + 0x18))(piVar2,10);
      }
    }
    std::ostream::put('0');
    std::ostream::flush();
  }
  FUN_001c3fe8(param_1,param_2 + 1);
  iVar13 = param_2[4];
  piVar2 = (int *)param_1[5];
  if ((uint)(param_2[5] - iVar13) >> 2 != 0) {
    uVar11 = 0;
    do {
      __src = (void *)param_1[4];
      local_3c = (_Rb_tree_node_base *)0x0;
      local_38 = (_Rb_tree_node_base *)0x0;
      uVar9 = (int)piVar2 - (int)__src;
      local_34 = (_Rb_tree_node_base *)0x0;
      if ((int)uVar9 >> 2 == 0) {
        iVar7 = 0;
        local_38 = (_Rb_tree_node_base *)0x0;
        __n = uVar9;
      }
      else {
        if (0x3fffffff < (uint)((int)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        local_38 = operator_new(uVar9);
        __src = (void *)param_1[4];
        iVar13 = param_2[4];
        __n = param_1[5] - (int)__src;
        iVar7 = (int)__n >> 2;
      }
      local_34 = local_38 + uVar9;
      local_3c = local_38;
      if (iVar7 != 0) {
        local_38 = memmove(local_38,__src,__n);
      }
      local_38 = local_38 + __n;
      iVar13 = FUN_001a3438(&local_3c,*(undefined4 *)(iVar13 + uVar11 * 4));
      if ((iVar13 == 0) && (iVar13 = param_2[4], *(int *)(iVar13 + uVar11 * 4) != *param_1)) {
        if (local_3c == (_Rb_tree_node_base *)0x0) {
          puVar8 = (undefined4 *)param_1[5];
          if (puVar8 == (undefined4 *)param_1[6]) goto LAB_001c465a;
        }
        else {
          operator_delete(local_3c);
          iVar13 = param_2[4];
          puVar8 = (undefined4 *)param_1[5];
          if (puVar8 == (undefined4 *)param_1[6]) {
LAB_001c465a:
            FUN_0004f1b8(param_1 + 4);
            goto LAB_001c4660;
          }
        }
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = *(undefined4 *)(iVar13 + uVar11 * 4);
        }
        piVar2 = puVar8 + 1;
        param_1[5] = (int)piVar2;
      }
      else if (local_3c == (_Rb_tree_node_base *)0x0) {
LAB_001c4660:
        iVar13 = param_2[4];
        piVar2 = (int *)param_1[5];
      }
      else {
        operator_delete(local_3c);
        iVar13 = param_2[4];
        piVar2 = (int *)param_1[5];
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < (uint)(param_2[5] - iVar13 >> 2));
  }
  for (__dest = (int *)param_1[4]; __dest != piVar2; __dest = __dest + 1) {
    while ((*__dest == *param_1 || (*__dest == *param_2))) {
      __src_00 = __dest + 1;
      if ((__src_00 != piVar2) && ((uint)((int)piVar2 - (int)__src_00) >> 2 != 0)) {
        __dest = memmove(__dest,__src_00,(int)piVar2 - (int)__src_00);
        piVar2 = (int *)param_1[5];
      }
      piVar2 = piVar2 + -1;
      param_1[5] = (int)piVar2;
      if (__dest == piVar2) goto LAB_001c4696;
    }
  }
LAB_001c4696:
  p_Var10 = (_Rb_tree_node_base *)param_2[10];
  piVar2 = param_1 + 7;
  if (p_Var10 != (_Rb_tree_node_base *)(param_2 + 8)) {
    p_Var12 = (_Rb_tree_node_base *)(param_1 + 8);
    do {
      iVar13 = *(int *)(p_Var10 + 0x10);
      if (iVar13 != *param_1) {
        p_Var5 = (_Rb_tree_node_base *)param_1[9];
        if (p_Var5 == (_Rb_tree_node_base *)0x0) {
          p_Var4 = p_Var12;
          goto LAB_001c47a0;
        }
        p_Var6 = p_Var5;
        p_Var4 = p_Var12;
        do {
          if (*(int *)(p_Var6 + 0x10) < iVar13) {
            p_Var3 = *(_Rb_tree_node_base **)(p_Var6 + 0xc);
          }
          else {
            p_Var3 = *(_Rb_tree_node_base **)(p_Var6 + 8);
            p_Var4 = p_Var6;
          }
          p_Var6 = p_Var3;
        } while (p_Var3 != (_Rb_tree_node_base *)0x0);
        if ((p_Var4 != p_Var12) && (*(int *)(p_Var4 + 0x10) <= iVar13)) {
          iVar7 = *(int *)(p_Var10 + 0x14);
          p_Var4 = p_Var12;
          do {
            if (*(int *)(p_Var5 + 0x10) < iVar13) {
              p_Var6 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
            }
            else {
              p_Var6 = *(_Rb_tree_node_base **)(p_Var5 + 8);
              p_Var4 = p_Var5;
            }
            p_Var5 = p_Var6;
          } while (p_Var6 != (_Rb_tree_node_base *)0x0);
          if ((p_Var12 == p_Var4) || (iVar13 < *(int *)(p_Var4 + 0x10))) {
            p_Var5 = operator_new(0x18);
            iVar13 = *(int *)(p_Var10 + 0x10);
            *(undefined4 *)(p_Var5 + 0x14) = 0;
            *(int *)(p_Var5 + 0x10) = iVar13;
            FUN_001bef28(&local_44,piVar2,p_Var4,p_Var5 + 0x10);
            p_Var4 = local_44;
            if (local_40 == (_Rb_tree_node_base *)0x0) {
              operator_delete(p_Var5);
            }
            else {
              bVar1 = p_Var12 == local_40 || local_44 != (_Rb_tree_node_base *)0x0;
              if (p_Var12 != local_40 && local_44 == (_Rb_tree_node_base *)0x0) {
                if (iVar13 < *(int *)(local_40 + 0x10)) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
              }
              std::_Rb_tree_insert_and_rebalance(bVar1,p_Var5,local_40,p_Var12);
              param_1[0xc] = param_1[0xc] + 1;
              p_Var4 = p_Var5;
            }
          }
          else {
          }
          *(int *)(p_Var4 + 0x14) = iVar7 + *(int *)(p_Var4 + 0x14);
          goto LAB_001c4766;
        }
        p_Var4 = p_Var12;
        do {
          if (*(int *)(p_Var5 + 0x10) < iVar13) {
            p_Var6 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
          }
          else {
            p_Var6 = *(_Rb_tree_node_base **)(p_Var5 + 8);
            p_Var4 = p_Var5;
          }
          p_Var5 = p_Var6;
        } while (p_Var6 != (_Rb_tree_node_base *)0x0);
        if (p_Var12 == p_Var4) {
LAB_001c47a0:
          p_Var5 = operator_new(0x18);
          iVar13 = *(int *)(p_Var10 + 0x10);
          *(undefined4 *)(p_Var5 + 0x14) = 0;
          *(int *)(p_Var5 + 0x10) = iVar13;
          FUN_001bef28(&local_3c,piVar2,p_Var4,p_Var5 + 0x10);
          p_Var4 = local_3c;
          if (local_38 == (_Rb_tree_node_base *)0x0) {
            operator_delete(p_Var5);
          }
          else {
            bVar1 = local_3c != (_Rb_tree_node_base *)0x0 || p_Var12 == local_38;
            if (local_3c == (_Rb_tree_node_base *)0x0 && p_Var12 != local_38) {
              if (iVar13 < *(int *)(local_38 + 0x10)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
            }
            std::_Rb_tree_insert_and_rebalance(bVar1,p_Var5,local_38,p_Var12);
            param_1[0xc] = param_1[0xc] + 1;
            p_Var4 = p_Var5;
          }
        }
        else if (iVar13 < *(int *)(p_Var4 + 0x10)) goto LAB_001c47a0;
        *(undefined4 *)(p_Var4 + 0x14) = *(undefined4 *)(p_Var10 + 0x14);
      }
LAB_001c4766:
      p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var10);
    } while (p_Var10 != (_Rb_tree_node_base *)(param_2 + 8));
  }
  local_48 = *param_2;
  FUN_001c3e2c(piVar2,&local_48);
  return;
}

