
void FUN_000a7168(int *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  ostream *poVar5;
  _Rb_tree_node_base *p_Var6;
  char *pcVar7;
  float fVar8;
  undefined1 auStack_60 [4];
  _Rb_tree_node_base a_Stack_5c [4];
  void *local_58;
  _Rb_tree_node_base *local_54;
  _Rb_tree_node_base *local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [4];
  _Rb_tree_node_base a_Stack_44 [4];
  void *local_40;
  _Rb_tree_node_base *local_3c;
  _Rb_tree_node_base *local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  void *local_28;
  _Rb_tree_node_base *local_24;
  _Rb_tree_node_base *local_20;
  undefined4 local_1c;
  
  if ((param_1[0x22] != 0) &&
     (iVar4 = (*(code *)param_1[0x23])(param_1 + 0x20), param_1[0x19] != iVar4)) {
    param_1[0x19] = iVar4;
    *(undefined1 *)(param_1 + 0x18) = 0;
    ceres_24f8a8((undefined4 *)(&uStack_30),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp")
                 ,(undefined4)(0x169));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&uStack_30)));
    std____ostream_insert_char_std__char_traits_char(poVar5,"clean_mode",10);
    std__ostream___M_insert_unsigned_long((ulong)poVar5);
    ceres_24ff84((undefined4 *)(&uStack_30));
  }
  if ((char)param_1[0x18] != '\0') {
    return;
  }
  FUN_000a6c84((int *)(param_1));
  fVar8 = FUN_000a2ae0();
  FUN_000a5070(fVar8 / 2000.0,(int)((int)auStack_60),(int)((int)param_1));
  for (; local_54 != a_Stack_5c; local_54 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(local_54)))
  {
    iVar4 = param_1[0x34] * ((int)*(short *)(local_54 + 0x12) - param_1[0x33]) +
            ((int)*(short *)(local_54 + 0x10) - param_1[0x32]);
    *(byte *)(param_1[0x2f] + iVar4) = *(byte *)(param_1[0x2f] + iVar4) | 8;
  }
  FUN_000a5da8(0.005,(int)((int)auStack_48),(int *)(param_1));
  FUN_0002fc74((undefined4)(auStack_60),(void *)(local_58));
  uVar2 = local_34;
  local_58 = (void *)((void *)0x0);
  local_4c = 0;
  local_54 = (_Rb_tree_node_base *)(a_Stack_5c);
  local_50 = (_Rb_tree_node_base *)(a_Stack_5c);
  if (local_40 != (void *)0x0) {
    local_58 = (void *)(local_40);
    local_54 = (_Rb_tree_node_base *)(local_3c);
    local_50 = (_Rb_tree_node_base *)(local_38);
    *(_Rb_tree_node_base **)((int)local_40 + 4) = (_Rb_tree_node_base *)(a_Stack_5c);
    local_40 = (void *)((void *)0x0);
    local_34 = 0;
    local_3c = (_Rb_tree_node_base *)(a_Stack_44);
    local_4c = uVar2;
    local_38 = (_Rb_tree_node_base *)(local_3c);
  }
  FUN_0002fc74((undefined4)(auStack_48),(void *)((void *)0x0));
  for (p_Var6 = (_Rb_tree_node_base *)(local_54); p_Var6 != a_Stack_5c;
      p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var6))) {
    iVar4 = param_1[0x34] * ((int)*(short *)(p_Var6 + 0x12) - param_1[0x33]) +
            ((int)*(short *)(p_Var6 + 0x10) - param_1[0x32]);
    *(byte *)(param_1[0x2f] + iVar4) = *(byte *)(param_1[0x2f] + iVar4) | 1;
  }
  local_28 = (void *)((void *)0x0);
  local_2c = 0;
  local_1c = 0;
  local_24 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_2c);
  local_20 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_2c);
  FUN_0002fc74((undefined4)(auStack_60),(void *)(local_58));
  local_58 = (void *)((void *)0x0);
  local_4c = 0;
  local_54 = (_Rb_tree_node_base *)(a_Stack_5c);
  local_50 = (_Rb_tree_node_base *)(a_Stack_5c);
  if (local_28 != (void *)0x0) {
    local_58 = (void *)(local_28);
    local_54 = (_Rb_tree_node_base *)(local_24);
    local_50 = (_Rb_tree_node_base *)(local_20);
    *(_Rb_tree_node_base **)((int)local_28 + 4) = (_Rb_tree_node_base *)(a_Stack_5c);
    local_28 = (void *)((void *)0x0);
    local_4c = local_1c;
    local_1c = 0;
    local_24 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_2c);
    local_20 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_2c);
  }
  FUN_0002fc74((undefined4)(&uStack_30),(void *)((void *)0x0));
  fVar8 = FUN_000a2ae0();
  FUN_000a5da8(fVar8 / 2000.0,(int)((int)&uStack_30),(int *)(param_1));
  FUN_0002fc74((undefined4)(auStack_60),(void *)(local_58));
  local_58 = (void *)((void *)0x0);
  local_4c = 0;
  local_54 = (_Rb_tree_node_base *)(a_Stack_5c);
  local_50 = (_Rb_tree_node_base *)(a_Stack_5c);
  if (local_28 != (void *)0x0) {
    local_58 = (void *)(local_28);
    local_54 = (_Rb_tree_node_base *)(local_24);
    local_50 = (_Rb_tree_node_base *)(local_20);
    *(_Rb_tree_node_base **)((int)local_28 + 4) = (_Rb_tree_node_base *)(a_Stack_5c);
    local_28 = (void *)((void *)0x0);
    local_4c = local_1c;
    local_1c = 0;
    local_24 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_2c);
    local_20 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_2c);
  }
  FUN_0002fc74((undefined4)(&uStack_30),(void *)((void *)0x0));
  for (p_Var6 = (_Rb_tree_node_base *)(local_54); p_Var6 != a_Stack_5c;
      p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var6))) {
    iVar4 = param_1[0x34] * ((int)*(short *)(p_Var6 + 0x12) - param_1[0x33]) +
            ((int)*(short *)(p_Var6 + 0x10) - param_1[0x32]);
    *(byte *)(param_1[0x2f] + iVar4) = *(byte *)(param_1[0x2f] + iVar4) | 2;
  }
  pcVar7 = (char *)((char *)param_1[0x30]);
  pcVar3 = (char *)((char *)param_1[0x2f]);
  while (pcVar1 = (char *)(pcVar3), pcVar7 != pcVar1) {
    pcVar3 = (char *)(pcVar1 + 1);
    if (*pcVar1 == '\x02') {
      *pcVar1 = '\x06';
    }
  }
  *(undefined1 *)(param_1 + 0x18) = 1;
  FUN_0002fc74((undefined4)(auStack_60),(void *)(local_58));
  return;
}

