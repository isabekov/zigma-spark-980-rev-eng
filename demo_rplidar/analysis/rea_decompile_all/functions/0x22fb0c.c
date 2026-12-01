// rea decompile_all
// name: FUN_0022fb0c
// address: 0x22fb0c
// body: available
// range: 0x22fb0c-0x22fc3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_Rb_tree_node_base * FUN_0022fb0c(int param_1,_Rb_tree_node_base *param_2,int *param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  byte extraout_var;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  string *psVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *p_Stack_2c;
  
  p_Var2 = operator_new(0x38);
  param_3 = (int *)*param_3;
  *(_Rb_tree_node_base **)(p_Var2 + 0x10) = p_Var2 + 0x18;
  psVar6 = (string *)(p_Var2 + 0x10);
  iVar4 = *param_3;
  FUN_0022aee4(psVar6,iVar4,param_3[1] + iVar4);
  p_Var7 = (_Rb_tree_node_base *)(param_1 + 4);
  p_Var5 = (_Rb_tree_node_base *)0x0;
  *(undefined4 *)(p_Var2 + 0x28) = 0;
  *(undefined4 *)(p_Var2 + 0x2c) = 0;
  *(undefined4 *)(p_Var2 + 0x30) = 0;
  *(undefined4 *)(p_Var2 + 0x34) = 0;
  if (p_Var7 == param_2) {
    if (*(int *)(param_1 + 0x14) != 0) {
      p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x10);
      iVar4 = std::__cxx11::string::compare((string *)(p_Var3 + 0x10));
      if (iVar4 < 0) goto LAB_0022fba8;
    }
LAB_0022fbfc:
    FUN_0022fa84(&local_30,param_1,psVar6);
    p_Var5 = local_30;
    p_Var3 = p_Stack_2c;
LAB_0022fba8:
    if (p_Var3 == (_Rb_tree_node_base *)0x0) goto LAB_0022fb6c;
LAB_0022fbae:
    param_2 = p_Var3;
    bVar1 = true;
    if (p_Var5 != (_Rb_tree_node_base *)0x0 || p_Var7 == param_2) goto LAB_0022fbce;
  }
  else {
    iVar4 = std::__cxx11::string::compare(psVar6);
    if (iVar4 < 0) {
      p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0xc);
      if (p_Var5 == param_2) {
        p_Var3 = param_2;
        goto LAB_0022fba8;
      }
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
      iVar4 = std::__cxx11::string::compare((string *)(p_Var3 + 0x10));
      if (-1 < iVar4) goto LAB_0022fbfc;
      p_Var5 = (_Rb_tree_node_base *)0x0;
      if (*(int *)(p_Var3 + 0xc) != 0) {
        p_Var5 = param_2;
        p_Var3 = param_2;
        goto LAB_0022fba8;
      }
      goto LAB_0022fbae;
    }
    iVar4 = std::__cxx11::string::compare((string *)(param_2 + 0x10));
    if (-1 < iVar4) {
LAB_0022fb6a:
      p_Var5 = param_2;
LAB_0022fb6c:
      if (p_Var2 + 0x18 != *(_Rb_tree_node_base **)(p_Var2 + 0x10)) {
        operator_delete(*(_Rb_tree_node_base **)(p_Var2 + 0x10));
      }
      operator_delete(p_Var2);
      return p_Var5;
    }
    if (*(_Rb_tree_node_base **)(param_1 + 0x10) != param_2) {
      p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
      iVar4 = std::__cxx11::string::compare(psVar6);
      if (-1 < iVar4) goto LAB_0022fbfc;
      p_Var3 = p_Var5;
      if (*(int *)(param_2 + 0xc) != 0) goto LAB_0022fba8;
    }
    if (param_2 == (_Rb_tree_node_base *)0x0) goto LAB_0022fb6a;
  }
  std::__cxx11::string::compare(psVar6);
  bVar1 = (bool)(extraout_var >> 7);
LAB_0022fbce:
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,param_2,p_Var7);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return p_Var2;
}

