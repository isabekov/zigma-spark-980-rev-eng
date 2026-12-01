
/* WARNING: Removing unreachable block (ram,0x00079ab2) */

undefined4 FUN_000796cc(int *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  ostream *poVar4;
  _Rb_tree_node_base *p_Var5;
  undefined1 *puVar6;
  uint uVar7;
  int *piVar8;
  float *pfVar9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  uint uVar12;
  float *pfVar13;
  int *piVar14;
  int *piVar15;
  float *pfVar16;
  int iVar17;
  undefined4 *puVar18;
  _Rb_tree_node_base *p_Var19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  int iVar22;
  float fVar23;
  float fVar24;
  int *local_9c;
  int *local_98;
  _Rb_tree_node_base local_94 [8];
  undefined4 auStack_8c [2];
  undefined4 auStack_84 [2];
  undefined4 *local_7c;
  undefined4 *local_78;
  undefined4 local_74;
  int local_70;
  float local_6c;
  float local_68;
  void *local_64 [3];
  void *local_58 [3];
  void *local_4c [3];
  float local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x3d8));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  local_7c = (undefined4 *)((undefined4 *)0x0);
  local_78 = (undefined4 *)((undefined4 *)0x0);
  local_74 = 0;
  if (param_2 == 0) {
LAB_00079842:
    puVar3 = (undefined4 *)((undefined4 *)param_1[0x3a6]);
    puVar20 = (undefined4 *)((undefined4 *)param_1[0x3a7]);
    if (puVar3 != puVar20) goto LAB_00079850;
LAB_00079b4a:
    param_1[0x3a7] = (int)puVar3;
    uVar12 = ((int)local_78 - (int)local_7c >> 2) * -0x55555555;
    if (uVar12 == 0) goto LAB_000798b0;
    uVar7 = 0;
  }
  else {
    if ((int)(param_2 << 0x1c) < 0) {
      puVar3 = (undefined4 *)(FUN_0002a7a8());
      FUN_00050240((int)((int)puVar3));
    }
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x455));
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar2);
    }
    fVar23 = BITCAST(float, param_1[0x452]);
    iVar2 = param_1[0x453];
    fVar24 = BITCAST(float, param_1[0x454]);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
    local_68 = FUN_00029504(fVar24,1.5707964);
    local_6c = -fVar23;
    local_70 = iVar2;
    if (*(code **)(*param_1 + 0x5c) == CommVSLAM_vf23 + 1) {
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3de)));
      local_40 = BITCAST(float, param_1[0x3ac]);
      iStack_3c = param_1[0x3ad];
      iStack_38 = param_1[0x3ae];
      iStack_34 = param_1[0x3af];
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3de));
    }
    else {
      (**(code **)(*param_1 + 0x5c))(param_1,&local_40);
    }
    ceres_24f8a8((undefined4 *)((undefined4 *)local_94),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x1e76));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_94)));
    std____ostream_insert_char_std__char_traits_char(poVar4,"GetCleanPoint state... ",0x17);
    std__ostream__operator(poVar4,param_2);
    ceres_24ff84((undefined4 *)((undefined4 *)local_94));
    if ((param_2 & 4) != 0) {
      iVar2 = param_1[0x7da];
      local_94[0] = (_Rb_tree_node_base)0x1;
      if (iVar2 != -1) {
        p_Var10 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)param_1[0x7eb]);
        p_Var19 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_1 + 0x7ea));
        p_Var5 = (_Rb_tree_node_base *)(p_Var19);
        if (p_Var10 == (_Rb_tree_node_base *)0x0) {
LAB_00079802:
          local_9c = (int *)(param_1 + 0x7da);
          p_Var5 = (_Rb_tree_node_base *)(FUN_0005fea4((int)((int)(param_1 + 0x7e9)),(_Rb_tree_node_base *)(p_Var5),(undefined4 *)(&local_9c)));
        }
        else {
          do {
            if (*(int *)(p_Var10 + 0x10) < iVar2) {
              p_Var11 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var10 + 0xc));
            }
            else {
              p_Var11 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var10 + 8));
              p_Var5 = (_Rb_tree_node_base *)(p_Var10);
            }
            p_Var10 = (_Rb_tree_node_base *)(p_Var11);
          } while (p_Var11 != (_Rb_tree_node_base *)0x0);
          if ((p_Var19 == p_Var5) || (iVar2 < *(int *)(p_Var5 + 0x10))) goto LAB_00079802;
        }
        p_Var5[0x14] = local_94[0];
      }
      FUN_0002e114((undefined4 *)(local_64),(int *)(param_1 + 0x3ff));
      FUN_000639d0((int)((int)param_1),(undefined4)(&local_7c),(int *)((int *)local_64),(undefined4)(&local_40),(undefined4)(&local_70),(undefined4)(local_94),(undefined1)(1));
      if (local_64[0] != (void *)0x0) {
LAB_0007983e:
        operator_delete(local_64[0]);
      }
      goto LAB_00079842;
    }
    if ((param_2 & 2) == 0) {
      iVar2 = param_1[0x7da];
      if (iVar2 == -1) {
LAB_00079cee:
        bVar1 = false;
      }
      else {
        if ((int *)param_1[0x7eb] == (int *)0x0) goto LAB_00079cee;
        piVar14 = (int *)((int *)param_1[0x7eb]);
        piVar8 = (int *)(param_1 + 0x7ea);
        do {
          if (piVar14[4] < iVar2) {
            piVar15 = (int *)((int *)piVar14[3]);
          }
          else {
            piVar15 = (int *)((int *)piVar14[2]);
            piVar8 = (int *)(piVar14);
          }
          piVar14 = (int *)(piVar15);
        } while (piVar15 != (int *)0x0);
        if ((param_1 + 0x7ea == piVar8) || (iVar2 < piVar8[4])) goto LAB_00079cee;
        p_Var5 = (_Rb_tree_node_base *)(FUN_0006b504((int)((int)(param_1 + 0x7e9)),(int *)(param_1 + 0x7da)));
        local_94[0] = *p_Var5;
        ceres_24f8a8((undefined4 *)(auStack_8c),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                     (undefined4)(0x1e88));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_8c)));
        std____ostream_insert_char_std__char_traits_char(poVar4,"deep use ",9);
        poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,param_1[0x7da]));
        std____ostream_insert_char_std__char_traits_char(poVar4,"/",1);
        std__ostream___M_insert_bool(SUB41(poVar4,0));
        bVar1 = true;
        ceres_24ff84((undefined4 *)(auStack_8c));
      }
      FUN_0002e114((undefined4 *)(local_4c),(int *)(param_1 + 0x3ff));
      FUN_000639d0((int)((int)param_1),(undefined4)(&local_7c),(int *)((int *)local_4c),(undefined4)(&local_40),(undefined4)(&local_70),(undefined4)(local_94),(undefined1)(bVar1));
      if (local_4c[0] != (void *)0x0) {
        operator_delete(local_4c[0]);
      }
      if ((!bVar1) && (param_1[0x7da] != -1)) {
        p_Var5 = (_Rb_tree_node_base *)(FUN_0006b504((int)((int)(param_1 + 0x7e9)),(int *)(param_1 + 0x7da)));
        *p_Var5 = local_94[0];
        ceres_24f8a8((undefined4 *)(auStack_84),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                     (undefined4)(0x1e90));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_84)));
        std____ostream_insert_char_std__char_traits_char(poVar4,"deep add ",9);
        poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,param_1[0x7da]));
        std____ostream_insert_char_std__char_traits_char(poVar4,"/",1);
        std__ostream___M_insert_bool(SUB41(poVar4,0));
        ceres_24ff84((undefined4 *)(auStack_84));
      }
      goto LAB_00079842;
    }
    local_94[0] = (_Rb_tree_node_base)0x0;
    iVar2 = param_1[0x7da];
    if (iVar2 != -1) {
      p_Var10 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)param_1[0x7eb]);
      p_Var19 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_1 + 0x7ea));
      p_Var5 = (_Rb_tree_node_base *)(p_Var19);
      if (p_Var10 != (_Rb_tree_node_base *)0x0) {
        do {
          if (*(int *)(p_Var10 + 0x10) < iVar2) {
            p_Var11 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var10 + 0xc));
          }
          else {
            p_Var11 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var10 + 8));
            p_Var5 = (_Rb_tree_node_base *)(p_Var10);
          }
          p_Var10 = (_Rb_tree_node_base *)(p_Var11);
        } while (p_Var11 != (_Rb_tree_node_base *)0x0);
        if ((p_Var5 != p_Var19) && (*(int *)(p_Var5 + 0x10) <= iVar2)) {
          p_Var5[0x14] = (_Rb_tree_node_base)0x0;
          goto LAB_00079b12;
        }
      }
      local_98 = (int *)(param_1 + 0x7da);
      p_Var5 = (_Rb_tree_node_base *)(FUN_0005fea4((int)((int)(param_1 + 0x7e9)),(_Rb_tree_node_base *)(p_Var5),(undefined4 *)(&local_98)));
      p_Var5[0x14] = local_94[0];
    }
LAB_00079b12:
    FUN_0002e114((undefined4 *)(local_58),(int *)(param_1 + 0x3ff));
    FUN_000639d0((int)((int)param_1),(undefined4)(&local_7c),(int *)((int *)local_58),(undefined4)(&local_40),(undefined4)(&local_70),(undefined4)(local_94),(undefined1)(1));
    local_64[0] = (void *)(local_58[0]);
    if (local_58[0] != (void *)0x0) goto LAB_0007983e;
    puVar3 = (undefined4 *)((undefined4 *)param_1[0x3a6]);
    puVar20 = (undefined4 *)((undefined4 *)param_1[0x3a7]);
    if (puVar3 == puVar20) goto LAB_00079b4a;
LAB_00079850:
    puVar18 = (undefined4 *)(puVar3);
    do {
      if ((void *)*puVar18 != (void *)0x0) {
        operator_delete((void *)*puVar18);
      }
      puVar18 = (undefined4 *)(puVar18 + 3);
    } while (puVar20 != puVar18);
    param_1[0x3a7] = (int)puVar3;
    uVar7 = ((int)puVar3 - param_1[0x3a6] >> 2) * -0x55555555;
    uVar12 = ((int)local_78 - (int)local_7c >> 2) * -0x55555555;
    if (uVar12 <= uVar7) {
      if (uVar12 < uVar7) {
        puVar20 = (undefined4 *)((undefined4 *)(param_1[0x3a6] + ((int)local_78 - (int)local_7c)));
        if (puVar20 != puVar3) {
          puVar18 = (undefined4 *)(puVar20);
          do {
            if ((void *)*puVar18 != (void *)0x0) {
              operator_delete((void *)*puVar18);
            }
            puVar18 = (undefined4 *)(puVar18 + 3);
          } while (puVar18 != puVar3);
        }
        param_1[0x3a7] = (int)puVar20;
      }
      goto LAB_000798b0;
    }
  }
  FUN_00071a94((undefined4 *)(param_1 + 0x3a6),(uint)(uVar12 - uVar7));
LAB_000798b0:
  puVar3 = (undefined4 *)(local_78);
  param_1[0x3a9] = 0;
  if (local_78 != local_7c) {
    puVar20 = (undefined4 *)(local_7c + 6);
    iVar2 = -0x18 - (int)local_7c;
    do {
      puVar18 = (undefined4 *)((undefined4 *)puVar20[-6]);
      puVar21 = (undefined4 *)((undefined4 *)puVar20[-5]);
      HintPreloadData(puVar20);
      HintPreloadData(puVar20 + 1);
      if (puVar21 != puVar18) {
        pfVar16 = (float *)((float *)(puVar18 + 2));
        do {
          while( true ) {
            piVar8 = (int *)((int *)((int)puVar20 + param_1[0x3a6] + iVar2));
            pfVar13 = (float *)((float *)piVar8[1]);
            pfVar9 = (float *)((float *)piVar8[2]);
            local_40 = -pfVar16[-1];
            if (pfVar13 == pfVar9) break;
            if (pfVar13 != (float *)0x0) {
              *pfVar13 = local_40;
            }
            pfVar13 = (float *)(pfVar13 + 1);
            piVar8[1] = (int)pfVar13;
            if (pfVar13 != pfVar9) goto LAB_000798fc;
LAB_0007996a:
            FUN_000347ac((int *)(piVar8),(undefined4 *)(puVar18));
            piVar8 = (int *)((int *)((int)puVar20 + param_1[0x3a6] + iVar2));
            pfVar13 = (float *)((float *)piVar8[1]);
            pfVar9 = (float *)((float *)piVar8[2]);
            local_40 = -pfVar16[1];
            if (pfVar13 == pfVar9) goto LAB_0007998a;
LAB_00079918:
            if (pfVar13 != (float *)0x0) {
              *pfVar13 = local_40;
            }
            pfVar13 = (float *)(pfVar13 + 1);
            piVar8[1] = (int)pfVar13;
            if (pfVar13 != pfVar9) goto LAB_00079926;
LAB_0007999e:
            FUN_000347ac((int *)(piVar8),(undefined4 *)(pfVar16));
            puVar18 = (undefined4 *)(puVar18 + 4);
            pfVar16 = (float *)(pfVar16 + 4);
            if (puVar21 == puVar18) goto LAB_000799ac;
          }
          FUN_000347ac((int *)(piVar8),(undefined4 *)(&local_40));
          piVar8 = (int *)((int *)((int)puVar20 + param_1[0x3a6] + iVar2));
          pfVar13 = (float *)((float *)piVar8[1]);
          pfVar9 = (float *)((float *)piVar8[2]);
          if (pfVar13 == pfVar9) goto LAB_0007996a;
LAB_000798fc:
          if (pfVar13 != (float *)0x0) {
            *pfVar13 = pfVar16[-2];
          }
          local_40 = pfVar16[1];
          pfVar13 = (float *)(pfVar13 + 1);
          piVar8[1] = (int)pfVar13;
          local_40 = -local_40;
          if (pfVar13 != pfVar9) goto LAB_00079918;
LAB_0007998a:
          FUN_000347ac((int *)(piVar8),(undefined4 *)(&local_40));
          piVar8 = (int *)((int *)((int)puVar20 + param_1[0x3a6] + iVar2));
          pfVar13 = (float *)((float *)piVar8[1]);
          if (pfVar13 == (float *)piVar8[2]) goto LAB_0007999e;
LAB_00079926:
          if (pfVar13 != (float *)0x0) {
            *pfVar13 = *pfVar16;
          }
          puVar18 = (undefined4 *)(puVar18 + 4);
          piVar8[1] = (int)(pfVar13 + 1);
          pfVar16 = (float *)(pfVar16 + 4);
        } while (puVar21 != puVar18);
      }
LAB_000799ac:
      puVar18 = (undefined4 *)(puVar20 + -3);
      puVar20 = (undefined4 *)(puVar20 + 3);
    } while (puVar3 != puVar18);
  }
  *(undefined1 *)(param_1 + 0x3aa) = 1;
  puVar6 = (undefined1 *)(FUN_000ee444());
  if (puVar6 != (undefined1 *)0x0) {
    puVar6 = (undefined1 *)(FUN_000ee444());
    FUN_000ee8a0((int)((int)puVar6),(undefined4)(0x10),(uint)(0),(int *)((int *)0x0),(int)(0));
  }
  iVar2 = param_1[0x3a6];
  iVar17 = 0;
  uVar12 = 0;
  iVar22 = param_1[0x3a7] - iVar2;
  if ((iVar22 >> 2) * -0x55555555 != 0) {
    do {
      if ((uint)(*(int *)(iVar2 + iVar17 + 4) - *(int *)(iVar2 + iVar17)) >> 2 != 0) {
        puVar6 = (undefined1 *)(FUN_000ee444());
        if (puVar6 != (undefined1 *)0x0) {
          puVar6 = (undefined1 *)(FUN_000ee444());
          piVar8 = (int *)(*(int **)(param_1[0x3a6] + iVar17));
          FUN_000ee8a0((int)((int)puVar6),(undefined4)(0xf),(uint)(0),(int *)(piVar8),
                       (int)(*(int *)(param_1[0x3a6] + iVar17 + 4) - (int)piVar8 >> 2));
        }
        iVar2 = param_1[0x3a6];
        iVar22 = param_1[0x3a7] - iVar2;
      }
      uVar12 = uVar12 + 1;
      iVar17 = iVar17 + 0xc;
    } while (uVar12 < (uint)((iVar22 >> 2) * -0x55555555));
  }
  puVar3 = (undefined4 *)(local_78);
  puVar20 = (undefined4 *)(local_7c);
  if (local_7c != local_78) {
    do {
      if ((void *)*puVar20 != (void *)0x0) {
        operator_delete((void *)*puVar20);
      }
      puVar20 = (undefined4 *)(puVar20 + 3);
    } while (puVar3 != puVar20);
    puVar3 = (undefined4 *)(local_7c);
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3d8));
  return 1;
}

