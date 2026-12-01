
/* WARNING: Removing unreachable block (ram,0x0018e138) */

undefined4 FUN_0018dffc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  undefined4 uVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  uint __n;
  undefined1 *__src;
  int local_44;
  int *local_40;
  uint local_3c;
  uint *local_38;
  uint local_34;
  uint local_30 [4];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cf914);
  if (iVar1 != 0) {
LAB_0018e16c:
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  if ((*(_Rb_tree_node_base **)&DAT_004cf904) == (_Rb_tree_node_base *)0x0) {
code_r0x0018e0d8:
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cf914);
    return 0;
  }
  p_Var2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&DAT_004cf900);
  p_Var4 = (_Rb_tree_node_base *)((*(_Rb_tree_node_base **)&DAT_004cf904));
  do {
    if (*(int *)(p_Var4 + 0x10) < param_1) {
      p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 0xc));
    }
    else {
      p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 8));
      p_Var2 = (_Rb_tree_node_base *)(p_Var4);
    }
    p_Var4 = (_Rb_tree_node_base *)(p_Var5);
  } while (p_Var5 != (_Rb_tree_node_base *)0x0);
  if ((p_Var2 == (_Rb_tree_node_base *)&DAT_004cf900) || (param_1 < *(int *)(p_Var2 + 0x10)))
  goto code_r0x0018e0d8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cf914);
  local_44 = param_1;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cf914);
  if (iVar1 != 0) goto LAB_0018e16c;
  if ((*(_Rb_tree_node_base **)&DAT_004cf904) == (_Rb_tree_node_base *)0x0) {
    p_Var2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&DAT_004cf900);
LAB_0018e09e:
    local_40 = (int *)(&local_44);
    p_Var2 = (_Rb_tree_node_base *)(FUN_0018db94((int)(0x4cf8fc),(_Rb_tree_node_base *)(p_Var2),(undefined4 *)(&local_40)));
  }
  else {
    p_Var2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&DAT_004cf900);
    p_Var4 = (_Rb_tree_node_base *)((*(_Rb_tree_node_base **)&DAT_004cf904));
    do {
      if (*(int *)(p_Var4 + 0x10) < local_44) {
        p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 0xc));
      }
      else {
        p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 8));
        p_Var2 = (_Rb_tree_node_base *)(p_Var4);
      }
      p_Var4 = (_Rb_tree_node_base *)(p_Var5);
    } while (p_Var5 != (_Rb_tree_node_base *)0x0);
    if ((p_Var2 == (_Rb_tree_node_base *)&DAT_004cf900) || (local_44 < *(int *)(p_Var2 + 0x10)))
    goto LAB_0018e09e;
  }
  __src = (undefined1 *)(*(undefined1 **)(p_Var2 + 0x14));
  __n = *(uint *)(p_Var2 + 0x18);
  local_38 = (uint *)(local_30);
  if (__src != (undefined1 *)-__n && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_3c = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      local_30[0] = CONCAT31(local_30[0]._1_3_,*__src);
      goto LAB_0018e0fa;
    }
    if (__n == 0) goto LAB_0018e0fa;
  }
  else {
    local_38 = (uint *)((uint *)std____cxx11__string___M_create((uint *)&local_38,(uint)&local_3c));
    local_30[0] = local_3c;
  }
  memcpy(local_38,__src,__n);
LAB_0018e0fa:
  *(undefined1 *)((int)local_38 + local_3c) = 0;
  local_34 = local_3c;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cf914);
  uVar3 = FUN_0018da74((char *)((char *)local_38),(undefined4)(param_2),(undefined4)(param_3));
  if (local_38 == local_30) {
    return uVar3;
  }
  operator_delete(local_38);
  return uVar3;
}

