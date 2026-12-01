
/* WARNING: Removing unreachable block (ram,0x000c3400) */

undefined4 FUN_000c328c(undefined4 param_1,int *param_2,int param_3,void *param_4)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  ostream *poVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 auStack_f0 [2];
  _Rb_tree_node_base *local_e8;
  _Rb_tree_node_base *local_e4;
  _Rb_tree_node_base *local_e0;
  _Rb_tree_node_base *local_dc;
  _Rb_tree_node_base *local_d8;
  _Rb_tree_node_base *local_d4;
  undefined1 auStack_d0 [8];
  void *local_c8;
  undefined1 auStack_b8 [120];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (*(code **)(*param_2 + 0x28) == MapBuilder_vf10 + 1) {
    piVar7 = (int *)((int *)param_2[0x70]);
  }
  else {
    piVar7 = (int *)((int *)(**(code **)(*param_2 + 0x28))(param_2));
  }
  (**(code **)(*piVar7 + 0xc))(auStack_d0);
  FUN_00034668((int *)((int *)&local_e8),(int)((int)auStack_d0),(int)(param_3));
  FUN_00034668((int *)((int *)&local_dc),(int)((int)auStack_d0),(int)(param_3 + 1));
  if (local_e4 == local_e8) {
    p_Var2 = (_Rb_tree_node_base *)(local_dc);
LAB_000c33cc:
    local_dc = (_Rb_tree_node_base *)(p_Var2);
    if (local_e8 != local_dc) {
LAB_000c32f0:
      while ((local_dc == local_d8 || (*(_Rb_tree_node_base **)(local_dc + 0x24) == local_d4))) {
        local_dc = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(local_dc));
        local_d4 = (_Rb_tree_node_base *)(local_dc + 0x1c);
      }
      iVar3 = std___Rb_tree_decrement(local_d4);
      uVar10 = *(undefined4 *)(local_dc + 0x10);
      uVar9 = *(undefined4 *)(iVar3 + 0x10);
      puVar4 = (undefined4 *)(operator_new(0xc));
      piVar7 = (int *)(*(int **)(iVar3 + 0x24));
      puVar4[2] = iVar3 + 0x20;
      *puVar4 = uVar10;
      puVar4[1] = uVar9;
      iVar3 = *(int *)(iVar3 + 0x20);
      if (piVar7 != (int *)0x0) {
        piVar8 = (int *)(piVar7 + 1);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar8);
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = *piVar8 + 1;
        DataMemoryBarrier(0x1b);
      }
      operator_delete_ov2(puVar4,0xc);
      (**(code **)(**(int **)(iVar3 + 0x58) + 0x1c))(auStack_b8);
      memcpy(param_4,auStack_b8,0x78);
      pvVar5 = (void *)(*(void **)((int)param_4 + 0x78));
      *(undefined4 *)((int)param_4 + 0x78) = local_40;
      *(undefined4 *)((int)param_4 + 0x7c) = local_3c;
      local_40 = 0;
      *(undefined4 *)((int)param_4 + 0x80) = local_38;
      local_3c = 0;
      local_38 = 0;
      if (pvVar5 != (void *)0x0) {
        operator_delete(pvVar5);
      }
      pvVar5 = (void *)(*(void **)((int)param_4 + 0x84));
      *(undefined4 *)((int)param_4 + 0x84) = local_34;
      *(undefined4 *)((int)param_4 + 0x88) = local_30;
      local_34 = 0;
      *(undefined4 *)((int)param_4 + 0x8c) = local_2c;
      local_30 = 0;
      local_2c = 0;
      if (pvVar5 != (void *)0x0) {
        operator_delete(pvVar5);
      }
      uVar9 = 1;
      FUN_0002a948((int)((int)auStack_b8));
      if (piVar7 != (int *)0x0) {
        uVar9 = 1;
        FUN_0002eee8((int *)(piVar7));
      }
      goto LAB_000c33ba;
    }
  }
  else {
    p_Var2 = (_Rb_tree_node_base *)(local_d8);
    if (local_dc == local_d8) goto LAB_000c33cc;
    if ((local_dc != local_e8) || (local_e0 != local_d4)) goto LAB_000c32f0;
  }
  ceres_24f8a8((undefined4 *)(auStack_f0),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x16a2));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_f0)));
  std__operator(poVar6," submap NULL");
  uVar9 = 0;
  ceres_24ff84((undefined4 *)(auStack_f0));
LAB_000c33ba:
  FUN_0003c440((undefined4)(auStack_d0),(void *)(local_c8));
  return uVar9;
}

