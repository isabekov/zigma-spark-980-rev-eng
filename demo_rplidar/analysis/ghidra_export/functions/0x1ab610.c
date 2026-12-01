
void FUN_001ab610(undefined4 param_1,undefined4 *param_2,int *param_3,uint param_4)

{
  bool bVar1;
  uint *puVar2;
  _Rb_tree_node_base *p_Var3;
  undefined4 *puVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  _Rb_tree_node_base *p_Var14;
  uint uVar15;
  uint *puVar16;
  _Rb_tree_node_base *p_Var17;
  uint uVar18;
  int iVar19;
  uint *puVar20;
  int iVar21;
  uint *local_58;
  uint *local_54;
  uint *local_4c;
  uint *local_48;
  uint *local_44;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  _Rb_tree_node_base *local_38;
  _Rb_tree_node_base *local_34;
  _Rb_tree_node_base *local_30;
  int local_2c;
  
  iVar7 = param_3[1];
  iVar10 = *param_3;
  uVar12 = iVar7 - iVar10 >> 2;
  FUN_001a541c((undefined4 *)(&local_58),(uint)(uVar12 * param_4));
  puVar6 = (uint *)(local_54);
  puVar2 = (uint *)(local_58);
  if ((param_4 != 0) && (uVar12 != 0)) {
    iVar19 = *param_3;
    iVar21 = 0;
    uVar18 = 0;
    puVar20 = (uint *)(local_58);
    do {
      if (uVar12 < 9) {
        uVar5 = 0;
      }
      else {
        uVar5 = 0;
        puVar13 = (uint *)(puVar20);
        iVar11 = iVar19 + 0x50;
        do {
          uVar15 = uVar5 + 9;
          HintPreloadData(iVar11);
          uVar5 = uVar5 + 8;
          *puVar13 = *(uint *)(iVar11 + -0x50);
          puVar13[1] = *(uint *)(iVar11 + -0x4c);
          puVar13[2] = *(uint *)(iVar11 + -0x48);
          puVar13[3] = *(uint *)(iVar11 + -0x44);
          puVar13[4] = *(uint *)(iVar11 + -0x40);
          puVar13[5] = *(uint *)(iVar11 + -0x3c);
          puVar13[6] = *(uint *)(iVar11 + -0x38);
          puVar13[7] = *(uint *)(iVar11 + -0x34);
          puVar13 = (uint *)(puVar13 + 8);
          iVar11 = iVar11 + 0x20;
        } while (uVar15 < uVar12 - 7);
      }
      puVar13 = (uint *)((uint *)(iVar19 + uVar5 * 4));
      puVar8 = (uint *)(local_58 + uVar5 + iVar21);
      do {
        uVar5 = uVar5 + 1;
        *puVar8 = *puVar13;
        puVar13 = (uint *)(puVar13 + 1);
        puVar8 = (uint *)(puVar8 + 1);
      } while (uVar5 < uVar12);
      uVar18 = uVar18 + 1;
      iVar21 = iVar21 + uVar12;
      puVar20 = (uint *)((uint *)((int)puVar20 + (iVar7 - iVar10)));
    } while (param_4 != uVar18);
  }
  if (local_54 != local_58) {
    iVar7 = (int)local_54 - (int)local_58;
    FUN_001ab450((uint *)(local_58),(uint *)(local_54),(int)((0x1f - LZCOUNT(iVar7 >> 2)) * 2));
    if (iVar7 < 0x44) {
      FUN_001a820c((uint *)(puVar2),(uint *)(puVar6));
    }
    else {
      puVar20 = (uint *)(puVar2 + 0x10);
      FUN_001a820c((uint *)(puVar2),(uint *)(puVar20));
      if (puVar6 != puVar20) {
        puVar2 = (uint *)(puVar2 + 0xf);
        do {
          while( true ) {
            puVar13 = (uint *)(puVar20 + 1);
            uVar18 = *puVar20;
            uVar12 = *puVar2;
            if (uVar12 <= uVar18) break;
            puVar20 = (uint *)(puVar13);
            puVar8 = (uint *)(puVar2);
            while( true ) {
              puVar20 = (uint *)(puVar20 + -1);
              *puVar20 = uVar12;
              uVar12 = puVar8[-1];
              if (uVar12 <= uVar18) break;
              puVar8 = (uint *)(puVar8 + -1);
            }
            *puVar8 = uVar18;
            puVar20 = (uint *)(puVar13);
            puVar2 = (uint *)(puVar2 + 1);
            if (puVar6 == puVar13) goto LAB_001ab74a;
          }
          *puVar20 = uVar18;
          puVar20 = (uint *)(puVar13);
          puVar2 = (uint *)(puVar2 + 1);
        } while (puVar6 != puVar13);
      }
    }
  }
LAB_001ab74a:
  uVar12 = (param_4 - 9 & 0xfffffff8) + 8;
  local_3c = 0;
  local_38 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  local_2c = 0;
  local_34 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
  local_30 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
LAB_001ab76a:
  local_4c = (uint *)((uint *)0x0);
  local_48 = (uint *)((uint *)0x0);
  local_44 = (uint *)((uint *)0x0);
  if (param_4 == 0) {
    puVar2 = (uint *)((uint *)0x0);
    local_44 = (uint *)((uint *)0x0);
  }
  else {
    if (0x3fffffff < param_4) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    puVar2 = (uint *)(operator_new(param_4 * 4));
    local_4c = (uint *)(puVar2);
    local_44 = (uint *)(puVar2 + param_4);
    memset(puVar2,0,param_4 * 4);
    if (param_4 < 9) {
      uVar18 = 0;
    }
    else {
      uVar18 = 0;
      puVar6 = (uint *)(puVar2);
      puVar20 = (uint *)(local_58 + 0x19);
      do {
        uVar18 = uVar18 + 8;
        HintPreloadData(puVar20);
        *puVar6 = puVar20[-0x19];
        puVar6[1] = puVar20[-0x18];
        puVar6[2] = puVar20[-0x17];
        puVar6[3] = puVar20[-0x16];
        puVar6[4] = puVar20[-0x15];
        puVar6[5] = puVar20[-0x14];
        puVar6[6] = puVar20[-0x13];
        puVar6[7] = puVar20[-0x12];
        puVar6 = (uint *)(puVar6 + 8);
        puVar20 = (uint *)(puVar20 + 8);
      } while (uVar18 != uVar12);
      uVar18 = uVar12;
    }
    puVar6 = (uint *)(local_58 + uVar18);
    puVar20 = (uint *)(puVar2 + uVar18);
    do {
      uVar18 = uVar18 + 1;
      *puVar20 = *puVar6;
      puVar6 = (uint *)(puVar6 + 1);
      puVar20 = (uint *)(puVar20 + 1);
      local_48 = (uint *)(puVar2 + param_4);
    } while (uVar18 < param_4);
  }
  puVar6 = (uint *)(local_48);
  if (local_38 == (_Rb_tree_node_base *)0x0) {
    p_Var17 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
    goto LAB_001ab9bc;
  }
  iVar7 = (int)local_48 - (int)puVar2 >> 2;
  p_Var17 = (_Rb_tree_node_base *)(local_38);
  p_Var14 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
  do {
    while( true ) {
      p_Var3 = (_Rb_tree_node_base *)(p_Var17);
      puVar13 = (uint *)(*(uint **)(p_Var3 + 0x10));
      puVar20 = (uint *)(*(uint **)(p_Var3 + 0x14));
      if (iVar7 < (int)puVar20 - (int)puVar13 >> 2) {
        puVar20 = (uint *)((uint *)((int)puVar13 + ((int)local_48 - (int)puVar2)));
      }
      puVar8 = (uint *)(puVar2);
      if (puVar13 == puVar20) break;
      if (*puVar13 < *puVar2) goto LAB_001ab92a;
      if (*puVar13 <= *puVar2) {
        do {
          puVar13 = (uint *)(puVar13 + 1);
          puVar8 = (uint *)(puVar8 + 1);
          if (puVar20 == puVar13) goto LAB_001ab924;
          if (*puVar13 < *puVar8) goto LAB_001ab92a;
        } while (*puVar13 <= *puVar8);
      }
LAB_001ab872:
      p_Var17 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var3 + 8));
      p_Var14 = (_Rb_tree_node_base *)(p_Var3);
      if (*(_Rb_tree_node_base **)(p_Var3 + 8) == (_Rb_tree_node_base *)0x0) goto LAB_001ab87a;
    }
LAB_001ab924:
    if (local_48 == puVar8) goto LAB_001ab872;
LAB_001ab92a:
    p_Var17 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var3 + 0xc));
  } while (*(_Rb_tree_node_base **)(p_Var3 + 0xc) != (_Rb_tree_node_base *)0x0);
LAB_001ab87a:
  if (p_Var14 == (_Rb_tree_node_base *)&local_3c) {
LAB_001ab964:
    p_Var17 = (_Rb_tree_node_base *)(local_38);
    do {
      puVar20 = (uint *)(*(uint **)(p_Var17 + 0x10));
      puVar13 = (uint *)(*(uint **)(p_Var17 + 0x14));
      if ((int)puVar13 - (int)puVar20 >> 2 < iVar7) {
        puVar8 = (uint *)((uint *)(((int)puVar13 - (int)puVar20) + (int)puVar2));
      }
      else {
        puVar8 = (uint *)(local_48);
      }
      puVar16 = (uint *)(puVar20);
      if (puVar8 == puVar2) {
LAB_001ab9fe:
        if (puVar16 == puVar13) goto LAB_001ab9ac;
LAB_001aba02:
        p_Var14 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var17 + 8));
        bVar1 = true;
      }
      else {
        if (*puVar2 < *puVar20) goto LAB_001aba02;
        puVar9 = (uint *)(puVar2);
        if (*puVar2 <= *puVar20) {
          do {
            puVar16 = (uint *)(puVar16 + 1);
            puVar9 = (uint *)(puVar9 + 1);
            if (puVar8 == puVar9) goto LAB_001ab9fe;
            if (*puVar9 < *puVar16) goto LAB_001aba02;
          } while (*puVar9 <= *puVar16);
        }
LAB_001ab9ac:
        p_Var14 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var17 + 0xc));
        bVar1 = false;
      }
      if (p_Var14 == (_Rb_tree_node_base *)0x0) goto LAB_001aba0c;
      p_Var17 = (_Rb_tree_node_base *)(p_Var14);
    } while( true );
  }
  puVar20 = (uint *)(*(uint **)(p_Var14 + 0x10));
  iVar10 = (int)*(uint **)(p_Var14 + 0x14) - (int)puVar20;
  if (iVar10 >> 2 < iVar7) {
    puVar13 = (uint *)((uint *)((int)puVar2 + iVar10));
  }
  else {
    puVar13 = (uint *)(local_48);
  }
  if (puVar13 == puVar2) {
LAB_001ab960:
    if (*(uint **)(p_Var14 + 0x14) != puVar20) goto LAB_001ab964;
    goto joined_r0x001aba78;
  }
  if (*puVar2 < *puVar20) goto LAB_001ab964;
  puVar8 = (uint *)(puVar2);
  if (*puVar2 <= *puVar20) {
    do {
      puVar8 = (uint *)(puVar8 + 1);
      puVar20 = (uint *)(puVar20 + 1);
      if (puVar13 == puVar8) goto LAB_001ab960;
      if (*puVar8 < *puVar20) goto LAB_001ab964;
    } while (*puVar8 <= *puVar20);
  }
  goto LAB_001ab8c0;
LAB_001aba0c:
  if (bVar1) {
LAB_001ab9bc:
    if (local_34 != p_Var17) {
      iVar7 = std___Rb_tree_decrement(p_Var17);
      bVar1 = FUN_001a4684((uint *)(*(uint **)(iVar7 + 0x10)),(uint *)(*(uint **)(iVar7 + 0x14)),(uint *)(puVar2),(uint *)(puVar6));
      if (bVar1) goto LAB_001aba1e;
      goto LAB_001ab9d8;
    }
LAB_001aba24:
    if (p_Var17 == (_Rb_tree_node_base *)&local_3c) {
      bVar1 = true;
    }
    else {
      bVar1 = FUN_001a4684((uint *)(puVar2),(uint *)(puVar6),(uint *)(*(uint **)(p_Var17 + 0x10)),(uint *)(*(uint **)(p_Var17 + 0x14)));
    }
    p_Var14 = (_Rb_tree_node_base *)(operator_new(0x1c));
    FUN_001a59e0((undefined4 *)((undefined4 *)(p_Var14 + 0x10)),(int *)((int *)&local_4c));
    std___Rb_tree_insert_and_rebalance(bVar1,p_Var14,p_Var17,(_Rb_tree_node_base *)&local_3c);
    local_2c = local_2c + 1;
    puVar4 = (undefined4 *)((undefined4 *)param_2[1]);
    if (puVar4 != (undefined4 *)param_2[2]) goto LAB_001ab9e2;
  }
  else {
    bVar1 = FUN_001a4684((uint *)(puVar20),(uint *)(puVar13),(uint *)(puVar2),(uint *)(local_48));
    if (bVar1) {
LAB_001aba1e:
      if (p_Var17 != (_Rb_tree_node_base *)0x0) goto LAB_001aba24;
    }
LAB_001ab9d8:
    puVar4 = (undefined4 *)((undefined4 *)param_2[1]);
    if (puVar4 != (undefined4 *)param_2[2]) {
LAB_001ab9e2:
      iVar7 = 0;
      if (puVar4 != (undefined4 *)0x0) {
        FUN_001a59e0((undefined4 *)(puVar4),(int *)((int *)&local_4c));
        iVar7 = param_2[1];
      }
      param_2[1] = iVar7 + 0xc;
      puVar2 = (uint *)(local_4c);
      goto joined_r0x001aba78;
    }
  }
  FUN_00148960((undefined4 *)(param_2),(int *)((int *)&local_4c));
  puVar2 = (uint *)(local_4c);
joined_r0x001aba78:
  if (puVar2 != (uint *)0x0) {
LAB_001ab8c0:
    operator_delete(puVar2);
  }
  if ((local_54 == local_58) || (local_54 == local_58 + 1)) {
LAB_001ab94a:
    FUN_001a5f50((undefined4)(auStack_40),(void *)(local_38));
    if (local_58 != (uint *)0x0) {
      operator_delete(local_58);
    }
    return;
  }
  puVar2 = (uint *)(local_54 + -1);
  uVar18 = local_54[-1];
  puVar6 = (uint *)(puVar2);
  while( true ) {
    uVar5 = puVar6[-1];
    puVar20 = (uint *)(puVar6 + -1);
    if (uVar5 < uVar18) break;
    uVar18 = uVar5;
    puVar6 = (uint *)(puVar20);
    if (local_58 == puVar20) {
      if (local_58 < puVar2) {
        puVar6 = (uint *)(local_58);
        do {
          uVar12 = *puVar6;
          puVar13 = (uint *)(puVar6 + 1);
          *puVar6 = *puVar2;
          puVar20 = (uint *)(puVar2 + -1);
          *puVar2 = uVar12;
          puVar2 = (uint *)(puVar20);
          puVar6 = (uint *)(puVar13);
        } while (puVar13 < puVar20);
      }
      goto LAB_001ab94a;
    }
  }
  puVar13 = (uint *)(local_54);
  do {
    puVar13 = (uint *)(puVar13 + -1);
  } while (*puVar13 <= uVar5);
  *puVar20 = *puVar13;
  *puVar13 = uVar5;
  if ((local_54 != puVar6) && (puVar6 < puVar2)) {
    do {
      uVar18 = *puVar6;
      puVar13 = (uint *)(puVar6 + 1);
      *puVar6 = *puVar2;
      puVar20 = (uint *)(puVar2 + -1);
      *puVar2 = uVar18;
      puVar2 = (uint *)(puVar20);
      puVar6 = (uint *)(puVar13);
    } while (puVar13 < puVar20);
  }
  goto LAB_001ab76a;
}

