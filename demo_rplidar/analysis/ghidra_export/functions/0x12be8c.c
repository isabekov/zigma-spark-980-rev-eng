
_Rb_tree_node_base * FUN_0012be8c(int param_1,int *param_2)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  bool bVar5;
  int *local_14;
  
  p_Var4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_1 + 4));
  if (*(_Rb_tree_node_base **)(param_1 + 8) != (_Rb_tree_node_base *)0x0) {
    p_Var1 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 8));
    p_Var3 = (_Rb_tree_node_base *)(p_Var4);
    do {
      if (*(int *)(p_Var1 + 0x10) < *param_2) {
        p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var1 + 0xc));
      }
      else {
        p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var1 + 8));
        p_Var3 = (_Rb_tree_node_base *)(p_Var1);
      }
      p_Var1 = (_Rb_tree_node_base *)(p_Var2);
    } while (p_Var2 != (_Rb_tree_node_base *)0x0);
    bVar5 = p_Var4 != p_Var3;
    p_Var4 = (_Rb_tree_node_base *)(p_Var3);
    if ((bVar5) && (*(int *)(p_Var3 + 0x10) <= *param_2)) {
      return (_Rb_tree_node_base *)(p_Var3 + 0x14);
    }
  }
  local_14 = (int *)(param_2);
  p_Var4 = (_Rb_tree_node_base *)(FUN_0012a6a8((int)(param_1),(_Rb_tree_node_base *)(p_Var4),(undefined4 *)(&local_14)));
  return (_Rb_tree_node_base *)(p_Var4 + 0x14);
}

