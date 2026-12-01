
uint * FUN_000de424(uint *param_1,undefined4 *param_2)

{
  size_t sVar1;
  size_t *psVar2;
  void *pvVar3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  uint *__dest;
  _Rb_tree_node_base *extraout_r3;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *extraout_r3_00;
  _Rb_tree_node_base *extraout_r3_01;
  _Rb_tree_node_base *extraout_r3_02;
  _Rb_tree_node_base *extraout_r3_03;
  _Rb_tree_node_base *extraout_r3_04;
  _Rb_tree_node_base *extraout_r3_05;
  _Rb_tree_node_base *extraout_r3_06;
  _Rb_tree_node_base *extraout_r3_07;
  _Rb_tree_node_base *extraout_r3_08;
  _Rb_tree_node_base *extraout_r3_09;
  int *piVar7;
  int *piVar8;
  _Rb_tree_node_base *p_Var9;
  int *unaff_r7;
  _Rb_tree_node_base *p_Var10;
  int *piVar11;
  _Rb_tree_node_base *p_Var12;
  bool bVar13;
  _Rb_tree_node_base *local_15c;
  uint local_150;
  size_t local_14c;
  int aiStack_148 [2];
  int aiStack_140 [2];
  int aiStack_138 [2];
  int aiStack_130 [2];
  int aiStack_128 [2];
  int aiStack_120 [2];
  int aiStack_118 [2];
  int aiStack_110 [2];
  int aiStack_108 [2];
  int aiStack_100 [2];
  int aiStack_f8 [2];
  _Rb_tree_node_base a_Stack_f0 [4];
  undefined4 local_ec;
  _Rb_tree_node_base *local_e8;
  _Rb_tree_node_base *local_e4;
  _Rb_tree_node_base *local_e0;
  _Rb_tree_node_base *local_dc;
  int iStack_d8;
  undefined4 local_d4;
  void *local_d0;
  _Rb_tree_node_base *local_cc;
  _Rb_tree_node_base *local_c8;
  undefined4 local_c4;
  size_t *local_c0;
  size_t local_bc;
  size_t local_b8 [4];
  char local_a8 [132];
  
  piVar7 = (int *)((int *)*param_2);
  piVar8 = (int *)((int *)param_2[1]);
  bVar13 = piVar8 != piVar7;
  local_e8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  local_dc = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  if (bVar13) {
    unaff_r7 = (int *)(aiStack_148);
  }
  local_ec = 0;
  local_e4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_ec);
  local_e0 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_ec);
  p_Var6 = (_Rb_tree_node_base *)(a_Stack_f0);
  while (bVar13) {
    FUN_00032670((int *)(unaff_r7),(int)((int)a_Stack_f0),(int *)(piVar7),(_Rb_tree_node_base *)(p_Var6));
    piVar7 = (int *)(piVar7 + 8);
    bVar13 = piVar8 != piVar7;
    p_Var6 = (_Rb_tree_node_base *)(extraout_r3);
  }
  local_15c = (_Rb_tree_node_base *)(a_Stack_f0);
  piVar8 = (int *)((int *)param_2[3]);
  piVar11 = (int *)((int *)param_2[4]);
  p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  local_cc = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_d4);
  local_c8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_d4);
  local_d0 = (void *)((void *)0x0);
  local_c4 = 0;
  if (piVar8 == piVar11) {
    piVar7 = (int *)(&iStack_d8);
  }
  local_d4 = 0;
  if (piVar8 != piVar11) {
    piVar7 = (int *)(&iStack_d8);
    do {
      FUN_00032670((int *)(aiStack_140),(int)((int)piVar7),(int *)(piVar8),(_Rb_tree_node_base *)(p_Var6));
      FUN_00032670((int *)(aiStack_138),(int)((int)piVar7),(int *)(piVar8 + 1),(_Rb_tree_node_base *)(extraout_r3_00));
      piVar8 = (int *)(piVar8 + 8);
      p_Var6 = (_Rb_tree_node_base *)(extraout_r3_01);
    } while (piVar11 != piVar8);
  }
  piVar8 = (int *)((int *)param_2[6]);
  piVar11 = (int *)((int *)param_2[7]);
  if (piVar11 != piVar8) {
    do {
      FUN_00032670((int *)(aiStack_130),(int)((int)piVar7),(int *)(piVar8),(_Rb_tree_node_base *)(p_Var6));
      FUN_00032670((int *)(aiStack_128),(int)((int)piVar7),(int *)(piVar8 + 1),(_Rb_tree_node_base *)(extraout_r3_02));
      piVar8 = (int *)(piVar8 + 8);
      p_Var6 = (_Rb_tree_node_base *)(extraout_r3_03);
    } while (piVar11 != piVar8);
  }
  piVar8 = (int *)((int *)param_2[0xc]);
  piVar11 = (int *)((int *)param_2[0xd]);
  if (piVar11 != piVar8) {
    do {
      FUN_00032670((int *)(aiStack_120),(int)((int)piVar7),(int *)(piVar8),(_Rb_tree_node_base *)(p_Var6));
      FUN_00032670((int *)(aiStack_118),(int)((int)piVar7),(int *)(piVar8 + 1),(_Rb_tree_node_base *)(extraout_r3_04));
      piVar8 = (int *)(piVar8 + 8);
      p_Var6 = (_Rb_tree_node_base *)(extraout_r3_05);
    } while (piVar11 != piVar8);
  }
  piVar8 = (int *)((int *)param_2[0xf]);
  piVar11 = (int *)((int *)param_2[0x10]);
  if (piVar11 != piVar8) {
    do {
      FUN_00032670((int *)(aiStack_110),(int)((int)piVar7),(int *)(piVar8),(_Rb_tree_node_base *)(p_Var6));
      FUN_00032670((int *)(aiStack_108),(int)((int)piVar7),(int *)(piVar8 + 1),(_Rb_tree_node_base *)(extraout_r3_06));
      piVar8 = (int *)(piVar8 + 8);
      p_Var6 = (_Rb_tree_node_base *)(extraout_r3_07);
    } while (piVar11 != piVar8);
  }
  piVar8 = (int *)((int *)param_2[0x12]);
  piVar11 = (int *)((int *)param_2[0x13]);
  if (piVar11 != piVar8) {
    do {
      FUN_00032670((int *)(aiStack_100),(int)((int)piVar7),(int *)(piVar8),(_Rb_tree_node_base *)(p_Var6));
      FUN_00032670((int *)(aiStack_f8),(int)((int)piVar7),(int *)(piVar8 + 1),(_Rb_tree_node_base *)(extraout_r3_08));
      piVar8 = (int *)(piVar8 + 8);
      p_Var6 = (_Rb_tree_node_base *)(extraout_r3_09);
    } while (piVar11 != piVar8);
  }
  if (local_cc != (_Rb_tree_node_base *)&local_d4) {
    p_Var6 = (_Rb_tree_node_base *)(local_cc);
LAB_000de576:
    iVar5 = *(int *)(p_Var6 + 0x10);
    if (local_e8 != (_Rb_tree_node_base *)0x0) {
      p_Var4 = (_Rb_tree_node_base *)(local_e8);
      p_Var10 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_ec);
LAB_000de584:
      do {
        p_Var9 = (_Rb_tree_node_base *)(p_Var4);
        if (iVar5 <= *(int *)(p_Var9 + 0x10)) {
          if (iVar5 < *(int *)(p_Var9 + 0x10)) goto code_r0x000de6a8;
          p_Var4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var9 + 8));
          p_Var12 = (_Rb_tree_node_base *)(p_Var9);
          while (p_Var4 != (_Rb_tree_node_base *)0x0) {
            if (*(int *)(p_Var4 + 0x10) < iVar5) {
              p_Var4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 0xc));
            }
            else {
              p_Var4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 8));
              p_Var12 = (_Rb_tree_node_base *)(p_Var4);
            }
          }
          if (*(_Rb_tree_node_base **)(p_Var9 + 0xc) != (_Rb_tree_node_base *)0x0) {
            p_Var4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var9 + 0xc));
            do {
              if (iVar5 < *(int *)(p_Var4 + 0x10)) {
                p_Var9 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 8));
                p_Var10 = (_Rb_tree_node_base *)(p_Var4);
              }
              else {
                p_Var9 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 0xc));
              }
              p_Var4 = (_Rb_tree_node_base *)(p_Var9);
            } while (p_Var9 != (_Rb_tree_node_base *)0x0);
          }
          if (local_e4 == p_Var12 && p_Var10 == (_Rb_tree_node_base *)&local_ec) goto LAB_000de5aa;
          while (p_Var12 != p_Var10) {
            p_Var4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var12));
            pvVar3 = (void *)((void *)std___Rb_tree_rebalance_for_erase
                                       (p_Var12,(_Rb_tree_node_base *)&local_ec));
            operator_delete(pvVar3);
            local_dc = (_Rb_tree_node_base *)(local_dc + -1);
            p_Var12 = (_Rb_tree_node_base *)(p_Var4);
          }
          goto LAB_000de5bc;
        }
        p_Var12 = (_Rb_tree_node_base *)(p_Var9 + 0xc);
        p_Var4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)p_Var12);
        p_Var9 = (_Rb_tree_node_base *)(p_Var10);
      } while (*(_Rb_tree_node_base **)p_Var12 != (_Rb_tree_node_base *)0x0);
      goto LAB_000de592;
    }
    bVar13 = true;
    p_Var9 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_ec);
    goto LAB_000de59c;
  }
LAB_000de5c8:
  p_Var6 = (_Rb_tree_node_base *)(local_e4);
  if (local_dc == (_Rb_tree_node_base *)0x0) {
    local_a8[0] = '\0';
  }
  else if (local_dc == (_Rb_tree_node_base *)0x1) {
    snprintf(local_a8,0x80,"single[label=\"%d\"];",*(int *)(local_e4 + 0x10));
  }
  else {
    if (local_e4 == (_Rb_tree_node_base *)&local_ec) {
      p_Var10 = (_Rb_tree_node_base *)(local_dc);
      p_Var4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_ec);
    }
    else {
      p_Var9 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(local_e4 + 0x10));
      p_Var4 = (_Rb_tree_node_base *)(local_e4);
      p_Var10 = (_Rb_tree_node_base *)(p_Var9);
      while (p_Var4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var4)),
            p_Var4 != (_Rb_tree_node_base *)&local_ec) {
        if ((int)*(_Rb_tree_node_base **)(p_Var4 + 0x10) <= (int)p_Var10) {
          p_Var10 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 0x10));
        }
      }
      p_Var4 = (_Rb_tree_node_base *)(p_Var6);
      while( true ) {
        p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var6));
        if (p_Var6 == (_Rb_tree_node_base *)&local_ec) break;
        if ((int)p_Var9 < (int)*(_Rb_tree_node_base **)(p_Var6 + 0x10)) {
          p_Var9 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var6 + 0x10));
          p_Var4 = (_Rb_tree_node_base *)(p_Var6);
        }
      }
    }
    snprintf(local_a8,0x80,"single[label=\"%d-%d\"];",(int)p_Var10,*(int *)(p_Var4 + 0x10));
  }
  __dest = (uint *)(param_1 + 2);
  *param_1 = (uint)__dest;
  sVar1 = strlen(local_a8);
  local_150 = sVar1;
  if (sVar1 < 0x10) {
    if (sVar1 == 1) {
      *(char *)(param_1 + 2) = local_a8[0];
      goto LAB_000de604;
    }
    if (sVar1 == 0) goto LAB_000de604;
  }
  else {
    __dest = (uint *)((uint *)std____cxx11__string___M_create(param_1,(uint)&local_150));
    *param_1 = (uint)__dest;
    param_1[2] = local_150;
  }
  memcpy(__dest,local_a8,sVar1);
  __dest = (uint *)((uint *)*param_1);
LAB_000de604:
  param_1[1] = local_150;
  *(undefined1 *)((int)__dest + local_150) = 0;
  if (local_cc != (_Rb_tree_node_base *)&local_d4) {
    p_Var6 = (_Rb_tree_node_base *)(local_cc);
    do {
      snprintf(local_a8,0x80,"%d;",*(int *)(p_Var6 + 0x10));
      local_c0 = (size_t *)(local_b8);
      sVar1 = strlen(local_a8);
      local_14c = sVar1;
      if (sVar1 < 0x10) {
        psVar2 = (size_t *)(local_b8);
        if (sVar1 == 1) {
          local_b8[0] = CONCAT31(local_b8[0]._1_3_,local_a8[0]);
        }
        else if (sVar1 != 0) {
          goto LAB_000de696;
        }
      }
      else {
        local_c0 = (size_t *)((size_t *)std____cxx11__string___M_create((uint *)&local_c0,(uint)&local_14c));
        local_b8[0] = local_14c;
        psVar2 = (size_t *)(local_c0);
LAB_000de696:
        memcpy(psVar2,local_a8,sVar1);
        psVar2 = (size_t *)(local_c0);
      }
      *(undefined1 *)((int)psVar2 + local_14c) = 0;
      local_bc = local_14c;
      std____cxx11__string___M_append((char *)param_1,(uint)local_c0);
      if (local_c0 != local_b8) {
        operator_delete(local_c0);
      }
      p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var6));
    } while (p_Var6 != (_Rb_tree_node_base *)&local_d4);
  }
  FUN_00032564((undefined4)(piVar7),(void *)(local_d0));
  FUN_00032564((undefined4)(local_15c),(void *)(local_e8));
  return (uint *)(param_1);
code_r0x000de6a8:
  p_Var4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var9 + 8));
  p_Var10 = (_Rb_tree_node_base *)(p_Var9);
  if (*(_Rb_tree_node_base **)(p_Var9 + 8) == (_Rb_tree_node_base *)0x0) goto LAB_000de592;
  goto LAB_000de584;
LAB_000de592:
  bVar13 = p_Var9 == (_Rb_tree_node_base *)&local_ec;
LAB_000de59c:
  if (local_e4 != p_Var9) {
    bVar13 = false;
  }
  if (bVar13) {
LAB_000de5aa:
    FUN_00032564((undefined4)(local_15c),(void *)(local_e8));
    local_e8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
    local_e4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_ec);
    local_e0 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_ec);
    local_dc = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  }
LAB_000de5bc:
  p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var6));
  if (p_Var6 == (_Rb_tree_node_base *)&local_d4) goto LAB_000de5c8;
  goto LAB_000de576;
}

