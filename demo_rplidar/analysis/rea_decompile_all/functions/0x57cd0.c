// rea decompile_all
// name: FUN_00057cd0
// address: 0x57cd0
// body: available
// range: 0x57cd0-0x57d75 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00057cd0(int *param_1,int param_2,_Rb_tree_node_base *param_3,int *param_4)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  
  if (param_3 == (_Rb_tree_node_base *)(param_2 + 4)) {
    if ((*(int *)(param_2 + 0x14) == 0) ||
       (p_Var2 = *(_Rb_tree_node_base **)(param_2 + 0x10), *param_4 <= *(int *)(p_Var2 + 0x10))) {
LAB_00057d42:
      FUN_00057c74(param_1,param_2,param_4);
      return param_1;
    }
LAB_00057d5e:
    *param_1 = 0;
    param_1[1] = (int)p_Var2;
    return param_1;
  }
  iVar3 = *param_4;
  if (iVar3 < *(int *)(param_3 + 0x10)) {
    p_Var2 = *(_Rb_tree_node_base **)(param_2 + 0xc);
    if (p_Var2 == param_3) {
      *param_1 = (int)p_Var2;
      param_1[1] = (int)p_Var2;
    }
    else {
      iVar1 = std::_Rb_tree_decrement(param_3);
      if (iVar3 <= *(int *)(iVar1 + 0x10)) goto LAB_00057d42;
      if (*(int *)(iVar1 + 0xc) == 0) {
        *param_1 = 0;
        param_1[1] = iVar1;
      }
      else {
        *param_1 = (int)param_3;
        param_1[1] = (int)param_3;
      }
    }
  }
  else {
    if (iVar3 <= *(int *)(param_3 + 0x10)) {
      *param_1 = (int)param_3;
      param_1[1] = 0;
      return param_1;
    }
    p_Var2 = *(_Rb_tree_node_base **)(param_2 + 0x10);
    if (p_Var2 == param_3) goto LAB_00057d5e;
    iVar1 = std::_Rb_tree_increment(param_3);
    if (*(int *)(iVar1 + 0x10) <= iVar3) goto LAB_00057d42;
    if (*(int *)(param_3 + 0xc) != 0) {
      *param_1 = iVar1;
      param_1[1] = iVar1;
      return param_1;
    }
    *param_1 = 0;
    param_1[1] = (int)param_3;
  }
  return param_1;
}

