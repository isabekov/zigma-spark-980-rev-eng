
int * FUN_00034668(int *param_1,int param_2,int param_3)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  
  p_Var4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_2 + 4));
  if (*(_Rb_tree_node_base **)(param_2 + 8) == (_Rb_tree_node_base *)0x0) {
    *param_1 = (int)p_Var4;
    param_1[1] = (int)p_Var4;
    param_1[2] = 0;
  }
  else {
    p_Var1 = (_Rb_tree_node_base *)(p_Var4);
    p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_2 + 8));
    do {
      if (*(int *)(p_Var2 + 0x10) < param_3) {
        p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 0xc));
      }
      else {
        p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 8));
        p_Var1 = (_Rb_tree_node_base *)(p_Var2);
      }
      p_Var2 = (_Rb_tree_node_base *)(p_Var3);
    } while (p_Var3 != (_Rb_tree_node_base *)0x0);
    *param_1 = (int)p_Var1;
    param_1[1] = (int)p_Var4;
    param_1[2] = 0;
    if ((p_Var4 != p_Var1) &&
       (p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var1 + 0x24)), param_1[2] = (int)p_Var2,
       p_Var2 == p_Var1 + 0x1c)) {
      do {
        p_Var1 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var1));
        *param_1 = (int)p_Var1;
        if (p_Var4 == p_Var1) {
          return (int *)(param_1);
        }
        p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var1 + 0x24));
        param_1[2] = (int)p_Var2;
      } while (p_Var2 == p_Var1 + 0x1c);
    }
  }
  return (int *)(param_1);
}

