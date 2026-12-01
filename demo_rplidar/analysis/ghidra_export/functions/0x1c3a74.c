
void FUN_001c3a74(int param_1,int param_2)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *local_24 [2];
  
  p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x28));
  if (p_Var2 != (_Rb_tree_node_base *)(param_1 + 0x20)) {
    p_Var5 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_2 + 4));
    do {
      p_Var1 = (_Rb_tree_node_base *)(p_Var5);
      if (*(_Rb_tree_node_base **)(param_2 + 8) == (_Rb_tree_node_base *)0x0) {
LAB_001c3ab2:
        local_24[0] = (_Rb_tree_node_base *)(p_Var2 + 0x14);
        p_Var1 = (_Rb_tree_node_base *)(FUN_001c38e8((int)(param_2),(_Rb_tree_node_base *)(p_Var1),(undefined4 *)(local_24)));
      }
      else {
        p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_2 + 8));
        do {
          if (*(int *)(p_Var2 + 0x14) < *(int *)(p_Var3 + 0x10)) {
            p_Var4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var3 + 0xc));
          }
          else {
            p_Var4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var3 + 8));
            p_Var1 = (_Rb_tree_node_base *)(p_Var3);
          }
          p_Var3 = (_Rb_tree_node_base *)(p_Var4);
        } while (p_Var4 != (_Rb_tree_node_base *)0x0);
        if ((p_Var5 == p_Var1) || (*(int *)(p_Var1 + 0x10) < *(int *)(p_Var2 + 0x14)))
        goto LAB_001c3ab2;
      }
      *(undefined4 *)(p_Var1 + 0x14) = *(undefined4 *)(p_Var2 + 0x10);
      p_Var2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var2));
    } while (p_Var2 != (_Rb_tree_node_base *)(param_1 + 0x20));
  }
  return;
}

