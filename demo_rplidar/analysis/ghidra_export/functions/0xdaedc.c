
int FUN_000daedc(float *param_1,float *param_2,float *param_3,int *param_4,undefined4 *param_5,
                int *param_6)

{
  int *piVar1;
  int iVar2;
  ostream *poVar3;
  void *pvVar4;
  int iVar5;
  undefined1 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  bool bVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 auStack_30 [3];
  
  if ((*(char *)&DAT_004a4f45) == '\0') {
    iVar2 = FUN_000db67c((int)((int)DAT_004a4f20),(undefined4)(param_1),(undefined4)(param_3),(undefined4)(0));
    if (iVar2 < 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = FUN_000dc4a8((undefined4 *)(DAT_004a4f20),(int)(iVar2),(float *)(param_2),(float *)(param_3),(float *)((float *)param_4),(undefined4 *)(param_5));
    }
    *param_6 = 1;
    ceres_24f8a8((undefined4 *)(auStack_30),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp")
                 ,(undefined4)(0x14b));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
    std____ostream_insert_char_std__char_traits_char(poVar3,"get_next_region not rect_id ",0x1c);
    std____ostream_insert_char_std__char_traits_char(poVar3,"dir: ",5);
    poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,*param_6));
    std____ostream_insert_char_std__char_traits_char(poVar3," ret ",5);
    std__ostream__operator(poVar3,iVar2);
  }
  else {
    iVar2 = FUN_000d99e4((float *)(param_1));
    piVar1 = (int *)((*(int **)&DAT_004a4f50));
    if (-1 < iVar2) {
      fVar16 = BITCAST(float, (*(int **)&DAT_004a4f50)[4]);
      fVar17 = BITCAST(float, (*(int **)&DAT_004a4f50)[6]);
      fVar18 = BITCAST(float, (*(int **)&DAT_004a4f50)[5]);
      fVar15 = BITCAST(float, (*(int **)&DAT_004a4f50)[7]);
      piVar9 = (int *)((int *)(*(int **)&DAT_004a4f50)[10]);
      param_2[1] = fVar18;
      *param_2 = fVar16;
      *param_3 = fVar17 + fVar16;
      iVar2 = piVar1[2];
      piVar7 = (int *)((int *)piVar1[0xe]);
      param_3[1] = fVar18 - fVar15;
      *param_4 = iVar2;
      bVar13 = piVar7 == piVar9;
      if (bVar13) {
        piVar7 = (int *)((int *)0x1);
      }
      param_4[1] = piVar1[3];
      *param_5 = 0xffffffff;
      if (!bVar13) {
        piVar7 = (int *)((int *)*piVar9);
        if (piVar9 == (int *)(piVar1[0xc] + -4)) {
          operator_delete((void *)piVar1[0xb]);
          iVar2 = *(int *)(piVar1[0xd] + 4);
          piVar1[0xd] = piVar1[0xd] + 4;
          piVar1[0xb] = iVar2;
          piVar1[10] = iVar2;
          piVar1[0xc] = iVar2 + 0x200;
        }
        else {
          piVar1[10] = (int)(piVar9 + 1);
        }
      }
      *param_6 = (int)piVar7;
      iVar2 = piVar1[1];
      piVar1[1] = iVar2 + 1;
      iVar2 = iVar2 + *piVar1;
      ceres_24f8a8((undefined4 *)(auStack_30),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp")
                   ,(undefined4)(0x138));
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
      std____ostream_insert_char_std__char_traits_char(poVar3,"### rect_id:",0xc);
      poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,*piVar1));
      std____ostream_insert_char_std__char_traits_char(poVar3,",dir: ",6);
      poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,*param_6));
      std____ostream_insert_char_std__char_traits_char(poVar3,",ret:",5);
      poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,iVar2));
      std____ostream_insert_char_std__char_traits_char(poVar3,",size:",6);
      poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar3));
      std____ostream_insert_char_std__char_traits_char(poVar3,",rc.rect_id:",0xc);
      poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,(*(int *)&DAT_004a4f70)));
      std____ostream_insert_char_std__char_traits_char(poVar3,",remain_clean_count:",0x14);
      poVar3 = (ostream *)((ostream *)
               std__ostream__operator
                         (poVar3,(piVar1[0xe] - piVar1[0xf] >> 2) +
                                 ((piVar1[0x11] - piVar1[0xd] >> 2) + -1) * 0x80 +
                                 (piVar1[0xc] - piVar1[10] >> 2)));
      std____ostream_insert_char_std__char_traits_char(poVar3,",clean_times=",0xd);
      std__ostream__operator(poVar3,piVar1[1]);
      ceres_24ff84((undefined4 *)(auStack_30));
      if (piVar1[0xe] == piVar1[10]) {
        ceres_24f8a8((undefined4 *)(auStack_30),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp")
                     ,(undefined4)(0x13e));
        poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar3,"region_graph_get_next_region:pop region",0x27);
        ceres_24ff84((undefined4 *)(auStack_30));
        piVar1 = (int *)((*(int **)&DAT_004a4f50));
        pvVar4 = (void *)((void *)(*(int **)&DAT_004a4f50)[8]);
        if ((*(int **)&DAT_004a4f50) == (*(int **)&DAT_004a4f58) + -0x12) {
          if (pvVar4 != (void *)0x0) {
            puVar10 = (undefined4 *)((undefined4 *)(*(int **)&DAT_004a4f50)[0xd]);
            puVar12 = (undefined4 *)((undefined4 *)((*(int **)&DAT_004a4f50)[0x11] + 4));
            if (puVar10 < puVar12) {
              puVar8 = (undefined4 *)((undefined4 *)((*(int **)&DAT_004a4f50)[0x11] + -0x18));
              puVar11 = (undefined4 *)(puVar10 + 1);
              if (&DAT_0000001c <= puVar12 && puVar10 + 1 < puVar8) {
                do {
                  puVar11 = (undefined4 *)(puVar10);
                  HintPreloadData(puVar11 + 0xe);
                  operator_delete((void *)*puVar11);
                  operator_delete((void *)puVar11[1]);
                  operator_delete((void *)puVar11[2]);
                  operator_delete((void *)puVar11[3]);
                  operator_delete((void *)puVar11[4]);
                  operator_delete((void *)puVar11[5]);
                  operator_delete((void *)puVar11[6]);
                  operator_delete((void *)puVar11[7]);
                  puVar10 = (undefined4 *)(puVar11 + 8);
                } while (puVar11 + 9 < puVar8);
                puVar11 = (undefined4 *)(puVar11 + 9);
              }
              for (; operator_delete((void *)*puVar10), puVar11 < puVar12; puVar11 = (undefined4 *)(puVar11 + 1)) {
                puVar10 = (undefined4 *)(puVar11);
              }
              pvVar4 = (void *)((void *)piVar1[8]);
            }
            operator_delete(pvVar4);
          }
          operator_delete((*(int **)&DAT_004a4f54));
          (*(int **)&DAT_004a4f50) = (int *)(*(int **)((*(int *)&DAT_004a4f5c) + 4));
          (*(int *)&DAT_004a4f5c) = (*(int *)&DAT_004a4f5c) + 4;
          (*(int **)&DAT_004a4f58) = (int *)((*(int **)&DAT_004a4f50) + 0x7e);
          (*(int **)&DAT_004a4f54) = (int *)((*(int **)&DAT_004a4f50));
        }
        else {
          if (pvVar4 != (void *)0x0) {
            puVar10 = (undefined4 *)((undefined4 *)(*(int **)&DAT_004a4f50)[0xd]);
            puVar12 = (undefined4 *)((undefined4 *)((*(int **)&DAT_004a4f50)[0x11] + 4));
            if (puVar10 < puVar12) {
              puVar8 = (undefined4 *)((undefined4 *)((*(int **)&DAT_004a4f50)[0x11] + -0x18));
              puVar11 = (undefined4 *)(puVar10 + 1);
              bVar14 = puVar11 <= puVar8;
              bVar13 = puVar8 == puVar11;
              if (bVar14 && !bVar13) {
                bVar14 = (undefined4 *)0x1a < puVar12;
                bVar13 = puVar12 == (undefined4 *)0x1b;
              }
              if (bVar14 && !bVar13) {
                do {
                  puVar11 = (undefined4 *)(puVar10);
                  HintPreloadData(puVar11 + 0xe);
                  operator_delete((void *)*puVar11);
                  operator_delete((void *)puVar11[1]);
                  operator_delete((void *)puVar11[2]);
                  operator_delete((void *)puVar11[3]);
                  operator_delete((void *)puVar11[4]);
                  operator_delete((void *)puVar11[5]);
                  operator_delete((void *)puVar11[6]);
                  operator_delete((void *)puVar11[7]);
                  puVar10 = (undefined4 *)(puVar11 + 8);
                } while (puVar11 + 9 < puVar8);
                puVar11 = (undefined4 *)(puVar11 + 9);
              }
              for (; operator_delete((void *)*puVar10), puVar11 < puVar12; puVar11 = (undefined4 *)(puVar11 + 1)) {
                puVar10 = (undefined4 *)(puVar11);
              }
              pvVar4 = (void *)((void *)piVar1[8]);
            }
            operator_delete(pvVar4);
          }
          (*(int **)&DAT_004a4f50) = (int *)((*(int **)&DAT_004a4f50) + 0x12);
        }
      }
      goto LAB_000db20a;
    }
    ceres_24f8a8((undefined4 *)(auStack_30),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp")
                 ,(undefined4)(0x143));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
    std____ostream_insert_char_std__char_traits_char
              (poVar3,"region_graph_get_next_region:get_min_distance_rect failed",0x39);
  }
  ceres_24ff84((undefined4 *)(auStack_30));
LAB_000db20a:
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004a4f2c);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar5);
  }
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp")
               ,(undefined4)(0xc5));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"region_graph_set_graph_updated",0x1e);
  ceres_24ff84((undefined4 *)(auStack_30));
  (*(undefined1 *)&DAT_004a4f44) = 1;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004a4f2c);
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp")
               ,(undefined4)(0x14e));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"get_next_region a",0x11);
  ceres_24ff84((undefined4 *)(auStack_30));
  if ((iVar2 != -1) && (puVar6 = (undefined1 *)(FUN_000ee444()), puVar6 != (undefined1 *)0x0)) {
    puVar6 = (undefined1 *)(FUN_000ee444());
    FUN_000ee860((undefined4)(puVar6),(undefined4 *)(param_2),(undefined4 *)(param_3),(undefined4)(iVar2));
  }
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp")
               ,(undefined4)(0x153));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"get_next_region b",0x11);
  ceres_24ff84((undefined4 *)(auStack_30));
  return iVar2;
}

