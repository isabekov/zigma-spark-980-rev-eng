
void FUN_001a06f8(int *param_1,int param_2)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  uint uVar5;
  int iVar6;
  uint local_34;
  uint local_30;
  undefined4 local_2c [2];
  
  (**(code **)(*param_1 + 0xc))(param_1,&local_34);
  iVar1 = (**(code **)*param_1)(param_1);
  if (iVar1 != 0) {
    FUN_000efccc((undefined4)(param_2),(void *)(*(void **)(param_2 + 8)));
    p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_2 + 4));
    uVar5 = 0;
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(_Rb_tree_node_base **)(param_2 + 0xc) = (_Rb_tree_node_base *)(p_Var3);
    *(_Rb_tree_node_base **)(param_2 + 0x10) = (_Rb_tree_node_base *)(p_Var3);
    if (local_34 != 0) {
      while( true ) {
        local_30 = 0;
        local_2c[0] = 0;
        (**(code **)(*param_1 + 0xc))(param_1,&local_30);
        (**(code **)(*param_1 + 0xc))(param_1,local_2c);
        iVar1 = (**(code **)*param_1)(param_1);
        if (iVar1 == 0) break;
        p_Var4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_2 + 8));
        if (p_Var4 == (_Rb_tree_node_base *)0x0) {
          p_Var4 = (_Rb_tree_node_base *)(p_Var3);
LAB_001a07a0:
          if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var4) {
LAB_001a07b8:
            if (p_Var3 != p_Var4) {
              if (local_30 < *(uint *)(p_Var4 + 0x10)) {
                iVar1 = 1;
              }
              else {
                iVar1 = 0;
              }
            }
            p_Var2 = (_Rb_tree_node_base *)(operator_new(0x18));
            *(uint *)(p_Var2 + 0x10) = local_30;
            *(undefined4 *)(p_Var2 + 0x14) = local_2c[0];
            std___Rb_tree_insert_and_rebalance(SUB41(iVar1,0),p_Var2,p_Var4,p_Var3);
            *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
          }
          else {
            iVar6 = std___Rb_tree_decrement(p_Var4);
            if (*(uint *)(iVar6 + 0x10) < local_30) goto LAB_001a07b4;
          }
        }
        else {
          while( true ) {
            if (local_30 < *(uint *)(p_Var4 + 0x10)) {
              p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 8));
              iVar6 = iVar1;
            }
            else {
              iVar6 = 0;
              p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 0xc));
            }
            if (p_Var2 == (_Rb_tree_node_base *)0x0) break;
            p_Var4 = (_Rb_tree_node_base *)(p_Var2);
          }
          if (iVar6 != 0) {
            goto LAB_001a07a0;
          }
          if (*(uint *)(p_Var4 + 0x10) < local_30) {
LAB_001a07b4:
            if (p_Var4 != (_Rb_tree_node_base *)0x0) goto LAB_001a07b8;
          }
        }
        uVar5 = uVar5 + 1;
        if (local_34 <= uVar5) {
          return;
        }
      }
    }
  }
  return;
}

