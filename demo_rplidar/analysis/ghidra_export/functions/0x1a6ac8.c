
int * FUN_001a6ac8(int *param_1,int param_2,_Rb_tree_node_base *param_3)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined1 **local_58;
  undefined4 local_54;
  _Rb_tree_node_base *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 **local_44;
  undefined4 local_40;
  _Rb_tree_node_base *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  p_Var2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_2 + 4));
  if (*(_Rb_tree_node_base **)(param_2 + 8) == (_Rb_tree_node_base *)0x0) {
    p_Var5 = (_Rb_tree_node_base *)(p_Var2);
LAB_001a6b6c:
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var5) goto LAB_001a6bea;
    p_Var1 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var5));
    p_Var4 = (_Rb_tree_node_base *)(p_Var1 + 0x10);
  }
  else {
    p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_2 + 8));
    while( true ) {
      local_58 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
      p_Var4 = (_Rb_tree_node_base *)(p_Var5 + 0x10);
      local_54 = 0x8003000c;
      local_4c = 0;
      local_48 = 0;
      local_50 = (_Rb_tree_node_base *)(param_3);
      uVar7 = opencv_35c1c8((undefined4 *)(&local_58),(undefined4)(0));
      local_44 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
      local_40 = 0x8003000c;
      local_38 = 0;
      local_34 = 0;
      local_3c = (_Rb_tree_node_base *)(p_Var4);
      uVar8 = opencv_35c1c8((undefined4 *)(&local_44),(undefined4)(0));
      bVar6 = BITCAST(double, CONCAT44(extraout_s1_00,uVar8)) <= BITCAST(double, CONCAT44(extraout_s1,uVar7));
      if (bVar6) {
        p_Var1 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var5 + 8));
      }
      else {
        p_Var1 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var5 + 0xc));
      }
      if (p_Var1 == (_Rb_tree_node_base *)0x0) break;
      p_Var5 = (_Rb_tree_node_base *)(p_Var1);
    }
    if (bVar6) goto LAB_001a6b6c;
    p_Var1 = (_Rb_tree_node_base *)(p_Var5);
  }
  local_54 = 0x8003000c;
  local_4c = 0;
  local_48 = 0;
  local_58 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
  local_50 = (_Rb_tree_node_base *)(p_Var4);
  uVar7 = opencv_35c1c8((undefined4 *)(&local_58),(undefined4)(0));
  local_40 = 0x8003000c;
  local_38 = 0;
  local_34 = 0;
  local_44 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
  local_3c = (_Rb_tree_node_base *)(param_3);
  uVar8 = opencv_35c1c8((undefined4 *)(&local_44),(undefined4)(0));
  if (BITCAST(double, CONCAT44(extraout_s1_02,uVar8)) <= BITCAST(double, CONCAT44(extraout_s1_01,uVar7))) {
    if (p_Var5 != (_Rb_tree_node_base *)0x0) {
LAB_001a6bea:
      if (p_Var2 == p_Var5) {
        bVar6 = true;
      }
      else {
        local_54 = 0x8003000c;
        local_4c = 0;
        local_48 = 0;
        local_58 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
        local_50 = (_Rb_tree_node_base *)(param_3);
        uVar7 = opencv_35c1c8((undefined4 *)(&local_58),(undefined4)(0));
        local_3c = (_Rb_tree_node_base *)(p_Var5 + 0x10);
        local_40 = 0x8003000c;
        local_38 = 0;
        local_34 = 0;
        local_44 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
        uVar8 = opencv_35c1c8((undefined4 *)(&local_44),(undefined4)(0));
        if (BITCAST(double, CONCAT44(extraout_s1_04,uVar8)) <= BITCAST(double, CONCAT44(extraout_s1_03,uVar7))) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
      }
      p_Var4 = (_Rb_tree_node_base *)(operator_new(0x1c));
      FUN_000bdfb4((undefined4 *)((undefined4 *)(p_Var4 + 0x10)),(int *)((int *)param_3));
      std___Rb_tree_insert_and_rebalance(bVar6,p_Var4,p_Var5,p_Var2);
      iVar3 = *(int *)(param_2 + 0x14);
      *param_1 = (int)p_Var4;
      *(undefined1 *)(param_1 + 1) = 1;
      *(int *)(param_2 + 0x14) = iVar3 + 1;
      return (int *)(param_1);
    }
    p_Var1 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  }
  *param_1 = (int)p_Var1;
  *(undefined1 *)(param_1 + 1) = 0;
  return (int *)(param_1);
}

