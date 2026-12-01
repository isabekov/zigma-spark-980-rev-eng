
int FUN_001c4120(int param_1,int param_2)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *local_3c;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *local_2c;
  _Rb_tree_node_base *local_28;
  uint local_24;
  
  iVar5 = 0;
  if (*(int *)(param_1 + 0x30) != 0) {
    p_Var4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x28));
    local_24 = 0;
    p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
    local_30 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
    local_34 = 0;
    local_2c = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_34);
    local_28 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_34);
    if (p_Var4 != (_Rb_tree_node_base *)(param_1 + 0x20)) {
      do {
        p_Var1 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_34);
        if (p_Var6 == (_Rb_tree_node_base *)0x0) {
LAB_001c4174:
          local_3c = (_Rb_tree_node_base *)(p_Var4 + 0x14);
          p_Var1 = (_Rb_tree_node_base *)(FUN_001c38e8((int)((int)auStack_38),(_Rb_tree_node_base *)(p_Var1),(undefined4 *)(&local_3c)));
          p_Var6 = (_Rb_tree_node_base *)(local_30);
        }
        else {
          p_Var2 = (_Rb_tree_node_base *)(p_Var6);
          do {
            if (*(int *)(p_Var4 + 0x14) < *(int *)(p_Var2 + 0x10)) {
              p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 0xc));
            }
            else {
              p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 8));
              p_Var1 = (_Rb_tree_node_base *)(p_Var2);
            }
            p_Var2 = (_Rb_tree_node_base *)(p_Var3);
          } while (p_Var3 != (_Rb_tree_node_base *)0x0);
          if (p_Var1 == (_Rb_tree_node_base *)&local_34) goto LAB_001c4174;
          if (*(int *)(p_Var1 + 0x10) < *(int *)(p_Var4 + 0x14)) goto LAB_001c4174;
        }
        *(undefined4 *)(p_Var1 + 0x14) = *(undefined4 *)(p_Var4 + 0x10);
        p_Var4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var4));
      } while (p_Var4 != (_Rb_tree_node_base *)(param_1 + 0x20));
    }
    iVar5 = *(int *)(local_2c + 0x14);
    if (((param_2 != 0) && (iVar5 == 0)) && (1 < local_24)) {
      iVar5 = std___Rb_tree_increment(local_2c);
      iVar5 = *(int *)(iVar5 + 0x14);
    }
    FUN_00109508((undefined4)(auStack_38),(void *)(p_Var6));
  }
  return iVar5;
}

