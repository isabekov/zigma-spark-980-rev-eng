
void FUN_001bd154(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  _List_node_base *p_Var1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  p_Var1 = (_List_node_base *)(operator_new(0x24));
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  *(undefined4 *)(p_Var1 + 8) = *param_2;
  *(undefined4 *)(p_Var1 + 0xc) = uVar2;
  *(undefined4 *)(p_Var1 + 0x10) = uVar3;
  *(undefined4 *)(p_Var1 + 0x14) = uVar4;
  uVar2 = param_2[5];
  uVar3 = param_2[6];
  *(undefined4 *)(p_Var1 + 0x18) = param_2[4];
  *(undefined4 *)(p_Var1 + 0x1c) = uVar2;
  *(undefined4 *)(p_Var1 + 0x20) = uVar3;
  std____detail___List_node_base___M_hook(p_Var1);
  iVar6 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  p_Var1 = (_List_node_base *)(operator_new(0x24));
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  *(undefined4 *)(p_Var1 + 8) = *param_3;
  *(undefined4 *)(p_Var1 + 0xc) = uVar2;
  *(undefined4 *)(p_Var1 + 0x10) = uVar3;
  *(undefined4 *)(p_Var1 + 0x14) = uVar4;
  uVar2 = param_3[5];
  uVar3 = param_3[6];
  *(undefined4 *)(p_Var1 + 0x18) = param_3[4];
  *(undefined4 *)(p_Var1 + 0x1c) = uVar2;
  *(undefined4 *)(p_Var1 + 0x20) = uVar3;
  std____detail___List_node_base___M_hook(p_Var1);
  uVar2 = param_2[4];
  iVar5 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  *(undefined4 *)(iVar6 + 0x18) = uVar2;
  uVar2 = param_3[4];
  *(undefined4 **)(iVar6 + 0x14) = (undefined4 *)(param_3);
  *(undefined4 **)(iVar5 + 0x14) = (undefined4 *)(param_2);
  *(undefined4 *)(iVar5 + 0x18) = uVar2;
  *(int *)(param_2[4] + 0xc) = iVar6 + 8;
  param_2[4] = iVar5 + 8;
  *(int *)(param_3[4] + 0xc) = iVar5 + 8;
  param_3[4] = iVar6 + 8;
  return;
}

