// rea decompile_all
// name: FUN_001c6bf8
// address: 0x1c6bf8
// body: available
// range: 0x1c6bf8-0x1c6d7d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_001c6bf8(int *param_1,int param_2,_Rb_tree_node_base *param_3,uint *param_4)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  uint uVar3;
  uint uVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  
  p_Var5 = (_Rb_tree_node_base *)(param_2 + 4);
  if (param_3 != p_Var5) {
    uVar4 = *param_4;
    if (uVar4 < *(uint *)(param_3 + 0x10)) {
      p_Var6 = *(_Rb_tree_node_base **)(param_2 + 0xc);
      if (p_Var6 == param_3) {
        *param_1 = (int)p_Var6;
        param_1[1] = (int)p_Var6;
        return param_1;
      }
      iVar1 = std::_Rb_tree_decrement(param_3);
      if (*(uint *)(iVar1 + 0x10) < uVar4) {
        if (*(int *)(iVar1 + 0xc) == 0) {
          *param_1 = 0;
          param_1[1] = iVar1;
          return param_1;
        }
        *param_1 = (int)param_3;
        param_1[1] = (int)param_3;
        return param_1;
      }
      p_Var2 = *(_Rb_tree_node_base **)(param_2 + 8);
      if (*(_Rb_tree_node_base **)(param_2 + 8) != (_Rb_tree_node_base *)0x0) {
        while( true ) {
          uVar3 = *(uint *)(p_Var2 + 0x10);
          if (uVar4 < uVar3) {
            p_Var5 = *(_Rb_tree_node_base **)(p_Var2 + 8);
          }
          else {
            p_Var5 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
          }
          if (p_Var5 == (_Rb_tree_node_base *)0x0) break;
          p_Var2 = p_Var5;
        }
        p_Var5 = p_Var2;
        if (uVar4 >= uVar3) goto joined_r0x001c6d3e;
      }
      if (p_Var6 == p_Var5) {
        *param_1 = 0;
        param_1[1] = (int)p_Var6;
        return param_1;
      }
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
      uVar3 = *(uint *)(p_Var2 + 0x10);
    }
    else {
      if (uVar4 == *(uint *)(param_3 + 0x10)) {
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
      if (uVar4 < *(uint *)(iVar1 + 0x10)) {
        if (*(int *)(param_3 + 0xc) == 0) {
          *param_1 = 0;
          param_1[1] = (int)param_3;
          return param_1;
        }
        *param_1 = iVar1;
        param_1[1] = iVar1;
        return param_1;
      }
      p_Var2 = *(_Rb_tree_node_base **)(param_2 + 8);
      if (*(_Rb_tree_node_base **)(param_2 + 8) != (_Rb_tree_node_base *)0x0) {
        while( true ) {
          uVar3 = *(uint *)(p_Var2 + 0x10);
          if (uVar4 < uVar3) {
            p_Var5 = *(_Rb_tree_node_base **)(p_Var2 + 8);
          }
          else {
            p_Var5 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
          }
          if (p_Var5 == (_Rb_tree_node_base *)0x0) break;
          p_Var2 = p_Var5;
        }
        p_Var5 = p_Var2;
        if (uVar4 >= uVar3) goto joined_r0x001c6d3e;
      }
      if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var5) goto LAB_001c6d6e;
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
      uVar3 = *(uint *)(p_Var2 + 0x10);
    }
joined_r0x001c6d3e:
    if (uVar3 < uVar4) goto LAB_001c6cba;
    goto LAB_001c6cf6;
  }
  if ((*(int *)(param_2 + 0x14) != 0) && (*(uint *)(*(int *)(param_2 + 0x10) + 0x10) < *param_4)) {
    param_1[1] = *(int *)(param_2 + 0x10);
    *param_1 = 0;
    return param_1;
  }
  if (*(_Rb_tree_node_base **)(param_2 + 8) == (_Rb_tree_node_base *)0x0) {
LAB_001c6d48:
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var5) {
LAB_001c6d6e:
      *param_1 = 0;
      param_1[1] = (int)p_Var5;
      return param_1;
    }
    p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
    uVar3 = *(uint *)(p_Var2 + 0x10);
    uVar4 = *param_4;
  }
  else {
    uVar4 = *param_4;
    p_Var2 = *(_Rb_tree_node_base **)(param_2 + 8);
    while( true ) {
      uVar3 = *(uint *)(p_Var2 + 0x10);
      if (uVar4 < uVar3) {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var2 + 8);
      }
      else {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
      }
      if (p_Var5 == (_Rb_tree_node_base *)0x0) break;
      p_Var2 = p_Var5;
    }
    p_Var5 = p_Var2;
    if (uVar4 < uVar3) goto LAB_001c6d48;
  }
  if (uVar3 < uVar4) {
LAB_001c6cba:
    *param_1 = 0;
    param_1[1] = (int)p_Var5;
    return param_1;
  }
LAB_001c6cf6:
  *param_1 = (int)p_Var2;
  param_1[1] = 0;
  return param_1;
}

