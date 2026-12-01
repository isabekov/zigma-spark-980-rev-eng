
void FUN_001a01b0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  float __y;
  float fVar3;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float fStack_1c;
  
  __y = BITCAST(float, param_2[4]);
  if (__y < 0.0) {
    fVar3 = -__y;
  }
  else {
    fVar3 = __y;
  }
  if (1e-06 <= fVar3) {
    __y = atan2f(__y,BITCAST(float, param_2[2]));
  }
  else if (BITCAST(float, param_2[2]) < 0.0) {
    __y = 3.1415927 - __y;
  }
  fStack_1c = __y;
  (**(code **)(*param_1 + 0xc))(param_1,&fStack_1c);
  local_20 = *param_2;
  (**(code **)(*param_1 + 0xc))(param_1,&local_20);
  local_20 = param_2[1];
  (**(code **)(*param_1 + 0xc))(param_1,&local_20);
  FUN_0019ffc0((int *)(param_1),(int *)(param_2 + 6));
  local_2c = param_2[0x13];
  (**(code **)(*param_1 + 0xc))(param_1,&local_2c);
  p_Var2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)param_2[0x11]);
  if (p_Var2 != (_Rb_tree_node_base *)(param_2 + 0xf)) {
    while (iVar1 = (**(code **)*param_1)(param_1), iVar1 != 0) {
      local_28 = *(undefined4 *)(p_Var2 + 0x10);
      (**(code **)(*param_1 + 0xc))(param_1,&local_28);
      local_24 = *(undefined4 *)(p_Var2 + 0x14);
      (**(code **)(*param_1 + 0xc))(param_1,&local_24);
      p_Var2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var2));
      if (p_Var2 == (_Rb_tree_node_base *)(param_2 + 0xf)) {
        return;
      }
    }
  }
  return;
}

