
void FUN_0018693c(undefined4 param_1,int param_2,undefined4 *param_3,int *param_4,int param_5)

{
  _Rb_tree_node_base *p_Var1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  void *local_58 [3];
  void *local_4c [3];
  void *local_40 [3];
  void *local_34;
  undefined4 local_30;
  
  puVar5 = (undefined4 *)(param_3);
  if (param_2 == 0) {
    puVar5 = (undefined4 *)((undefined4 *)0x0);
  }
  uVar4 = *(undefined4 *)(param_2 + 0x14);
  uVar2 = *(undefined4 *)(param_2 + 0x18);
  uVar3 = *(undefined4 *)(param_2 + 4);
  puVar5[1] = *(undefined4 *)(param_2 + 0x10);
  puVar5[2] = uVar4;
  puVar5[3] = uVar2;
  *puVar5 = uVar3;
  *(undefined1 *)(puVar5 + 4) = 0;
  *(undefined1 *)((int)puVar5 + 0x11) = 0;
  FUN_0017f850((undefined4 *)(local_58),(int *)((int *)(param_2 + 0x34)));
  FUN_0017f850((undefined4 *)(local_4c),(int *)((int *)(param_2 + 0x28)));
  local_34 = (void *)((void *)param_3[1]);
  local_30 = param_3[2];
  p_Var1 = (_Rb_tree_node_base *)(FUN_001843f8((int)(param_5),(int *)((int *)&local_34)));
  *(undefined4 *)p_Var1 = 2;
  FUN_0017f850((undefined4 *)(local_40),(int *)((int *)local_58));
  FUN_0017f850((undefined4 *)(&local_34),(int *)((int *)local_4c));
  FUN_001863f0((undefined4)(param_1),(int)((int)param_3),(int *)((int *)local_40),(int *)((int *)&local_34),(int *)(param_4),(int)(param_5));
  if (local_34 != (void *)0x0) {
    operator_delete(local_34);
  }
  if (local_40[0] != (void *)0x0) {
    operator_delete(local_40[0]);
  }
  if (local_4c[0] != (void *)0x0) {
    operator_delete(local_4c[0]);
  }
  if (local_58[0] != (void *)0x0) {
    operator_delete(local_58[0]);
  }
  return;
}

