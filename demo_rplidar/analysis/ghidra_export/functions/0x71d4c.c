
void FUN_00071d4c(_List_node_base *param_1,int *param_2,int *param_3)

{
  _List_node_base *p_Var1;
  int iVar2;
  _List_node_base *p_Var3;
  int *piVar4;
  _List_node_base *local_24;
  _List_node_base *local_20;
  int local_1c;
  
  p_Var3 = (_List_node_base *)(*(_List_node_base **)param_1);
  p_Var1 = (_List_node_base *)(p_Var3);
  piVar4 = (int *)(param_2);
  if (param_2 != param_3 && param_1 != p_Var3) {
    do {
      param_2 = (int *)((int *)*piVar4);
      iVar2 = piVar4[3];
      p_Var3 = (_List_node_base *)(*(_List_node_base **)p_Var1);
      *(int *)(p_Var1 + 8) = piVar4[2];
      *(int *)(p_Var1 + 0xc) = iVar2;
      p_Var1 = (_List_node_base *)(p_Var3);
      piVar4 = (int *)(param_2);
    } while (param_1 != p_Var3 && param_2 != param_3);
  }
  if (param_3 == param_2) {
    if (param_1 != p_Var3) {
      do {
        p_Var1 = (_List_node_base *)(*(_List_node_base **)p_Var3);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
        std____detail___List_node_base___M_unhook();
        operator_delete(p_Var3);
        p_Var3 = (_List_node_base *)(p_Var1);
      } while (param_1 != p_Var1);
    }
  }
  else {
    local_1c = 0;
    local_24 = (_List_node_base *)((_List_node_base *)&local_24);
    local_20 = (_List_node_base *)((_List_node_base *)&local_24);
    do {
      p_Var1 = (_List_node_base *)(operator_new(0x10));
      iVar2 = param_2[3];
      *(int *)(p_Var1 + 8) = param_2[2];
      *(int *)(p_Var1 + 0xc) = iVar2;
      std____detail___List_node_base___M_hook(p_Var1);
      param_2 = (int *)((int *)*param_2);
      local_1c = local_1c + 1;
    } while (param_3 != param_2);
    if (local_24 != (_List_node_base *)&local_24) {
      std____detail___List_node_base___M_transfer(param_1,local_24);
      iVar2 = local_1c;
      local_1c = 0;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar2;
      p_Var1 = (_List_node_base *)(local_24);
      while (p_Var1 != (_List_node_base *)&local_24) {
        p_Var3 = (_List_node_base *)(*(_List_node_base **)p_Var1);
        operator_delete(p_Var1);
        p_Var1 = (_List_node_base *)(p_Var3);
      }
    }
  }
  return;
}

