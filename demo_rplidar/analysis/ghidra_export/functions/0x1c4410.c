
void FUN_001c4410(int param_1,int param_2)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *local_28;
  _Rb_tree_node_base *local_24;
  _Rb_tree_node_base *local_20;
  _Rb_tree_node_base *local_1c;
  
  p_Var4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x24));
  p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_1 + 0x20));
  p_Var2 = (_Rb_tree_node_base *)(p_Var6);
  if (p_Var4 != (_Rb_tree_node_base *)0x0) {
    p_Var2 = (_Rb_tree_node_base *)(p_Var4);
    p_Var5 = (_Rb_tree_node_base *)(p_Var6);
    do {
      if (*(int *)(p_Var2 + 0x10) < param_2) {
        p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 0xc));
      }
      else {
        p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 8));
        p_Var5 = (_Rb_tree_node_base *)(p_Var2);
      }
      p_Var2 = (_Rb_tree_node_base *)(p_Var3);
    } while (p_Var3 != (_Rb_tree_node_base *)0x0);
    p_Var2 = (_Rb_tree_node_base *)(p_Var5);
    if ((p_Var6 != p_Var5) && (p_Var2 = (_Rb_tree_node_base *)(p_Var6), *(int *)(p_Var5 + 0x10) <= param_2)) {
      do {
        if (*(int *)(p_Var4 + 0x10) < param_2) {
          p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 0xc));
        }
        else {
          p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 8));
          p_Var2 = (_Rb_tree_node_base *)(p_Var4);
        }
        p_Var4 = (_Rb_tree_node_base *)(p_Var5);
      } while (p_Var5 != (_Rb_tree_node_base *)0x0);
      if ((p_Var6 == p_Var2) || (param_2 < *(int *)(p_Var2 + 0x10))) {
        p_Var4 = (_Rb_tree_node_base *)(operator_new(0x18));
        *(undefined4 *)(p_Var4 + 0x14) = 0;
        *(int *)(p_Var4 + 0x10) = param_2;
        FUN_001bef28((int *)((int *)&local_20),(int)(param_1 + 0x1c),(_Rb_tree_node_base *)(p_Var2),(int *)((int *)(p_Var4 + 0x10)));
        if (local_1c == (_Rb_tree_node_base *)0x0) {
          operator_delete(p_Var4);
          p_Var2 = (_Rb_tree_node_base *)(local_20);
        }
        else {
          bVar1 = p_Var6 == local_1c || local_20 != (_Rb_tree_node_base *)0x0;
          if (p_Var6 != local_1c && local_20 == (_Rb_tree_node_base *)0x0) {
            if (param_2 < *(int *)(local_1c + 0x10)) {
              bVar1 = true;
            }
            else {
              bVar1 = false;
            }
          }
          std___Rb_tree_insert_and_rebalance(bVar1,p_Var4,local_1c,p_Var6);
          *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
          p_Var2 = (_Rb_tree_node_base *)(p_Var4);
        }
      }
      *(int *)(p_Var2 + 0x14) = *(int *)(p_Var2 + 0x14) + 1;
      return;
    }
    do {
      if (*(int *)(p_Var4 + 0x10) < param_2) {
        p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 0xc));
      }
      else {
        p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 8));
        p_Var2 = (_Rb_tree_node_base *)(p_Var4);
      }
      p_Var4 = (_Rb_tree_node_base *)(p_Var5);
    } while (p_Var5 != (_Rb_tree_node_base *)0x0);
    if ((p_Var6 != p_Var2) && (*(int *)(p_Var2 + 0x10) <= param_2)) goto LAB_001c44da;
  }
  p_Var4 = (_Rb_tree_node_base *)(operator_new(0x18));
  *(undefined4 *)(p_Var4 + 0x14) = 0;
  *(int *)(p_Var4 + 0x10) = param_2;
  FUN_001bef28((int *)((int *)&local_28),(int)(param_1 + 0x1c),(_Rb_tree_node_base *)(p_Var2),(int *)((int *)(p_Var4 + 0x10)));
  if (local_24 == (_Rb_tree_node_base *)0x0) {
    operator_delete(p_Var4);
    p_Var2 = (_Rb_tree_node_base *)(local_28);
  }
  else {
    bVar1 = p_Var6 == local_24 || local_28 != (_Rb_tree_node_base *)0x0;
    if (p_Var6 != local_24 && local_28 == (_Rb_tree_node_base *)0x0) {
      if (param_2 < *(int *)(local_24 + 0x10)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
    std___Rb_tree_insert_and_rebalance(bVar1,p_Var4,local_24,p_Var6);
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
    p_Var2 = (_Rb_tree_node_base *)(p_Var4);
  }
LAB_001c44da:
  *(undefined4 *)(p_Var2 + 0x14) = 1;
  return;
}

