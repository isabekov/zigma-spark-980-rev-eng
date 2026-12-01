
undefined4 FUN_0003aae4(float param_1,int param_2)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  ostream *poVar3;
  undefined4 uVar4;
  int *piVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  int iVar10;
  undefined4 uStack_40;
  _Rb_tree_node_base a_Stack_3c [4];
  _Rb_tree_node_base *local_38;
  _Rb_tree_node_base *local_34;
  
  if (*(code **)(*DAT_0048e634 + 0x28) == MapBuilder_vf10 + 1) {
    piVar5 = (int *)((int *)DAT_0048e634[0x70]);
  }
  else {
    piVar5 = (int *)((int *)(**(code **)(*DAT_0048e634 + 0x28))());
  }
  (**(code **)(*piVar5 + 0x10))(&uStack_40);
  p_Var1 = (_Rb_tree_node_base *)(local_38);
  if (local_38 == (_Rb_tree_node_base *)0x0) {
    FUN_0003a8b4((undefined4)(&uStack_40),(void *)((void *)0x0));
    return 0;
  }
  p_Var2 = (_Rb_tree_node_base *)(a_Stack_3c);
  p_Var9 = (_Rb_tree_node_base *)(local_38);
  do {
    if (*(int *)(p_Var9 + 0x10) < 0) {
      p_Var8 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var9 + 0xc));
    }
    else {
      p_Var8 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var9 + 8));
      p_Var2 = (_Rb_tree_node_base *)(p_Var9);
    }
    p_Var9 = (_Rb_tree_node_base *)(p_Var8);
  } while (p_Var8 != (_Rb_tree_node_base *)0x0);
  p_Var9 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  if (p_Var2 == a_Stack_3c) {
LAB_0003ab5c:
    p_Var2 = (_Rb_tree_node_base *)(a_Stack_3c);
  }
  else {
    p_Var9 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 0x24));
    p_Var8 = (_Rb_tree_node_base *)(p_Var9);
    if (p_Var9 == p_Var2 + 0x1c) {
      do {
        p_Var2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var2));
        p_Var9 = (_Rb_tree_node_base *)(p_Var8);
        if (p_Var2 == a_Stack_3c) goto LAB_0003ab5c;
        p_Var9 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 0x24));
        p_Var8 = (_Rb_tree_node_base *)(p_Var2 + 0x1c);
      } while (p_Var8 == p_Var9);
    }
    else {
    }
  }
  p_Var8 = (_Rb_tree_node_base *)(a_Stack_3c);
  p_Var6 = (_Rb_tree_node_base *)(p_Var1);
  do {
    if (*(int *)(p_Var6 + 0x10) == 0x7fffffff) {
      p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var6 + 8));
      p_Var8 = (_Rb_tree_node_base *)(p_Var6);
    }
    else {
      p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var6 + 0xc));
    }
    p_Var6 = (_Rb_tree_node_base *)(p_Var7);
  } while (p_Var7 != (_Rb_tree_node_base *)0x0);
  do {
    if (p_Var8 == a_Stack_3c) {
      if (p_Var2 != a_Stack_3c) {
LAB_0003ab96:
        FUN_0003a8b4((undefined4)(&uStack_40),(void *)(p_Var1));
        ceres_24f8a8((undefined4 *)(&uStack_40),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                     (undefined4)(0x4a5));
        poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&uStack_40)));
        std____ostream_insert_char_std__char_traits_char(poVar3,"build map with manual...",0x18);
        ceres_24ff84((undefined4 *)(&uStack_40));
        if (*(code **)(*DAT_0048e634 + 0x28) == MapBuilder_vf10 + 1) {
          piVar5 = (int *)((int *)DAT_0048e634[0x70]);
        }
        else {
          piVar5 = (int *)((int *)(**(code **)(*DAT_0048e634 + 0x28))());
        }
        (**(code **)(*piVar5 + 0x10))(&uStack_40);
        if (local_34 == a_Stack_3c) {
          FUN_0003a8b4((undefined4)(&uStack_40),(void *)(local_38));
        }
        else {
          iVar10 = 0;
          do {
            iVar10 = iVar10 + *(int *)(local_34 + 0x2c);
            local_34 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(local_34));
          } while (local_34 != a_Stack_3c);
          FUN_0003a8b4((undefined4)(&uStack_40),(void *)(local_38));
          if ((iVar10 == 1) && (ABS(param_1 - (*(float *)&DAT_0048e8b4)) < 0.001)) {
            *(float *)(param_2 + 0x3c) = param_1;
            uVar4 = (**(code **)(*DAT_0048e634 + 0x34))
                              (DAT_0048e634,param_2,param_2 + 0xc,param_2 + 0x2c,param_2 + 0x34);
            return uVar4;
          }
        }
        return 0;
      }
LAB_0003ac0c:
      FUN_0003a8b4((undefined4)(&uStack_40),(void *)(p_Var1));
      return 0;
    }
    if (*(_Rb_tree_node_base **)(p_Var8 + 0x24) != p_Var8 + 0x1c) {
      if (((p_Var2 == a_Stack_3c) || (p_Var2 != p_Var8)) ||
         (p_Var9 != *(_Rb_tree_node_base **)(p_Var8 + 0x24))) goto LAB_0003ab96;
      goto LAB_0003ac0c;
    }
    p_Var8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var8));
  } while( true );
}

