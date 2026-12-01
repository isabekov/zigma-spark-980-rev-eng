
void FUN_00186ac0(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,int *param_5)

{
  void *pvVar1;
  ostream *poVar2;
  int *piVar4;
  int *piVar3;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  void *pvVar16;
  size_t __n;
  void *pvVar17;
  void *__src;
  size_t __n_00;
  void *__dest;
  int iVar18;
  float fVar19;
  float fVar20;
  size_t local_c4;
  int local_c0;
  int local_bc;
  undefined4 auStack_a4 [2];
  undefined4 auStack_9c [2];
  undefined4 auStack_94 [2];
  undefined4 auStack_8c [2];
  int *local_84;
  int *local_80;
  undefined4 local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  void *local_6c;
  int local_68;
  void *local_60;
  void *local_5c;
  int local_58;
  int iStack_54;
  void *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  void *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  
  local_34 = (undefined4 *)(&local_3c);
  local_38 = (void *)((void *)0x0);
  local_2c = 0;
  local_3c = 0;
  local_50 = (void *)((void *)0x0);
  local_4c = 0;
  local_48 = 0;
  local_30 = (undefined4 *)(local_34);
  FUN_00184550((undefined4)(param_1),(int *)(param_4),(int *)(param_5),(int)((int)auStack_40));
  local_84 = (int *)((int *)0x0);
  local_80 = (int *)((int *)0x0);
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  FUN_0017f358((int *)((int *)&local_84),(int *)((int *)(param_1 + 0x16c)));
  FUN_0017f418((int *)(&local_78),(int *)((int *)(param_1 + 0x160)));
  fVar19 = *(float *)(param_1 + 0x1c8);
  fVar20 = *(float *)(param_1 + 0x1cc);
  ceres_24f8a8((undefined4 *)(auStack_a4),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"),
               (undefined4)(0x894));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_a4)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"m_explore_start_point:(",0x17);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,(int)fVar19));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,(int)fVar20));
  std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
  std__endl_char_std__char_traits_char(poVar2);
  ceres_24ff84((undefined4 *)(auStack_a4));
  if ((uint)((int)local_80 - (int)local_84) >> 2 != 0) {
    iVar15 = -1;
    iVar18 = 0x7fffffff;
    piVar3 = (int *)(local_84);
    do {
      piVar4 = (int *)(piVar3 + 1);
      iVar10 = *piVar3;
      if ((((*(int *)(iVar10 + 4) == 1) || (*(int *)(iVar10 + 4) == 0)) &&
          (*(int *)(iVar10 + 8) != 4)) &&
         (iVar6 = (int)fVar20 - *(int *)(iVar10 + 0x14),
         iVar7 = (int)fVar19 - *(int *)(iVar10 + 0x10), iVar6 = iVar7 * iVar7 + iVar6 * iVar6,
         iVar6 < iVar18)) {
        iVar15 = *(int *)(iVar10 + 0x18);
        iVar18 = iVar6;
      }
      piVar3 = (int *)(piVar4);
    } while (local_80 != piVar4);
    if (iVar15 != -1) {
      puVar5 = (undefined4 *)(operator_new(0x24));
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[6] = 0;
      puVar5[7] = 0;
      puVar5[8] = 0;
      ceres_24f8a8((undefined4 *)(auStack_94),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp")
                   ,(undefined4)(0x8a4));
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_94)));
      std____ostream_insert_char_std__char_traits_char(poVar2,"m_root2:(",9);
      poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,*(int *)(local_84[iVar15] + 0x10)));
      std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
      poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,*(int *)(local_84[iVar15] + 0x14)));
      std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
      std__endl_char_std__char_traits_char(poVar2);
      ceres_24ff84((undefined4 *)(auStack_94));
      FUN_0018693c((undefined4)(param_1),(int)(local_84[iVar15]),(undefined4 *)(puVar5),(int *)((int *)&local_84),(int)((int)auStack_40));
      FUN_0018b280((int *)(&iStack_54),(int)((int)puVar5));
      ceres_24f8a8((undefined4 *)(auStack_8c),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp")
                   ,(undefined4)(0x8a8));
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_8c)));
      std____ostream_insert_char_std__char_traits_char(poVar2,"m_root4:(",9);
      poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,puVar5[1]));
      std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
      poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,puVar5[2]));
      std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
      std__endl_char_std__char_traits_char(poVar2);
      ceres_24ff84((undefined4 *)(auStack_8c));
      FUN_0017f70c((undefined4 *)(&local_6c),(int *)(puVar5 + 6));
      while (uVar11 = local_68 - (int)local_6c, uVar11 >> 2 != 0) {
        local_60 = (void *)((void *)0x0);
        local_5c = (void *)((void *)0x0);
        local_58 = 0;
        if (uVar11 >> 2 != 0) {
          uVar14 = 0;
          pvVar17 = (void *)(local_6c);
          do {
            while( true ) {
              puVar8 = (uint *)(*(uint **)((int)pvVar17 + uVar14 * 4));
              if (1 < *puVar8) break;
              FUN_00186a24((undefined4)(param_1),(int)(local_84[puVar8[3]]),(int)((int)puVar8),(int *)((int *)&local_84),(int)((int)auStack_40))
              ;
              pvVar17 = (void *)(local_5c);
              iVar18 = *(int *)((int)local_6c + uVar14 * 4);
              __src = (void *)(*(void **)(iVar18 + 0x18));
              pvVar16 = (void *)(*(void **)(iVar18 + 0x1c));
              if (pvVar16 != __src) {
                __n = (int)pvVar16 - (int)__src;
                uVar11 = (int)__n >> 2;
                if ((uint)(local_58 - (int)local_5c >> 2) < uVar11) {
                  __n_00 = (int)local_5c - (int)local_60;
                  uVar9 = (int)__n_00 >> 2;
                  if (0x3fffffff - uVar9 < uVar11) {
                    /* WARNING: Subroutine does not return */
                    std____throw_length_error("vector::_M_range_insert");
                  }
                  uVar12 = uVar11;
                  if (uVar11 < uVar9) {
                    uVar12 = uVar9;
                  }
                  uVar13 = uVar9 + uVar12;
                  if (uVar13 < 0x40000000 && !CARRY4(uVar9,uVar12)) {
                    if (uVar13 != 0) {
                      uVar13 = uVar13 * 4;
                      goto LAB_00186d9c;
                    }
                    pvVar16 = (void *)((void *)0x0);
                    local_c4 = 0;
                    local_c0 = 0;
                    local_bc = 0;
                  }
                  else {
                    uVar13 = 0xfffffffc;
LAB_00186d9c:
                    pvVar16 = (void *)(operator_new(uVar13));
                    local_bc = (int)pvVar16 + uVar13;
                    __n_00 = (int)pvVar17 - (int)local_60;
                    uVar9 = (int)__n_00 >> 2;
                    local_c4 = (int)local_5c - (int)pvVar17;
                    local_c0 = (int)local_c4 >> 2;
                  }
                  pvVar1 = (void *)(local_60);
                  if (uVar9 != 0) {
                    pvVar16 = (void *)(memmove(pvVar16,local_60,__n_00));
                  }
                  __dest = (void *)((void *)(__n_00 + (int)pvVar16));
                  if (uVar11 != 0) {
                    memmove(__dest,__src,__n);
                  }
                  if (local_c0 != 0) {
                    memmove((void *)(__n + (int)__dest),pvVar17,local_c4);
                  }
                  if (pvVar1 != (void *)0x0) {
                    operator_delete(pvVar1);
                  }
                  local_58 = local_bc;
                  local_60 = (void *)(pvVar16);
                  local_5c = (void *)((void *)((int)__dest + local_c4 + __n));
                }
                else {
                  if (uVar11 != 0) {
                    memmove(local_5c,__src,__n);
                  }
                  local_5c = (void *)((void *)(__n + (int)local_5c));
                }
              }
              uVar14 = uVar14 + 1;
              uVar11 = local_68 - (int)local_6c;
              pvVar17 = (void *)(local_6c);
              if ((uint)((int)uVar11 >> 2) <= uVar14) goto LAB_00186d48;
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 < (uint)((int)uVar11 >> 2));
        }
LAB_00186d48:
        FUN_0017f75c((int *)((int *)&local_6c),(int *)((int *)&local_60));
        if (local_60 != (void *)0x0) {
          operator_delete(local_60);
        }
      }
      FUN_0017ec50((undefined4)(param_1),(int)(*(int *)(param_1 + 400)));
      *(undefined4 **)(param_1 + 400) = (undefined4 *)(puVar5);
      ceres_24f8a8((undefined4 *)(&local_60),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp")
                   ,(undefined4)(0x8c5));
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_60)));
      std____ostream_insert_char_std__char_traits_char(poVar2,"m_root5:(",9);
      poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,*(int *)(*(int *)(param_1 + 400) + 4)));
      std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
      poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,*(int *)(*(int *)(param_1 + 400) + 8)));
      std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
      std__endl_char_std__char_traits_char(poVar2);
      ceres_24ff84((undefined4 *)(&local_60));
      *(undefined4 *)(param_1 + 0x1a8) = *(undefined4 *)(param_1 + 0x1a4);
      FUN_00180484((int)(param_1),(int)(*(int *)(param_1 + 400)));
      if (*(int *)(param_1 + 400) != 0) {
        FUN_00180068((int)(param_1),(int)(*(int *)(param_1 + 400)),(int)(0));
      }
      iVar18 = *(int *)(param_1 + 0x16c);
      uVar11 = *(int *)(param_1 + 0x170) - iVar18;
      if (uVar11 >> 2 != 0) {
        uVar14 = 0;
        do {
          pvVar17 = (void *)(*(void **)(iVar18 + uVar14 * 4));
          if (pvVar17 != (void *)0x0) {
            if (*(void **)((int)pvVar17 + 0x34) != (void *)0x0) {
              operator_delete(*(void **)((int)pvVar17 + 0x34));
            }
            if (*(void **)((int)pvVar17 + 0x28) != (void *)0x0) {
              operator_delete(*(void **)((int)pvVar17 + 0x28));
            }
            operator_delete_ov2(pvVar17,0x40);
            iVar18 = *(int *)(param_1 + 0x16c);
            uVar11 = *(int *)(param_1 + 0x170) - iVar18;
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < (uint)((int)uVar11 >> 2));
      }
      if (local_6c != (void *)0x0) {
        operator_delete(local_6c);
      }
      FUN_0017ed4c((int *)(&local_78));
      goto joined_r0x00186f7a;
    }
  }
  *(undefined4 *)(param_1 + 400) = 0;
  FUN_0017ec04((int)(param_1));
  ceres_24f8a8((undefined4 *)(auStack_9c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"),
               (undefined4)(0x89e));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_9c)));
  std__operator(poVar2,"\n\t\tDel Nodes. Return Null.\n");
  ceres_24ff84((undefined4 *)(auStack_9c));
  FUN_0017ed4c((int *)(&local_78));
joined_r0x00186f7a:
  if (local_84 != (int *)0x0) {
    operator_delete(local_84);
  }
  if (local_50 != (void *)0x0) {
    operator_delete(local_50);
  }
  FUN_0014a574((undefined4)(auStack_40),(void *)(local_38));
  return;
}

