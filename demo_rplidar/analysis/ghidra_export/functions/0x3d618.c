
void FUN_0003d618(float *param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  char cVar2;
  ostream *poVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int *piVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  longlong lVar16;
  ulonglong uVar17;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  longlong local_d0;
  undefined4 *local_c4;
  code *local_c0;
  undefined1 *local_bc;
  code *local_b8;
  undefined1 *local_b4;
  float *local_b0;
  code *local_ac;
  code *local_a8;
  int local_a4;
  undefined4 auStack_a0 [2];
  _Rb_tree_node_base *local_98;
  _Rb_tree_node_base *local_94;
  _Rb_tree_node_base *local_90;
  _Rb_tree_node_base *local_8c;
  _Rb_tree_node_base *local_88;
  _Rb_tree_node_base *local_84;
  undefined4 *local_80 [2];
  code *local_78;
  code *local_74;
  undefined4 *local_70 [2];
  code *local_68;
  code *local_64;
  undefined4 auStack_60 [2];
  code *local_58;
  undefined1 *local_54;
  undefined4 auStack_50 [2];
  void *local_48;
  
  if ((param_1[2] == 0.0) || (param_1[3] == 0.0)) {
    return;
  }
  local_b0 = (float *)(param_1);
  local_a4 = param_3;
  local_d0 = FUN_0004be44();
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048e77c));
  if (*(code **)(*DAT_0048e634 + 0x28) == MapBuilder_vf10 + 1) {
    piVar6 = (int *)((int *)DAT_0048e634[0x70]);
  }
  else {
    piVar6 = (int *)((int *)(**(code **)(*DAT_0048e634 + 0x28))());
  }
  local_c4 = (undefined4 *)(auStack_50);
  (**(code **)(*piVar6 + 0xc))(auStack_50);
  pfVar1 = (float *)(local_b0);
  fVar13 = *local_b0;
  fVar9 = FUN_000a2ae0();
  fVar14 = pfVar1[1];
  fVar10 = FUN_000a2ae0();
  fVar12 = pfVar1[2];
  fVar11 = FUN_000a2ae0();
  fVar15 = pfVar1[3];
  fVar12 = fVar11 / 2000.0 + fVar11 / 2000.0 + fVar12;
  fVar11 = FUN_000a2ae0();
  local_b4 = (undefined1 *)(&LAB_000262d8_1);
  local_100 = (double)(fVar9 / 2000.0 + fVar13);
  local_e8 = (double)pfVar1[1];
  local_f0 = (double)*pfVar1;
  local_b8 = (undefined1 *)(FUN_000262e8 + 1);
  local_f8 = (double)(fVar10 / 2000.0 + fVar14);
  local_bc = (undefined1 *)(&LAB_000262d8_1);
  local_c0 = (undefined1 *)(FUN_000262e8 + 1);
  fVar15 = fVar11 / 2000.0 + fVar11 / 2000.0 + fVar15;
  FUN_00034668((int *)((int *)&local_98),(int)((int)auStack_50),(int)(0));
  FUN_00034668((int *)((int *)&local_8c),(int)((int)auStack_50),(int)(0x7fffffff));
  p_Var7 = (_Rb_tree_node_base *)(local_94);
  p_Var8 = (_Rb_tree_node_base *)(local_98);
LAB_0003d756:
  if (p_Var7 == p_Var8) goto LAB_0003d7ee;
LAB_0003d75c:
  if (local_8c == local_88) {
    if (local_8c != p_Var8) goto LAB_0003d76c;
  }
  else if ((local_8c != p_Var8) || (local_90 != local_84)) {
LAB_0003d76c:
    p_Var8 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(local_90 + 0x20));
    if (param_2 != 0) {
      puVar4 = (undefined4 *)(FUN_00029eac());
      cVar2 = FUN_00102f98((undefined1 *)((undefined1 *)puVar4));
      if (cVar2 == '\0') {
        puVar5 = (undefined1 *)(FUN_00029f14());
        cVar2 = FUN_0010551c((undefined1 *)(puVar5));
        if (cVar2 == '\0') {
          local_54 = (undefined1 *)(local_b4);
          local_58 = (undefined1 *)(local_b8);
          (**(code **)(*(int *)p_Var8 + 0x18))(local_b0[2],local_b0[3],p_Var8,&local_f0,auStack_60);
          if (local_58 != (code *)0x0) {
            (*local_58)(auStack_60,auStack_60,3);
          }
        }
        else {
          local_a8 = (undefined1 *)(*(code **)(*(int *)p_Var8 + 0x1c));
          puVar5 = (undefined1 *)(FUN_00029f14());
          local_68 = (undefined1 *)((code *)0x0);
          local_70[0] = (undefined4 *)(operator_new(0xc));
          local_70[0][2] = puVar5;
          local_70[0][1] = 0;
          *local_70[0] = FUN_00105a5c + 1;
          local_64 = (undefined1 *)(FUN_000268c0 + 1);
          local_ac = (undefined1 *)(FUN_00027444 + 1);
          local_54 = (undefined1 *)(local_bc);
          local_58 = (undefined1 *)(local_c0);
          local_68 = (undefined1 *)(FUN_00027444 + 1);
          (*local_a8)(p_Var8,local_70,auStack_60);
          if (local_58 != (code *)0x0) {
            (*local_58)(auStack_60,auStack_60,3);
          }
          if (local_68 != (code *)0x0) {
            (*local_68)(local_70,local_70,3);
          }
        }
      }
      else {
        local_a8 = (undefined1 *)(*(code **)(*(int *)p_Var8 + 0x1c));
        puVar4 = (undefined4 *)(FUN_00029eac());
        local_78 = (undefined1 *)((code *)0x0);
        local_80[0] = (undefined4 *)(operator_new(0xc));
        local_80[0][2] = puVar4;
        local_80[0][1] = 0;
        *local_80[0] = FUN_00109bdc + 1;
        local_74 = (undefined1 *)(FUN_0002684c + 1);
        local_58 = (undefined1 *)(FUN_000262e8 + 1);
        local_78 = (undefined1 *)(FUN_000273f0 + 1);
        local_54 = (undefined1 *)(&LAB_000262d8_1);
        (*local_a8)(p_Var8,local_80,auStack_60);
        if (local_58 != (code *)0x0) {
          (*local_58)(auStack_60,auStack_60,3);
        }
        if (local_78 != (code *)0x0) {
          (*local_78)(local_80,local_80,3);
        }
      }
    }
    if (local_a4 != 0) goto LAB_0003d81a;
LAB_0003d77a:
    if (param_4 != 0) {
      local_54 = (undefined1 *)(&LAB_00026344_1);
      local_58 = (undefined1 *)(FUN_0002634c + 1);
      (**(code **)(*(int *)p_Var8 + 0x18))(fVar12,fVar15,p_Var8,&local_100,auStack_60);
      if (local_58 != (code *)0x0) {
        (*local_58)(auStack_60,auStack_60,3);
      }
    }
    p_Var7 = (_Rb_tree_node_base *)(local_94);
    p_Var8 = (_Rb_tree_node_base *)(local_98);
    if (local_98 == local_94) {
      puVar4 = (undefined4 *)(auStack_60);
      glog_2524a8((undefined4 *)(puVar4),
                  (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/cross_build/am580/buildroot/include/cartographer/mapping/id.h")
                  ,(undefined4)(0xb6));
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar4)));
      std____ostream_insert_char_std__char_traits_char
                (poVar3,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
    }
    else {
      local_90 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(local_90));
      if (local_90 != p_Var8 + 0x1c) goto LAB_0003d756;
      do {
        p_Var8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var8));
        local_98 = (_Rb_tree_node_base *)(p_Var8);
        if (p_Var7 == p_Var8) break;
        local_90 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var8 + 0x24));
      } while (local_90 == p_Var8 + 0x1c);
      if (p_Var7 != p_Var8) goto LAB_0003d75c;
LAB_0003d7ee:
      if (local_8c == p_Var7) goto LAB_0003d9da;
      puVar4 = (undefined4 *)(auStack_a0);
      glog_2524a8((undefined4 *)(puVar4),
                  (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/cross_build/am580/buildroot/include/cartographer/mapping/id.h")
                  ,(undefined4)(0xab));
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar4)));
      std____ostream_insert_char_std__char_traits_char
                (poVar3,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
    }
    glog_2524ee((undefined4)(puVar4));
LAB_0003d81a:
    local_54 = (undefined1 *)(&LAB_00026304_1);
    local_58 = (undefined1 *)(FUN_00026328 + 1);
    (**(code **)(*(int *)p_Var8 + 0x18))(fVar12,fVar15,p_Var8,&local_100,auStack_60);
    if (local_58 != (code *)0x0) {
      (*local_58)(auStack_60,auStack_60,3);
    }
    goto LAB_0003d77a;
  }
LAB_0003d9da:
  FUN_0003c440((undefined4)(local_c4),(void *)(local_48));
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
  puVar4 = (undefined4 *)(local_c4);
  ceres_24f8a8((undefined4 *)(local_c4),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0xe06))
  ;
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar4)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"FillArea time=",0xe);
  lVar16 = FUN_0004be44();
  uVar17 = __aeabi_uldivmod(lVar16 - local_d0,1000);
  std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar17 >> 0x20),poVar3));
  ceres_24ff84((undefined4 *)(puVar4));
  return;
}

