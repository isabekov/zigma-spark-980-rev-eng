
void FUN_00175d68(char *param_1)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  ostream *poVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *local_38;
  uint local_34;
  undefined1 auStack_30 [20];
  
  ceres_25056c((undefined4)(0x175805));
  iVar1 = strcmp(param_1,"all");
  if (iVar1 == 0) {
    p_Var2 = (_Rb_tree_node_base *)(DAT_004c66b4);
    if (DAT_004c66b4 != (_Rb_tree_node_base *)&DAT_004c66ac) {
      do {
        ceres_24f8a8((undefined4 *)(&local_38),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/testing/testing_utils.cpp")
                     ,(undefined4)(0x3e));
        poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_38)));
        std____ostream_insert_char_std__char_traits_char(poVar3,"running ",8);
        std____ostream_insert_char_std__char_traits_char
                  (poVar3,*(char **)(p_Var2 + 0x10),*(int *)(p_Var2 + 0x14));
        ceres_24ff84((undefined4 *)(&local_38));
        if (*(int *)(p_Var2 + 0x30) == 0) goto LAB_00175de8;
        (**(code **)(p_Var2 + 0x34))(p_Var2 + 0x28);
        p_Var2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var2));
      } while (p_Var2 != (_Rb_tree_node_base *)&DAT_004c66ac);
    }
    goto LAB_00175e2e;
  }
  FUN_0017587c((uint *)((uint *)&local_38),(char *)(param_1));
  if (DAT_004c66b0 == (undefined1 *)0x0) {
joined_r0x00175e9c:
    if (local_38 == auStack_30) goto LAB_00175e9e;
    puVar8 = (undefined1 *)(&DAT_004c66ac);
LAB_00175e10:
    operator_delete(local_38);
    if (puVar8 == &DAT_004c66ac) {
LAB_00175e9e:
      printf("%s not found\n",param_1);
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
  }
  else {
    puVar8 = (undefined1 *)(&DAT_004c66ac);
    puVar6 = (undefined1 *)(DAT_004c66b0);
    do {
      uVar7 = *(uint *)(puVar6 + 0x14);
      uVar4 = uVar7;
      if (local_34 <= uVar7) {
        uVar4 = local_34;
      }
      if ((uVar4 == 0) || (iVar1 = memcmp(*(void **)(puVar6 + 0x10),local_38,uVar4), iVar1 == 0)) {
        iVar1 = uVar7 - local_34;
      }
      if (iVar1 < 0) {
        puVar5 = (undefined1 *)(*(undefined1 **)(puVar6 + 0xc));
      }
      else {
        puVar5 = (undefined1 *)(*(undefined1 **)(puVar6 + 8));
        puVar8 = (undefined1 *)(puVar6);
      }
      puVar6 = (undefined1 *)(puVar5);
    } while (puVar5 != (undefined1 *)0x0);
    if (puVar8 == &DAT_004c66ac) goto joined_r0x00175e9c;
    uVar7 = *(uint *)(puVar8 + 0x14);
    uVar4 = uVar7;
    if (local_34 <= uVar7) {
      uVar4 = local_34;
    }
    if ((uVar4 == 0) || (iVar1 = memcmp(local_38,*(void **)(puVar8 + 0x10),uVar4), iVar1 == 0)) {
      iVar1 = local_34 - uVar7;
    }
    if (iVar1 < 0) goto joined_r0x00175e9c;
    if (local_38 != auStack_30) goto LAB_00175e10;
  }
  if (*(int *)(puVar8 + 0x30) == 0) {
LAB_00175de8:
                    /* WARNING: Subroutine does not return */
    std____throw_bad_function_call();
  }
  (**(code **)(puVar8 + 0x34))(puVar8 + 0x28);
LAB_00175e2e:
                    /* WARNING: Subroutine does not return */
  exit(0);
}

