
void FUN_0018f158(_List_node_base *param_1,_List_node_base *param_2)

{
  int iVar1;
  _List_node_base *p_Var2;
  int iVar3;
  _List_node_base *p_Var4;
  _List_node_base *p_Var5;
  
  if (param_2 == param_1) {
    return;
  }
  p_Var5 = (_List_node_base *)(*(_List_node_base **)param_1);
  p_Var4 = (_List_node_base *)(*(_List_node_base **)param_2);
LAB_0018f166:
  if (param_1 == p_Var5 || param_2 == p_Var4) {
LAB_0018f18c:
    if (param_2 != p_Var4) {
      std____detail___List_node_base___M_transfer(param_1,p_Var4);
    }
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + *(int *)(param_2 + 8);
    *(undefined4 *)(param_2 + 8) = 0;
    return;
  }
  do {
    iVar3 = *(int *)(p_Var4 + 0x2c);
    if (iVar3 < 0) {
      iVar1 = *(int *)(p_Var5 + 0x2c);
      if (iVar1 < iVar3) goto LAB_0018f1ae;
    }
    else {
      iVar1 = *(int *)(p_Var5 + 0x2c);
      if ((iVar1 < 0) || (iVar3 < iVar1)) {
LAB_0018f1ae:
        p_Var2 = (_List_node_base *)(*(_List_node_base **)p_Var4);
        std____detail___List_node_base___M_transfer(p_Var5,p_Var4);
        p_Var4 = (_List_node_base *)(p_Var2);
        goto LAB_0018f166;
      }
    }
    if ((iVar3 == iVar1) &&
       (iVar3 = strcmp(*(char **)(p_Var4 + 0x38),*(char **)(p_Var5 + 0x38)), iVar3 < 0)) break;
    p_Var5 = (_List_node_base *)(*(_List_node_base **)p_Var5);
    if (param_1 == p_Var5 || param_2 == p_Var4) goto LAB_0018f18c;
  } while( true );
  p_Var2 = (_List_node_base *)(*(_List_node_base **)p_Var4);
  std____detail___List_node_base___M_transfer(p_Var5,p_Var4);
  p_Var4 = (_List_node_base *)(p_Var2);
  goto LAB_0018f166;
}

