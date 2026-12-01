
_Rb_tree_node_base FUN_00065180(int param_1,int param_2)

{
  _Rb_tree_node_base _Var1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  int local_1c [2];
  int *local_14;
  
  p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x1fac));
  if (p_Var3 == (_Rb_tree_node_base *)0x0) {
    _Var1 = (_Rb_tree_node_base)0x0;
  }
  else {
    p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_1 + 0x1fa8));
    p_Var2 = (_Rb_tree_node_base *)(p_Var3);
    p_Var4 = (_Rb_tree_node_base *)(p_Var6);
    do {
      if (*(int *)(p_Var2 + 0x10) < param_2) {
        p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 0xc));
      }
      else {
        p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 8));
        p_Var4 = (_Rb_tree_node_base *)(p_Var2);
      }
      p_Var2 = (_Rb_tree_node_base *)(p_Var5);
    } while (p_Var5 != (_Rb_tree_node_base *)0x0);
    if ((p_Var6 == p_Var4) || (p_Var2 = (_Rb_tree_node_base *)(p_Var6), param_2 < *(int *)(p_Var4 + 0x10))) {
      _Var1 = (_Rb_tree_node_base)0x0;
    }
    else {
      do {
        if (*(int *)(p_Var3 + 0x10) < param_2) {
          p_Var4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var3 + 0xc));
        }
        else {
          p_Var4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var3 + 8));
          p_Var2 = (_Rb_tree_node_base *)(p_Var3);
        }
        p_Var3 = (_Rb_tree_node_base *)(p_Var4);
      } while (p_Var4 != (_Rb_tree_node_base *)0x0);
      if ((p_Var6 == p_Var2) || (param_2 < *(int *)(p_Var2 + 0x10))) {
        local_14 = (int *)(local_1c);
        local_1c[0] = param_2;
        p_Var2 = (_Rb_tree_node_base *)(FUN_0005fea4((int)(param_1 + 0x1fa4),(_Rb_tree_node_base *)(p_Var2),(undefined4 *)(&local_14)));
      }
      _Var1 = p_Var2[0x14];
    }
  }
  return _Var1;
}

