
int FUN_000a5a58(float param_1,int param_2,int *param_3)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  void *pvVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  double *pdVar6;
  int iVar7;
  double *pdVar8;
  double *pdVar9;
  int iVar10;
  _Rb_tree_node_base *p_Var11;
  void *pvVar12;
  int iVar13;
  int iVar14;
  short sVar15;
  int iVar16;
  bool bVar17;
  bool bVar18;
  double *local_a0;
  undefined8 uStack_90;
  void *local_88;
  _Rb_tree_node_base *local_84;
  _Rb_tree_node_base *local_80;
  undefined4 local_7c;
  undefined1 auStack_78 [4];
  _Rb_tree_node_base a_Stack_74 [4];
  void *local_70;
  _Rb_tree_node_base *local_6c;
  undefined1 auStack_60 [4];
  _Rb_tree_node_base a_Stack_5c [4];
  void *local_58;
  _Rb_tree_node_base *local_54;
  undefined1 auStack_48 [4];
  undefined4 local_44;
  _Rb_tree_node_base *local_40;
  _Rb_tree_node_base *local_3c;
  _Rb_tree_node_base *local_38;
  int local_34;
  
  pdVar6 = (double *)((double *)*param_3);
  if (((uint)(param_3[1] - (int)pdVar6) < 0x20) || (param_1 <= 0.0)) {
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(int *)(param_2 + 0xc) = param_2 + 4;
    *(int *)(param_2 + 0x10) = param_2 + 4;
    return param_2;
  }
  pdVar8 = (double *)((double *)(param_3[1] + -0x10));
  p_Var1 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)((int)&uStack_90 + 4));
  bVar17 = pdVar6 == pdVar8;
  if (bVar17) {
    pdVar6 = (double *)((double *)&uStack_90);
  }
  local_7c = 0;
  local_88 = (void *)((void *)0x0);
  if (bVar17) {
    local_a0 = (double *)(pdVar6);
  }
  uStack_90._4_4_ = 0;
  pdVar9 = (double *)(pdVar8);
  local_84 = (_Rb_tree_node_base *)(p_Var1);
  local_80 = (_Rb_tree_node_base *)(p_Var1);
  if (!bVar17) {
    local_a0 = (double *)((double *)&uStack_90);
    do {
      pdVar8 = (double *)(pdVar6 + 2);
      FUN_000a5538(param_1,(int)((int)auStack_78),(double *)(pdVar6),(double *)(pdVar8));
      FUN_000a5918((int)((int)local_a0),(_Rb_tree_node_base *)(local_6c),(_Rb_tree_node_base *)(a_Stack_74));
      pvVar3 = (void *)(local_70);
      while (pvVar3 != (void *)0x0) {
        FUN_0002fc74((undefined4)(auStack_78),(void *)(*(void **)((int)pvVar3 + 0xc)));
        pvVar12 = (void *)(*(void **)((int)pvVar3 + 8));
        operator_delete(pvVar3);
        pvVar3 = (void *)(pvVar12);
      }
      pdVar6 = (double *)(pdVar8);
    } while ((double *)(param_3[1] + -0x10) != pdVar8);
    pdVar8 = (double *)((double *)*param_3);
    pdVar9 = (double *)((double *)(param_3[1] + -0x10));
  }
  FUN_000a5538(param_1,(int)((int)auStack_60),(double *)(pdVar9),(double *)(pdVar8));
  FUN_000a5918((int)((int)local_a0),(_Rb_tree_node_base *)(local_54),(_Rb_tree_node_base *)(a_Stack_5c));
  FUN_0002fc74((undefined4)(auStack_60),(void *)(local_58));
  local_3c = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_44);
  iVar10 = (int)*(short *)(local_84 + 0x12);
  local_38 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_44);
  local_34 = 0;
  local_40 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  local_44 = 0;
  if (local_84 == p_Var1) {
LAB_000a5c52:
    FUN_000a5918((int)((int)local_a0),(_Rb_tree_node_base *)(local_3c),(_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_44));
    *(undefined4 *)(param_2 + 4) = 0;
    iVar10 = param_2 + 4;
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(int *)(param_2 + 0xc) = iVar10;
    *(int *)(param_2 + 0x10) = iVar10;
    if (local_88 != (void *)0x0) {
      *(void **)(param_2 + 8) = (void *)(local_88);
      *(_Rb_tree_node_base **)(param_2 + 0xc) = (_Rb_tree_node_base *)(local_84);
      *(_Rb_tree_node_base **)(param_2 + 0x10) = (_Rb_tree_node_base *)(local_80);
      *(int *)((int)local_88 + 4) = iVar10;
      local_88 = (void *)((void *)0x0);
      *(undefined4 *)(param_2 + 0x14) = local_7c;
      local_7c = 0;
      local_84 = (_Rb_tree_node_base *)(p_Var1);
      local_80 = (_Rb_tree_node_base *)(p_Var1);
    }
    FUN_0002fc74((undefined4)(auStack_48),(void *)(local_40));
    FUN_0002fc74((undefined4)(local_a0),(void *)(local_88));
    return param_2;
  }
  iVar14 = (int)*(short *)(local_84 + 0x10);
  iVar13 = (int)*(short *)(local_84 + 0x10);
  p_Var4 = (_Rb_tree_node_base *)(local_84);
  iVar16 = iVar10;
  do {
    if ((iVar13 == iVar14) && (bVar17 = iVar16 < iVar10, iVar10 = iVar16, bVar17)) {
      sVar15 = (short)iVar16;
      iVar14 = iVar13;
      if (local_40 == (_Rb_tree_node_base *)0x0) goto LAB_000a5be0;
LAB_000a5b78:
      iVar7 = (int)*(short *)(local_40 + 0x10);
      p_Var11 = (_Rb_tree_node_base *)(local_40);
      if (iVar14 == iVar7) goto LAB_000a5b96;
LAB_000a5b80:
      bVar17 = iVar14 < iVar7;
      p_Var5 = (_Rb_tree_node_base *)(p_Var11);
      if (bVar17) goto LAB_000a5b88;
      while (p_Var11 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var5 + 0xc)), p_Var11 != (_Rb_tree_node_base *)0x0)
      {
        while( true ) {
          iVar7 = (int)*(short *)(p_Var11 + 0x10);
          if (iVar14 != iVar7) goto LAB_000a5b80;
LAB_000a5b96:
          bVar17 = sVar15 < *(short *)(p_Var11 + 0x12);
          p_Var5 = (_Rb_tree_node_base *)(p_Var11);
          if (!bVar17) break;
LAB_000a5b88:
          p_Var11 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var5 + 8));
          if (p_Var11 == (_Rb_tree_node_base *)0x0) goto LAB_000a5bac;
        }
      }
LAB_000a5bac:
      p_Var11 = (_Rb_tree_node_base *)(p_Var5);
      if (!bVar17) {
        bVar18 = SBORROW4(iVar14,iVar7);
        iVar2 = iVar14 - iVar7;
        bVar17 = iVar14 == iVar7;
        if (!bVar17) goto LAB_000a5bc2;
        goto LAB_000a5bea;
      }
      do {
        if (p_Var11 == local_3c) {
LAB_000a5bfe:
          if (p_Var11 == (_Rb_tree_node_base *)&local_44) {
            bVar17 = true;
          }
          else if (iVar14 == *(short *)(p_Var11 + 0x10)) {
            bVar17 = sVar15 < *(short *)(p_Var11 + 0x12);
          }
          else if (iVar14 < *(short *)(p_Var11 + 0x10)) {
            bVar17 = true;
          }
          else {
            bVar17 = false;
          }
          p_Var5 = (_Rb_tree_node_base *)(operator_new(0x14));
          *(short *)(p_Var5 + 0x10) = (short)iVar14;
          *(short *)(p_Var5 + 0x12) = sVar15;
          std___Rb_tree_insert_and_rebalance(bVar17,p_Var5,p_Var11,(_Rb_tree_node_base *)&local_44);
          local_34 = local_34 + 1;
        }
        else {
          p_Var5 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var11));
          iVar7 = (int)*(short *)(p_Var5 + 0x10);
          bVar18 = SBORROW4(iVar14,iVar7);
          iVar2 = iVar14 - iVar7;
          bVar17 = false;
          if (iVar14 == iVar7) {
LAB_000a5bea:
            if (*(short *)(p_Var5 + 0x12) < sVar15) goto LAB_000a5bfa;
          }
          else {
LAB_000a5bc2:
            if (!bVar17 && iVar2 < 0 == bVar18) {
LAB_000a5bfa:
              if (p_Var11 != (_Rb_tree_node_base *)0x0) goto LAB_000a5bfe;
            }
          }
        }
        iVar16 = iVar16 + 1;
        if (*(short *)(p_Var4 + 0x12) <= iVar16) break;
        sVar15 = (short)iVar16;
        iVar14 = (int)*(short *)(p_Var4 + 0x10);
        if (local_40 != (_Rb_tree_node_base *)0x0) goto LAB_000a5b78;
LAB_000a5be0:
        p_Var11 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_44);
      } while( true );
    }
    iVar16 = iVar10 + 1;
    p_Var4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var4));
    if (p_Var4 == p_Var1) goto LAB_000a5c52;
    iVar10 = (int)*(short *)(p_Var4 + 0x12);
    iVar14 = iVar13;
    iVar13 = (int)*(short *)(p_Var4 + 0x10);
  } while( true );
}

