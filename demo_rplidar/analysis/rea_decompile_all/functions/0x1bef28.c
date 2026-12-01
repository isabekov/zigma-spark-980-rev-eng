// rea decompile_all
// name: FUN_001bef28
// address: 0x1bef28
// body: available
// range: 0x1bef28-0x1bf0ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_001bef28(int *param_1,int param_2,_Rb_tree_node_base *param_3,int *param_4)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *extraout_r2;
  _Rb_tree_node_base *extraout_r2_00;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  
  p_Var5 = (_Rb_tree_node_base *)(param_2 + 4);
  if (param_3 != p_Var5) {
    iVar4 = *param_4;
    if (iVar4 < *(int *)(param_3 + 0x10)) {
      p_Var6 = *(_Rb_tree_node_base **)(param_2 + 0xc);
      if (p_Var6 == param_3) {
        *param_1 = (int)p_Var6;
        param_1[1] = (int)p_Var6;
        return param_1;
      }
      iVar1 = std::_Rb_tree_decrement(param_3);
      if (*(int *)(iVar1 + 0x10) < iVar4) {
        if (*(int *)(iVar1 + 0xc) == 0) {
          *param_1 = 0;
          param_1[1] = iVar1;
          return param_1;
        }
        *param_1 = (int)param_3;
        param_1[1] = (int)param_3;
        return param_1;
      }
      p_Var3 = extraout_r2;
      p_Var2 = *(_Rb_tree_node_base **)(param_2 + 8);
      if (*(_Rb_tree_node_base **)(param_2 + 8) != (_Rb_tree_node_base *)0x0) {
        while( true ) {
          iVar1 = *(int *)(p_Var2 + 0x10);
          if (iVar4 < iVar1) {
            p_Var3 = *(_Rb_tree_node_base **)(p_Var2 + 8);
          }
          if (iVar1 <= iVar4) {
            p_Var3 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
          }
          if (p_Var3 == (_Rb_tree_node_base *)0x0) break;
          p_Var2 = p_Var3;
        }
        p_Var5 = p_Var2;
        if (iVar1 <= iVar4) goto joined_r0x001bf06e;
      }
      if (p_Var6 == p_Var5) {
        *param_1 = 0;
        param_1[1] = (int)p_Var6;
        return param_1;
      }
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
      iVar1 = *(int *)(p_Var2 + 0x10);
    }
    else {
      if (iVar4 <= *(int *)(param_3 + 0x10)) {
        *param_1 = (int)param_3;
        param_1[1] = 0;
        return param_1;
      }
      p_Var2 = *(_Rb_tree_node_base **)(param_2 + 0x10);
      if (p_Var2 == param_3) {
        *param_1 = 0;
        param_1[1] = (int)p_Var2;
        return param_1;
      }
      iVar1 = std::_Rb_tree_increment(param_3);
      if (iVar4 < *(int *)(iVar1 + 0x10)) {
        if (*(int *)(param_3 + 0xc) == 0) {
          *param_1 = 0;
          param_1[1] = (int)param_3;
          return param_1;
        }
        *param_1 = iVar1;
        param_1[1] = iVar1;
        return param_1;
      }
      p_Var6 = extraout_r2_00;
      p_Var2 = *(_Rb_tree_node_base **)(param_2 + 8);
      if (*(_Rb_tree_node_base **)(param_2 + 8) != (_Rb_tree_node_base *)0x0) {
        while( true ) {
          iVar1 = *(int *)(p_Var2 + 0x10);
          if (iVar4 < iVar1) {
            p_Var6 = *(_Rb_tree_node_base **)(p_Var2 + 8);
          }
          if (iVar1 <= iVar4) {
            p_Var6 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
          }
          if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
          p_Var2 = p_Var6;
        }
        p_Var5 = p_Var2;
        if (iVar1 <= iVar4) goto joined_r0x001bf06e;
      }
      if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var5) goto LAB_001bf09e;
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
      iVar1 = *(int *)(p_Var2 + 0x10);
    }
joined_r0x001bf06e:
    if (iVar1 < iVar4) goto LAB_001befea;
    goto LAB_001bf026;
  }
  if ((*(int *)(param_2 + 0x14) != 0) && (*(int *)(*(int *)(param_2 + 0x10) + 0x10) < *param_4)) {
    param_1[1] = *(int *)(param_2 + 0x10);
    *param_1 = 0;
    return param_1;
  }
  if (*(_Rb_tree_node_base **)(param_2 + 8) == (_Rb_tree_node_base *)0x0) {
LAB_001bf078:
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var5) {
LAB_001bf09e:
      *param_1 = 0;
      param_1[1] = (int)p_Var5;
      return param_1;
    }
    p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
    iVar1 = *(int *)(p_Var2 + 0x10);
    iVar4 = *param_4;
  }
  else {
    iVar4 = *param_4;
    p_Var2 = *(_Rb_tree_node_base **)(param_2 + 8);
    while( true ) {
      iVar1 = *(int *)(p_Var2 + 0x10);
      if (iVar4 < iVar1) {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var2 + 8);
      }
      else {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
      }
      if (p_Var5 == (_Rb_tree_node_base *)0x0) break;
      p_Var2 = p_Var5;
    }
    p_Var5 = p_Var2;
    if (iVar4 < iVar1) goto LAB_001bf078;
  }
  if (iVar1 < iVar4) {
LAB_001befea:
    *param_1 = 0;
    param_1[1] = (int)p_Var5;
    return param_1;
  }
LAB_001bf026:
  *param_1 = (int)p_Var2;
  param_1[1] = 0;
  return param_1;
}

