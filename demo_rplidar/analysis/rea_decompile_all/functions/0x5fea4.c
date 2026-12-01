// rea decompile_all
// name: FUN_0005fea4
// address: 0x5fea4
// body: available
// range: 0x5fea4-0x5ffef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_Rb_tree_node_base * FUN_0005fea4(int param_1,_Rb_tree_node_base *param_2,undefined4 *param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  int iVar7;
  _Rb_tree_node_base *p_Var8;
  
  p_Var2 = operator_new(0x18);
  p_Var8 = (_Rb_tree_node_base *)(param_1 + 4);
  p_Var3 = (_Rb_tree_node_base *)0x0;
  iVar7 = *(int *)*param_3;
  p_Var2[0x14] = (_Rb_tree_node_base)0x0;
  *(int *)(p_Var2 + 0x10) = iVar7;
  if (param_2 == p_Var8) {
    p_Var6 = (_Rb_tree_node_base *)0x0;
    if (*(int *)(param_1 + 0x14) != 0) {
      p_Var4 = *(_Rb_tree_node_base **)(param_1 + 0x10);
      p_Var6 = *(_Rb_tree_node_base **)(p_Var4 + 0x10);
      if ((int)p_Var6 < iVar7) goto LAB_0005fef0;
    }
    p_Var4 = *(_Rb_tree_node_base **)(param_1 + 8);
    if (*(_Rb_tree_node_base **)(param_1 + 8) == (_Rb_tree_node_base *)0x0) {
      p_Var4 = p_Var8;
LAB_0005ff7a:
      if (*(_Rb_tree_node_base **)(param_1 + 0xc) != p_Var4) {
LAB_0005ff80:
        param_2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var4);
        iVar5 = *(int *)(param_2 + 0x10);
        goto LAB_0005ffae;
      }
    }
    else {
      while( true ) {
        iVar5 = *(int *)(p_Var4 + 0x10);
        if (iVar7 < iVar5) {
          p_Var6 = *(_Rb_tree_node_base **)(p_Var4 + 8);
        }
        if (iVar5 <= iVar7) {
          p_Var6 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
        }
        if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
        p_Var4 = p_Var6;
      }
      if (iVar5 > iVar7) goto LAB_0005ff7a;
LAB_0005ffac:
      param_2 = p_Var4;
LAB_0005ffae:
      if (iVar7 <= iVar5) goto LAB_0005ff44;
LAB_0005ffb2:
      if (p_Var4 == (_Rb_tree_node_base *)0x0) {
        param_2 = (_Rb_tree_node_base *)0x0;
LAB_0005ff44:
        operator_delete(p_Var2);
        return param_2;
      }
    }
    p_Var3 = (_Rb_tree_node_base *)0x0;
LAB_0005fef0:
    bVar1 = true;
    param_2 = p_Var4;
    if (p_Var8 == p_Var4 || p_Var3 != (_Rb_tree_node_base *)0x0) goto LAB_0005ff0a;
  }
  else {
    if (iVar7 < *(int *)(param_2 + 0x10)) {
      p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0xc);
      if (param_2 != p_Var3) {
        p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
        p_Var6 = *(_Rb_tree_node_base **)(p_Var4 + 0x10);
        if ((int)p_Var6 < iVar7) {
          p_Var3 = (_Rb_tree_node_base *)0x0;
          if (*(int *)(p_Var4 + 0xc) == 0) goto LAB_0005fef0;
          goto LAB_0005feec;
        }
        p_Var4 = *(_Rb_tree_node_base **)(param_1 + 8);
        if (*(_Rb_tree_node_base **)(param_1 + 8) != (_Rb_tree_node_base *)0x0) {
          while( true ) {
            iVar5 = *(int *)(p_Var4 + 0x10);
            if (iVar7 < iVar5) {
              p_Var6 = *(_Rb_tree_node_base **)(p_Var4 + 8);
            }
            if (iVar7 >= iVar5) {
              p_Var6 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
            }
            if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
            p_Var4 = p_Var6;
          }
          if (iVar7 < iVar5) goto LAB_0005ffbc;
          goto LAB_0005ffac;
        }
        p_Var4 = p_Var8;
LAB_0005ffbc:
        if (p_Var3 != p_Var4) goto LAB_0005ff80;
        goto LAB_0005ffb2;
      }
LAB_0005feec:
      p_Var3 = param_2;
      p_Var4 = param_2;
      goto LAB_0005fef0;
    }
    if (iVar7 <= *(int *)(param_2 + 0x10)) goto LAB_0005ff44;
    if (param_2 != *(_Rb_tree_node_base **)(param_1 + 0x10)) {
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
      p_Var6 = *(_Rb_tree_node_base **)(p_Var3 + 0x10);
      if (iVar7 < (int)p_Var6) {
        p_Var4 = p_Var3;
        if (*(int *)(param_2 + 0xc) != 0) goto LAB_0005fef0;
        goto LAB_0005ff00;
      }
      p_Var4 = *(_Rb_tree_node_base **)(param_1 + 8);
      if (*(_Rb_tree_node_base **)(param_1 + 8) == (_Rb_tree_node_base *)0x0) {
        p_Var4 = p_Var8;
      }
      else {
        while( true ) {
          iVar5 = *(int *)(p_Var4 + 0x10);
          if (iVar7 < iVar5) {
            p_Var6 = *(_Rb_tree_node_base **)(p_Var4 + 8);
          }
          if (iVar5 <= iVar7) {
            p_Var6 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
          }
          if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
          p_Var4 = p_Var6;
        }
        if (iVar5 <= iVar7) goto LAB_0005ffac;
      }
      if (*(_Rb_tree_node_base **)(param_1 + 0xc) == p_Var4) goto LAB_0005ffb2;
      goto LAB_0005ff80;
    }
  }
LAB_0005ff00:
  if (iVar7 < *(int *)(param_2 + 0x10)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
LAB_0005ff0a:
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,param_2,p_Var8);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return p_Var2;
}

