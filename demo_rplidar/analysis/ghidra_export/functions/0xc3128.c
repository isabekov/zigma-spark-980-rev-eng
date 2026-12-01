
void FUN_000c3128(undefined4 param_1,int *param_2)

{
  _Rb_tree_node_base *p_Var1;
  ostream *poVar2;
  int *piVar3;
  _Rb_tree_node_base *extraout_r3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base a_Stack_68 [8];
  _Rb_tree_node_base *local_60;
  _Rb_tree_node_base *local_5c;
  _Rb_tree_node_base *local_58;
  _Rb_tree_node_base *local_54;
  _Rb_tree_node_base *local_50;
  _Rb_tree_node_base *local_4c;
  undefined4 auStack_48 [2];
  code *local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [8];
  void *local_30;
  
  if (*(code **)(*param_2 + 0x28) == MapBuilder_vf10 + 1) {
    piVar3 = (int *)((int *)param_2[0x70]);
  }
  else {
    piVar3 = (int *)((int *)(**(code **)(*param_2 + 0x28))(param_2));
  }
  (**(code **)(*piVar3 + 0xc))(auStack_38);
  FUN_00034668((int *)((int *)&local_60),(int)((int)auStack_38),(int)(0));
  FUN_00034668((int *)((int *)&local_54),(int)((int)auStack_38),(int)(0x7fffffff));
  p_Var4 = (_Rb_tree_node_base *)(local_5c);
LAB_000c3174:
  p_Var1 = (_Rb_tree_node_base *)(local_60);
LAB_000c3176:
  if (p_Var1 == p_Var4) goto LAB_000c31dc;
  do {
    p_Var4 = (_Rb_tree_node_base *)(local_54);
    if (local_54 == local_50) goto LAB_000c3204;
    if (local_54 == p_Var1) goto LAB_000c3238;
    while( true ) {
      while( true ) {
        local_3c = 0xacced;
        local_40 = (undefined1 *)(FUN_000accf4 + 1);
        (**(code **)(**(int **)(local_58 + 0x20) + 0x20))(*(int **)(local_58 + 0x20),auStack_48);
        if (local_40 != (code *)0x0) {
          (*local_40)(auStack_48,auStack_48,3);
        }
        p_Var4 = (_Rb_tree_node_base *)(local_5c);
        p_Var1 = (_Rb_tree_node_base *)(local_60);
        if (local_60 != local_5c) break;
        glog_2524a8((undefined4 *)(auStack_48),
                    (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/cross_build/am580/buildroot/include/cartographer/mapping/id.h")
                    ,(undefined4)(0xb6));
        poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_48)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar2,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
        glog_2524ee((undefined4)(auStack_48));
LAB_000c3238:
        if (local_58 == local_4c) goto LAB_000c3208;
      }
      local_58 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(local_58));
      if (local_58 != p_Var1 + 0x1c) goto LAB_000c3176;
      do {
        p_Var1 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var1));
        local_60 = (_Rb_tree_node_base *)(p_Var1);
        if (p_Var4 == p_Var1) goto LAB_000c3174;
        local_58 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var1 + 0x24));
      } while (local_58 == p_Var1 + 0x1c);
      if (p_Var1 != p_Var4) break;
LAB_000c31dc:
      if (p_Var1 == local_54) goto LAB_000c3208;
      glog_2524a8((undefined4 *)((undefined4 *)a_Stack_68),
                  (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/cross_build/am580/buildroot/include/cartographer/mapping/id.h")
                  ,(undefined4)(0xab));
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)a_Stack_68)));
      std____ostream_insert_char_std__char_traits_char
                (poVar2,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
      glog_2524ee((undefined4)(a_Stack_68));
      p_Var4 = (_Rb_tree_node_base *)(extraout_r3);
      p_Var1 = (_Rb_tree_node_base *)(a_Stack_68);
LAB_000c3204:
      if (p_Var4 == p_Var1) {
LAB_000c3208:
        FUN_0003c440((undefined4)(auStack_38),(void *)(local_30));
        return;
      }
    }
  } while( true );
}

