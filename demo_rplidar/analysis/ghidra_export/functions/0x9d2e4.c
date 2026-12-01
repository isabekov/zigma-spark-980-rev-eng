
_List_node_base * FUN_0009d2e4(int param_1,_List_node_base *param_2,int *param_3,int *param_4)

{
  _List_node_base *p_Var1;
  _List_node_base *p_Var2;
  int iVar3;
  _List_node_base *p_Var4;
  _List_node_base *local_24;
  _List_node_base *local_20;
  int local_1c;
  
  local_1c = 0;
  if (param_3 != param_4) {
    local_24 = (_List_node_base *)((_List_node_base *)&local_24);
    local_20 = (_List_node_base *)((_List_node_base *)&local_24);
    do {
      p_Var2 = (_List_node_base *)(operator_new(0x10));
      iVar3 = param_3[3];
      *(int *)(p_Var2 + 8) = param_3[2];
      *(int *)(p_Var2 + 0xc) = iVar3;
      std____detail___List_node_base___M_hook(p_Var2);
      p_Var2 = (_List_node_base *)(local_24);
      param_3 = (int *)((int *)*param_3);
      local_1c = local_1c + 1;
    } while (param_3 != param_4);
    if (local_24 != (_List_node_base *)&local_24) {
      std____detail___List_node_base___M_transfer(param_2,local_24);
      iVar3 = local_1c;
      local_1c = 0;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar3;
      p_Var1 = (_List_node_base *)(local_24);
      while (param_2 = (_List_node_base *)(p_Var2), p_Var1 != (_List_node_base *)&local_24) {
        p_Var4 = (_List_node_base *)(*(_List_node_base **)p_Var1);
        operator_delete(p_Var1);
        p_Var1 = (_List_node_base *)(p_Var4);
      }
    }
  }
  return (_List_node_base *)(param_2);
}

