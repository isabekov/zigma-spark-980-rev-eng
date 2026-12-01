
uint FUN_00094eb4(undefined4 param_1,int *param_2,pthread_mutex_t *param_3,float *param_4,
                 int *param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  ostream *poVar3;
  code *pcVar4;
  undefined1 *puVar5;
  code *pcVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  float fVar10;
  float fVar11;
  code *pcVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  float *pfVar16;
  uint uVar17;
  float *pfVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  code *pcVar21;
  code *pcVar22;
  bool bVar23;
  uint in_fpscr;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  longlong lVar28;
  longlong lVar29;
  ulonglong uVar30;
  int local_124;
  undefined4 auStack_120 [2];
  undefined4 auStack_118 [2];
  undefined4 auStack_110 [2];
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  void *local_f0;
  undefined1 *local_ec;
  undefined1 *local_e8;
  code *local_e4;
  code *local_e0;
  code *local_dc;
  undefined4 *local_d8;
  undefined4 *local_d4;
  undefined4 local_d0;
  void *local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  void *local_c0;
  int local_bc;
  undefined4 local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  void *local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90 [7];
  void *local_74;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  void *local_48;
  undefined4 local_44;
  undefined4 local_40;
  
  local_f0 = (void *)((void *)0x0);
  local_ec = (undefined1 *)((undefined1 *)0x0);
  local_e8 = (undefined1 *)((undefined1 *)0x0);
  lVar28 = FUN_0004be44();
  if (param_5[1] == *param_5) {
    ceres_24f8a8((undefined4 *)(auStack_120),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2d35));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_120)));
    std__operator(poVar3,"CalcMinWayPoint, invalid target");
    uVar17 = 0xffffffff;
    ceres_24ff84((undefined4 *)(auStack_120));
    goto LAB_00094fe4;
  }
  pcVar22 = (undefined1 *)(__pthread_key_create);
  iVar2 = pthread_mutex_lock(param_3);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  fVar10 = BITCAST(float, param_2[0xd]);
  if ((fVar10 == 0.0) || (fVar11 = BITCAST(float, param_2[0xe]), fVar11 == 0.0)) {
    ceres_24f8a8((undefined4 *)(auStack_118),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2d3d));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_118)));
    std__operator(poVar3,"CalcMinWayPoint, invalid map");
    ceres_24ff84((undefined4 *)(auStack_118));
    uVar17 = 0xffffffff;
    pthread_mutex_unlock(param_3);
    goto LAB_00094fe4;
  }
  fVar24 = BITCAST(float, param_2[0xc]);
  fVar25 = BITCAST(float, VCVT_S32_TO_F32(BITCAST(int, fVar11) + -1,(byte)(in_fpscr >> 0x16) & 3));
  fVar26 = BITCAST(float, param_2[0xb]);
  fVar27 = BITCAST(float, param_2[0xf]);
  FUN_0002daec((undefined4 *)(&local_f0),(uint)(BITCAST(int, fVar11) * BITCAST(int, fVar10)));
  iVar2 = param_2[4];
  iVar7 = param_2[3];
  if (iVar7 != iVar2) {
    uVar17 = 0;
    do {
      while ((*(byte *)(iVar7 + uVar17) & 10) != 0) {
        local_90[0]._0_1_ = 0x7a;
        if (local_ec == local_e8) {
          FUN_00033be4((int *)((int *)&local_f0),(undefined1 *)((undefined1 *)local_90));
          goto LAB_00095000;
        }
        if (local_ec != (undefined1 *)0x0) {
          *local_ec = 0x7a;
          iVar7 = param_2[3];
          iVar2 = param_2[4];
        }
LAB_00094f74:
        local_ec = (undefined1 *)(local_ec + 1);
        uVar17 = uVar17 + 1;
        if ((uint)(iVar2 - iVar7) <= uVar17) goto LAB_0009500c;
      }
      if (local_ec != local_e8) {
        if (local_ec != (undefined1 *)0x0) {
          *local_ec = *(undefined1 *)(*param_2 + uVar17);
          iVar7 = param_2[3];
          iVar2 = param_2[4];
        }
        goto LAB_00094f74;
      }
      FUN_00033be4((int *)((int *)&local_f0),(undefined1 *)((undefined1 *)(*param_2 + uVar17)));
LAB_00095000:
      iVar7 = param_2[3];
      uVar17 = uVar17 + 1;
      iVar2 = param_2[4];
    } while (uVar17 < (uint)(iVar2 - iVar7));
  }
LAB_0009500c:
  pthread_mutex_unlock(param_3);
  ceres_24f8a8((undefined4 *)(auStack_110),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2d4f));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_110)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"CalcMinWayPoint,start=(",0x17);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)*param_4));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)param_4[1]));
  std__operator(poVar3,")");
  ceres_24ff84((undefined4 *)(auStack_110));
  iVar2 = *param_5;
  if ((uint)(param_5[1] - iVar2) >> 3 != 0) {
    uVar17 = 0;
    do {
      pfVar18 = (float *)((float *)(iVar2 + uVar17 * 8));
      ceres_24f8a8((undefined4 *)(&local_100),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2d52)
                  );
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_100)));
      std____ostream_insert_char_std__char_traits_char(poVar3,"  target[",9);
      poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar3));
      std____ostream_insert_char_std__char_traits_char(poVar3,"]=(",3);
      poVar3 = (ostream *)(std__ostream___M_insert_double((double)*pfVar18));
      std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
      poVar3 = (ostream *)(std__ostream___M_insert_double((double)pfVar18[1]));
      std____ostream_insert_char_std__char_traits_char(poVar3,")",1);
      uVar17 = uVar17 + 1;
      ceres_24ff84((undefined4 *)(&local_100));
      iVar2 = *param_5;
      pcVar22 = (undefined1 *)((code *)"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp");
    } while (uVar17 < (uint)(param_5[1] - iVar2 >> 3));
  }
  FUN_00056448(fVar27,(float *)(local_90),fVar10,fVar11,(undefined4)((int)fVar26),(undefined4)((int)(fVar25 - fVar24)),(float *)((float *)&local_f0));
  iVar2 = *param_5;
  iVar7 = param_5[1];
  local_e4 = (undefined1 *)((code *)0x0);
  local_108 = *param_4;
  bVar23 = iVar2 != iVar7;
  if (bVar23) {
    pcVar22 = (undefined1 *)((code *)0x0);
  }
  local_e0 = (undefined1 *)((code *)0x0);
  local_dc = (undefined1 *)((code *)0x0);
  if (bVar23) {
    iVar2 = iVar2 + 0x1c;
  }
  local_104 = -param_4[1];
  if (bVar23) {
    pcVar6 = (undefined1 *)(pcVar22);
    do {
      while( true ) {
        fVar10 = *(float *)(iVar2 + -0x18);
        HintPreloadData(iVar2);
        if (pcVar6 != pcVar22) break;
        iVar15 = (int)pcVar6 - (int)local_e4;
        uVar17 = iVar15 >> 3;
        if (uVar17 == 0) {
          uVar17 = 8;
LAB_000951b2:
          pcVar4 = (undefined1 *)(operator_new(uVar17));
          pcVar22 = (undefined1 *)(pcVar4 + uVar17);
          pcVar21 = (undefined1 *)(pcVar4 + 8);
          iVar15 = (int)local_e0 - (int)local_e4;
          pcVar6 = (undefined1 *)(local_e0);
        }
        else {
          if ((CARRY4(uVar17,uVar17)) || (0x1fffffff < uVar17 * 2)) {
            uVar17 = 0xfffffff8;
            goto LAB_000951b2;
          }
          pcVar21 = (undefined1 *)((code *)&DAT_00000008);
          pcVar22 = (undefined1 *)((code *)0x0);
          pcVar4 = (undefined1 *)((code *)0x0);
          if (uVar17 * 2 != 0) {
            uVar17 = uVar17 << 4;
            goto LAB_000951b2;
          }
        }
        pcVar12 = (undefined1 *)(pcVar4 + iVar15);
        if (pcVar12 != (code *)0x0) {
          uVar8 = *(undefined4 *)(iVar2 + -0x1c);
          *(float *)(pcVar12 + 4) = -fVar10;
          *(undefined4 *)pcVar12 = uVar8;
        }
        if (pcVar6 != local_e4) {
          pcVar12 = (undefined1 *)(local_e4 + 8);
          pcVar21 = (undefined1 *)(pcVar4 + 4);
          uVar17 = (int)pcVar6 - (int)pcVar12;
          pcVar6 = (undefined1 *)(pcVar4);
          do {
            if (pcVar6 != (code *)0x0) {
              uVar8 = *(undefined4 *)(pcVar12 + -4);
              *(undefined4 *)(pcVar21 + -4) = *(undefined4 *)(pcVar12 + -8);
              *(undefined4 *)pcVar21 = uVar8;
              *(undefined4 *)(pcVar21 + -4) = *(undefined4 *)(pcVar12 + -8);
              *(undefined4 *)(pcVar6 + 4) = *(undefined4 *)(pcVar12 + -4);
            }
            pcVar21 = (undefined1 *)(pcVar21 + 8);
            pcVar6 = (undefined1 *)(pcVar6 + 8);
            pcVar12 = (undefined1 *)(pcVar12 + 8);
          } while (pcVar4 + uVar17 + 0xc != pcVar21);
          pcVar21 = (undefined1 *)(pcVar4 + (uVar17 & 0xfffffff8) + 0x10);
        }
        if (local_e4 != (code *)0x0) {
          operator_delete(local_e4);
        }
        iVar15 = iVar2 + -0x14;
        iVar2 = iVar2 + 8;
        pcVar6 = (undefined1 *)(pcVar21);
        local_e4 = (undefined1 *)(pcVar4);
        local_e0 = (undefined1 *)(pcVar21);
        local_dc = (undefined1 *)(pcVar22);
        if (iVar7 == iVar15) goto LAB_00095242;
      }
      if (pcVar6 != (code *)0x0) {
        uVar8 = *(undefined4 *)(iVar2 + -0x1c);
        *(float *)(pcVar6 + 4) = -fVar10;
        *(undefined4 *)pcVar6 = uVar8;
      }
      iVar15 = iVar2 + -0x14;
      pcVar6 = (undefined1 *)(pcVar6 + 8);
      iVar2 = iVar2 + 8;
      local_e0 = (undefined1 *)(pcVar6);
    } while (iVar7 != iVar15);
  }
LAB_00095242:
  local_d8 = (undefined4 *)((undefined4 *)0x0);
  local_d4 = (undefined4 *)((undefined4 *)0x0);
  local_d0 = 0;
  local_cc = (void *)((void *)0x0);
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = (void *)((void *)0x0);
  local_bc = 0;
  local_b8 = 0;
  local_124 = 100;
  iVar2 = FUN_00093bf8((float *)(local_90),(float *)(&local_108),(int *)((int *)&local_e4),(undefined4 *)(&local_d8),(int *)(&local_124),(int *)((int *)&local_cc),
                       (int *)((int *)&local_c0),(byte)(0),(char)('\0'),(ushort)(0),(ushort)(0));
  uVar13 = 0;
  if (local_bc - (int)local_c0 >> 2 != 0) {
    uVar17 = 0;
    do {
      ceres_24f8a8((undefined4 *)(&local_f8),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2d60)
                  );
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_f8)));
      std____ostream_insert_char_std__char_traits_char(poVar3,"  cost[",7);
      poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar3));
      std____ostream_insert_char_std__char_traits_char(poVar3,"]=",2);
      std__ostream__operator(poVar3,*(int *)((int)local_c0 + uVar17 * 4));
      uVar17 = uVar17 + 1;
      ceres_24ff84((undefined4 *)(&local_f8));
      uVar13 = local_bc - (int)local_c0 >> 2;
    } while (uVar17 < uVar13);
  }
  if (iVar2 < 1) {
LAB_00095302:
    uVar17 = 0xffffffff;
  }
  else if (param_6 == 0) {
    if ((int)uVar13 < 1) goto LAB_00095302;
    iVar2 = -1;
    piVar9 = (int *)((int *)((int)local_c0 + -4));
    uVar17 = 0xffffffff;
    uVar14 = 0;
    do {
      piVar9 = (int *)(piVar9 + 1);
      iVar7 = *piVar9;
      if ((-1 < iVar7) && (iVar2 == -1 || iVar7 < iVar2)) {
        iVar2 = iVar7;
        uVar17 = uVar14;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 != uVar13);
  }
  else {
    if ((param_6 != 1) || (iVar2 = (int)local_d4 - (int)local_d8, iVar2 < 0xc)) goto LAB_00095302;
    uVar13 = 0;
    fVar10 = -1.0;
    uVar17 = 0xffffffff;
    puVar19 = (undefined4 *)(local_d8);
    do {
      piVar9 = (int *)(puVar19 + uVar13 * 3);
      iVar7 = puVar19[uVar13 * 3];
      uVar14 = piVar9[1] - iVar7 >> 3;
      if (1 < uVar14) {
        fVar11 = 0.0;
        if (1 < (int)uVar14) {
          iVar2 = 0;
          do {
            iVar15 = iVar2 * 8;
            iVar2 = iVar2 + 1;
            pfVar16 = (float *)((float *)(iVar15 + iVar7));
            pfVar18 = (float *)((float *)(iVar7 + iVar15 + 8));
            fVar24 = hypotf(*pfVar18 - *pfVar16,pfVar18[1] - pfVar16[1]);
            iVar7 = *piVar9;
            fVar11 = fVar11 + fVar24;
          } while (iVar2 < (piVar9[1] - iVar7 >> 3) + -1);
          iVar2 = (int)local_d4 - (int)local_d8;
          puVar19 = (undefined4 *)(local_d8);
        }
        if (fVar10 < 0.0) {
          uVar17 = uVar13;
          fVar10 = fVar11;
        }
        else if (fVar11 < fVar10) {
          uVar17 = uVar13;
          fVar10 = fVar11;
        }
      }
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < (iVar2 >> 2) * -0x55555555);
  }
  lVar29 = FUN_0004be44();
  ceres_24f8a8((undefined4 *)(&local_b4),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
               (undefined4)(0x2d8d));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_b4)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"CalcMinWayPoint, t=",0x13);
  uVar30 = __aeabi_uldivmod(lVar29 - lVar28,1000);
  poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar30 >> 0x20),poVar3)));
  std____ostream_insert_char_std__char_traits_char(poVar3,",min_id=",8);
  std__ostream__operator(poVar3,uVar17);
  ceres_24ff84((undefined4 *)(&local_b4));
  puVar5 = (undefined1 *)(FUN_000ee444());
  uVar1 = local_44;
  uVar8 = local_58;
  if (uVar17 != 0xffffffff && puVar5 != (undefined1 *)0x0) {
    local_b0 = local_5c;
    local_b4 = local_60;
    puVar19 = (undefined4 *)((undefined4 *)(*param_5 + uVar17 * 8));
    local_a8 = local_54;
    local_60 = 0.0;
    local_5c = 0;
    local_58 = 0;
    local_ac = uVar8;
    local_54 = 0;
    local_9c = (void *)(local_48);
    local_a4 = local_50;
    local_a0 = local_4c;
    local_100 = *param_4;
    local_fc = param_4[1];
    local_50 = 0;
    local_4c = 0;
    local_48 = (void *)((void *)0x0);
    local_44 = 0;
    local_98 = uVar1;
    local_94 = local_40;
    local_40 = 0;
    local_f8 = *puVar19;
    local_f4 = puVar19[1];
    puVar5 = (undefined1 *)(FUN_000ee444());
    FUN_000ee5fc((undefined4)(puVar5),(undefined4)(&local_100),(undefined4 *)(&local_f8),(int *)(local_d8 + uVar17 * 3),
                 (int)(*(int *)((int)local_cc + uVar17 * 4)),(float *)(&local_b4));
    if (local_9c != (void *)0x0) {
      operator_delete(local_9c);
    }
  }
  if (local_c0 != (void *)0x0) {
    operator_delete(local_c0);
  }
  if (local_cc != (void *)0x0) {
    operator_delete(local_cc);
  }
  puVar19 = (undefined4 *)(local_d4);
  puVar20 = (undefined4 *)(local_d8);
  if (local_d8 != local_d4) {
    do {
      if ((void *)*puVar20 != (void *)0x0) {
        operator_delete((void *)*puVar20);
      }
      puVar20 = (undefined4 *)(puVar20 + 3);
    } while (puVar19 != puVar20);
    puVar19 = (undefined4 *)(local_d8);
  }
  if (puVar19 != (undefined4 *)0x0) {
    operator_delete(puVar19);
  }
  if (local_e4 != (code *)0x0) {
    operator_delete(local_e4);
  }
  if (local_48 != (void *)0x0) {
    operator_delete(local_48);
  }
  if (local_74 != (void *)0x0) {
    operator_delete(local_74);
  }
LAB_00094fe4:
  if (local_f0 != (void *)0x0) {
    operator_delete(local_f0);
  }
  return uVar17;
}

