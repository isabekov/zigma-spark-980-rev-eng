// rea decompile_all
// name: FUN_0018db94
// address: 0x18db94
// body: available
// range: 0x18db94-0x18dcff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_Rb_tree_node_base * FUN_0018db94(int param_1,_Rb_tree_node_base *param_2,undefined4 *param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  int iVar8;
  _Rb_tree_node_base *p_Var9;
  
  p_Var9 = (_Rb_tree_node_base *)(param_1 + 4);
  p_Var2 = operator_new(0x2c);
  p_Var3 = (_Rb_tree_node_base *)0x0;
  iVar8 = *(int *)*param_3;
  *(_Rb_tree_node_base **)(p_Var2 + 0x14) = p_Var2 + 0x1c;
  *(undefined4 *)(p_Var2 + 0x18) = 0;
  *(int *)(p_Var2 + 0x10) = iVar8;
  p_Var2[0x1c] = (_Rb_tree_node_base)0x0;
  if (param_2 == p_Var9) {
    p_Var7 = (_Rb_tree_node_base *)0x0;
    if (*(int *)(param_1 + 0x14) != 0) {
      p_Var4 = *(_Rb_tree_node_base **)(param_1 + 0x10);
      p_Var7 = *(_Rb_tree_node_base **)(p_Var4 + 0x10);
      if ((int)p_Var7 < iVar8) goto LAB_0018dbe6;
    }
    p_Var3 = *(_Rb_tree_node_base **)(param_1 + 8);
    if (*(_Rb_tree_node_base **)(param_1 + 8) == (_Rb_tree_node_base *)0x0) {
      p_Var3 = p_Var9;
LAB_0018dc9c:
      p_Var4 = *(_Rb_tree_node_base **)(param_1 + 0xc);
      if (p_Var4 != p_Var3) {
LAB_0018dca2:
        param_2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var3);
        iVar5 = *(int *)(param_2 + 0x10);
        goto joined_r0x0018dcd0;
      }
    }
    else {
      while( true ) {
        iVar5 = *(int *)(p_Var3 + 0x10);
        if (iVar8 < iVar5) {
          p_Var7 = *(_Rb_tree_node_base **)(p_Var3 + 8);
        }
        if (iVar5 <= iVar8) {
          p_Var7 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
        }
        if (p_Var7 == (_Rb_tree_node_base *)0x0) break;
        p_Var3 = p_Var7;
      }
      param_2 = p_Var3;
      if (iVar5 > iVar8) goto LAB_0018dc9c;
joined_r0x0018dcd0:
      p_Var4 = p_Var3;
      if (iVar8 <= iVar5) goto LAB_0018dc66;
joined_r0x0018dcde:
      param_2 = (_Rb_tree_node_base *)0x0;
      if (p_Var4 == (_Rb_tree_node_base *)0x0) {
LAB_0018dc66:
        operator_delete(p_Var2);
        return param_2;
      }
    }
    p_Var3 = (_Rb_tree_node_base *)0x0;
LAB_0018dbe6:
    bVar1 = true;
    param_2 = p_Var4;
    if (p_Var9 == p_Var4 || p_Var3 != (_Rb_tree_node_base *)0x0) goto LAB_0018dc02;
  }
  else {
    if (iVar8 < *(int *)(param_2 + 0x10)) {
      p_Var7 = *(_Rb_tree_node_base **)(param_1 + 0xc);
      if (param_2 != p_Var7) {
        p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
        p_Var6 = *(_Rb_tree_node_base **)(p_Var4 + 0x10);
        if ((int)p_Var6 < iVar8) {
          p_Var3 = (_Rb_tree_node_base *)0x0;
          if (*(int *)(p_Var4 + 0xc) == 0) goto LAB_0018dbe6;
          goto LAB_0018dbe2;
        }
        p_Var3 = *(_Rb_tree_node_base **)(param_1 + 8);
        if (*(_Rb_tree_node_base **)(param_1 + 8) == (_Rb_tree_node_base *)0x0) {
          p_Var3 = p_Var9;
        }
        else {
          while( true ) {
            iVar5 = *(int *)(p_Var3 + 0x10);
            if (iVar8 < iVar5) {
              p_Var6 = *(_Rb_tree_node_base **)(p_Var3 + 8);
            }
            if (iVar5 <= iVar8) {
              p_Var6 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
            }
            if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
            p_Var3 = p_Var6;
          }
          param_2 = p_Var3;
          if (iVar5 <= iVar8) goto joined_r0x0018dcd0;
        }
        p_Var4 = p_Var3;
        if (p_Var7 != p_Var3) goto LAB_0018dca2;
        goto joined_r0x0018dcde;
      }
LAB_0018dbe2:
      p_Var3 = param_2;
      p_Var4 = param_2;
      goto LAB_0018dbe6;
    }
    if (iVar8 <= *(int *)(param_2 + 0x10)) goto LAB_0018dc66;
    if (param_2 != *(_Rb_tree_node_base **)(param_1 + 0x10)) {
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
      p_Var7 = *(_Rb_tree_node_base **)(p_Var3 + 0x10);
      if (iVar8 < (int)p_Var7) {
        p_Var4 = p_Var3;
        if (*(int *)(param_2 + 0xc) != 0) goto LAB_0018dbe6;
        goto LAB_0018dbf8;
      }
      p_Var3 = *(_Rb_tree_node_base **)(param_1 + 8);
      if (*(_Rb_tree_node_base **)(param_1 + 8) == (_Rb_tree_node_base *)0x0) {
        p_Var3 = p_Var9;
      }
      else {
        while( true ) {
          iVar5 = *(int *)(p_Var3 + 0x10);
          if (iVar8 < iVar5) {
            p_Var7 = *(_Rb_tree_node_base **)(p_Var3 + 8);
          }
          if (iVar5 <= iVar8) {
            p_Var7 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
          }
          if (p_Var7 == (_Rb_tree_node_base *)0x0) break;
          p_Var3 = p_Var7;
        }
        param_2 = p_Var3;
        if (iVar5 <= iVar8) goto joined_r0x0018dcd0;
      }
      p_Var4 = p_Var3;
      if (*(_Rb_tree_node_base **)(param_1 + 0xc) == p_Var3) goto joined_r0x0018dcde;
      param_2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var3);
      iVar5 = *(int *)(param_2 + 0x10);
      goto joined_r0x0018dcd0;
    }
  }
LAB_0018dbf8:
  if (iVar8 < *(int *)(param_2 + 0x10)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
LAB_0018dc02:
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,param_2,p_Var9);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return p_Var2;
}

