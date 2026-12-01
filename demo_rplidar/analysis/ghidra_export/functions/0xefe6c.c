
_Rb_tree_node_base * FUN_000efe6c(int param_1,_Rb_tree_node_base *param_2,undefined4 *param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  _Rb_tree_node_base *p_Var4;
  uint uVar5;
  undefined4 *puVar6;
  void *__s2;
  _Rb_tree_node_base *p_Var7;
  uint uVar8;
  _Rb_tree_node_base *p_Var9;
  _Rb_tree_node_base *p_Var10;
  uint uVar11;
  _Rb_tree_node_base *local_3c;
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *local_2c;
  
  p_Var2 = (_Rb_tree_node_base *)(operator_new(0x40));
  puVar6 = (undefined4 *)((undefined4 *)*param_3);
  p_Var10 = (_Rb_tree_node_base *)(p_Var2 + 0x18);
  *(_Rb_tree_node_base **)(p_Var2 + 0x10) = (_Rb_tree_node_base *)(p_Var10);
  p_Var9 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)*puVar6);
  p_Var7 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)puVar6[1]);
  if (p_Var9 != (_Rb_tree_node_base *)-(int)p_Var7 && p_Var9 == (_Rb_tree_node_base *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_30 = (_Rb_tree_node_base *)(p_Var7);
  if (p_Var7 < (_Rb_tree_node_base *)0x10) {
    p_Var4 = (_Rb_tree_node_base *)(p_Var10);
    if (p_Var7 == (_Rb_tree_node_base *)0x1) {
      p_Var2[0x18] = *p_Var9;
    }
    else if (p_Var7 != (_Rb_tree_node_base *)0x0) {
      goto LAB_000f0020;
    }
  }
  else {
    p_Var4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)
             std____cxx11__string___M_create((uint *)(p_Var2 + 0x10),(uint)&local_30));
    *(_Rb_tree_node_base **)(p_Var2 + 0x10) = (_Rb_tree_node_base *)(p_Var4);
    *(_Rb_tree_node_base **)(p_Var2 + 0x18) = (_Rb_tree_node_base *)(local_30);
LAB_000f0020:
    memcpy(p_Var4,p_Var9,(size_t)p_Var7);
    p_Var4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 0x10));
  }
  p_Var7 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_1 + 4));
  *(_Rb_tree_node_base **)(p_Var2 + 0x14) = (_Rb_tree_node_base *)(local_30);
  p_Var4[(int)local_30] = (_Rb_tree_node_base)0x0;
  *(undefined4 *)(p_Var2 + 0x2c) = 0;
  p_Var2[0x30] = (_Rb_tree_node_base)0x0;
  *(_Rb_tree_node_base **)(p_Var2 + 0x28) = (_Rb_tree_node_base *)(p_Var2 + 0x30);
  if (p_Var7 == param_2) {
    if (*(int *)(param_1 + 0x14) != 0) {
      p_Var9 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x10));
      uVar8 = *(uint *)(p_Var2 + 0x14);
      uVar11 = *(uint *)(p_Var9 + 0x14);
      uVar5 = uVar11;
      if (uVar8 <= uVar11) {
        uVar5 = uVar8;
      }
      if ((uVar5 == 0) ||
         (iVar3 = memcmp(*(void **)(p_Var9 + 0x10),*(void **)(p_Var2 + 0x10),uVar5), iVar3 == 0)) {
        iVar3 = uVar11 - uVar8;
      }
      if (iVar3 < 0) {
LAB_000f008e:
        local_2c = (_Rb_tree_node_base *)(p_Var9);
        p_Var9 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
        goto LAB_000effbe;
      }
    }
LAB_000f004e:
    FUN_000efdb4((int *)((int *)&local_30),(int)(param_1),(undefined4 *)((undefined4 *)(p_Var2 + 0x10)));
    p_Var9 = (_Rb_tree_node_base *)(local_30);
    if (local_2c == (_Rb_tree_node_base *)0x0) {
      local_3c = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 0x10));
      param_2 = (_Rb_tree_node_base *)(local_30);
LAB_000eff24:
      if (p_Var10 != local_3c) {
        operator_delete(local_3c);
      }
      operator_delete(p_Var2);
      return (_Rb_tree_node_base *)(param_2);
    }
LAB_000effbe:
    bVar1 = true;
    if (p_Var9 != (_Rb_tree_node_base *)0x0 || p_Var7 == local_2c) goto LAB_000efffa;
    uVar8 = *(uint *)(p_Var2 + 0x14);
    local_3c = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 0x10));
    p_Var9 = (_Rb_tree_node_base *)(local_2c);
  }
  else {
    uVar8 = *(uint *)(p_Var2 + 0x14);
    uVar11 = *(uint *)(param_2 + 0x14);
    local_3c = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 0x10));
    uVar5 = uVar8;
    if (uVar11 <= uVar8) {
      uVar5 = uVar11;
    }
    __s2 = (void *)(*(void **)(param_2 + 0x10));
    if (uVar5 == 0) {
      if (-1 < (int)(uVar8 - uVar11)) {
LAB_000eff42:
        iVar3 = uVar11 - uVar8;
        goto joined_r0x000eff48;
      }
LAB_000eff88:
      p_Var9 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0xc));
      if (p_Var9 == param_2) {
        local_2c = (_Rb_tree_node_base *)(param_2);
      }
      else {
        p_Var9 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(param_2));
        uVar11 = *(uint *)(p_Var9 + 0x14);
        uVar5 = uVar8;
        if (uVar11 <= uVar8) {
          uVar5 = uVar11;
        }
        if ((uVar5 == 0) || (iVar3 = memcmp(*(void **)(p_Var9 + 0x10),local_3c,uVar5), iVar3 == 0))
        {
          iVar3 = uVar11 - uVar8;
        }
        if (-1 < iVar3) goto LAB_000f004e;
        if (*(int *)(p_Var9 + 0xc) == 0) goto LAB_000f008e;
        local_2c = (_Rb_tree_node_base *)(param_2);
        p_Var9 = (_Rb_tree_node_base *)(param_2);
      }
      goto LAB_000effbe;
    }
    iVar3 = memcmp(local_3c,__s2,uVar5);
    if (iVar3 == 0) {
      iVar3 = uVar8 - uVar11;
    }
    if (iVar3 < 0) goto LAB_000eff88;
    iVar3 = memcmp(__s2,local_3c,uVar5);
    if (iVar3 == 0) goto LAB_000eff42;
joined_r0x000eff48:
    if (-1 < iVar3) goto LAB_000eff24;
    p_Var9 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x10));
    if (*(_Rb_tree_node_base **)(param_1 + 0x10) != param_2) {
      p_Var9 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(param_2));
      uVar11 = *(uint *)(p_Var9 + 0x14);
      uVar5 = uVar8;
      if (uVar11 <= uVar8) {
        uVar5 = uVar11;
      }
      if ((uVar5 == 0) || (iVar3 = memcmp(local_3c,*(void **)(p_Var9 + 0x10),uVar5), iVar3 == 0)) {
        iVar3 = uVar8 - uVar11;
      }
      if (-1 < iVar3) goto LAB_000f004e;
      local_2c = (_Rb_tree_node_base *)(p_Var9);
      if (*(int *)(param_2 + 0xc) != 0) goto LAB_000effbe;
      p_Var9 = (_Rb_tree_node_base *)(param_2);
    }
  }
  uVar11 = *(uint *)(p_Var9 + 0x14);
  uVar5 = uVar8;
  if (uVar11 <= uVar8) {
    uVar5 = uVar11;
  }
  if ((uVar5 == 0) || (iVar3 = memcmp(local_3c,*(void **)(p_Var9 + 0x10),uVar5), iVar3 == 0)) {
    iVar3 = uVar8 - uVar11;
  }
  bVar1 = SUB41((uint)iVar3 >> 0x1f,0);
  local_2c = (_Rb_tree_node_base *)(p_Var9);
LAB_000efffa:
  std___Rb_tree_insert_and_rebalance(bVar1,p_Var2,local_2c,p_Var7);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return (_Rb_tree_node_base *)(p_Var2);
}

