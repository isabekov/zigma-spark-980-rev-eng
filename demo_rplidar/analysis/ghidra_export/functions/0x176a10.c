
int * FUN_00176a10(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  size_t __n;
  uint uVar4;
  void *__s2;
  uint uVar5;
  void *__s1;
  
  if (*(_Rb_tree_node_base **)(param_2 + 8) == (_Rb_tree_node_base *)0x0) {
    p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_2 + 4));
  }
  else {
    uVar5 = param_3[1];
    __s1 = (void *)((void *)*param_3);
    p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_2 + 8));
    while( true ) {
      uVar4 = *(uint *)(p_Var3 + 0x14);
      __s2 = (void *)(*(void **)(p_Var3 + 0x10));
      __n = uVar4;
      if (uVar5 <= uVar4) {
        __n = uVar5;
      }
      if ((__n == 0) || (iVar1 = memcmp(__s1,__s2,__n), iVar1 == 0)) {
        iVar1 = uVar5 - uVar4;
      }
      if (iVar1 < 0) {
        p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var3 + 8));
      }
      else {
        p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var3 + 0xc));
      }
      if (p_Var2 == (_Rb_tree_node_base *)0x0) break;
      p_Var3 = (_Rb_tree_node_base *)(p_Var2);
    }
    p_Var2 = (_Rb_tree_node_base *)(p_Var3);
    if (iVar1 >= 0) goto joined_r0x00176aae;
  }
  if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var3) {
    *param_1 = 0;
    param_1[1] = (int)p_Var3;
    return (int *)(param_1);
  }
  p_Var2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var3));
  uVar5 = param_3[1];
  uVar4 = *(uint *)(p_Var2 + 0x14);
  __s1 = (void *)((void *)*param_3);
  __s2 = (void *)(*(void **)(p_Var2 + 0x10));
  __n = uVar4;
  if (uVar5 <= uVar4) {
    __n = uVar5;
  }
joined_r0x00176aae:
  if ((__n == 0) || (iVar1 = memcmp(__s2,__s1,__n), iVar1 == 0)) {
    iVar1 = uVar4 - uVar5;
  }
  if (iVar1 < 0) {
    *param_1 = 0;
    param_1[1] = (int)p_Var3;
  }
  else {
    *param_1 = (int)p_Var2;
    param_1[1] = 0;
  }
  return (int *)(param_1);
}

