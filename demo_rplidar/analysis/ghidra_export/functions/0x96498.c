/* REVIEW(float-cast): pcode has 1 int->float and 1 float->int reinterpret casts; rewrote 1 and 0 */

undefined4
FUN_00096498(undefined4 param_1,undefined4 *param_2,float *param_3,float *param_4,float *param_5,
            byte param_6)

{
  double *pdVar1;
  bool bVar2;
  int iVar3;
  ostream *poVar4;
  void *__dest;
  double *pdVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int *piVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  longlong lVar27;
  longlong lVar28;
  double local_1b0 [17];
  float *local_128;
  float *local_124;
  float *local_120;
  uint local_11c;
  double *local_118;
  uint local_114;
  pthread_mutex_t *local_110;
  undefined4 *local_10c;
  undefined4 *local_108;
  undefined4 *local_104;
  pthread_mutex_t *local_100;
  code *local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  undefined4 auStack_e4 [2];
  undefined4 auStack_dc [2];
  undefined4 auStack_d4 [2];
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 *local_b4;
  undefined4 *local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  double local_98;
  timespec local_90;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  
  local_f0 = 0.0;
  local_118 = (double *)(local_1b0);
  local_ec = 0.0;
  local_e8 = 0.0;
  local_11c = (uint)param_6;
  *(undefined1 *)(param_2 + 0x73d) = 1;
  local_cc = 0;
  local_c8 = 0;
  local_c4 = 0;
  local_128 = (float *)(param_5);
  local_124 = (float *)(param_4);
  local_120 = (float *)(param_3);
  lVar27 = FUN_0004be44();
  local_100 = (pthread_mutex_t *)((pthread_mutex_t *)(param_2 + 0x737));
  local_108 = (undefined4 *)((undefined4 *)0xaaaaaaab);
  local_114 = 50000000;
  local_fc = (undefined1 *)(__pthread_key_create);
  do {
    if (local_fc != (code *)0x0) {
      iVar3 = pthread_mutex_lock(local_100);
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar3);
      }
      local_104 = (undefined4 *)(param_2 + 0x734);
      iVar3 = (int)local_108 * ((int)(param_2[0x735] - param_2[0x734]) >> 2);
      if (iVar3 < 3) {
LAB_00096548:
        pthread_mutex_unlock(local_100);
        if (iVar3 < 3) goto LAB_00096716;
      }
      else {
        local_110 = (pthread_mutex_t *)((pthread_mutex_t *)(param_2 + 0x741));
        iVar13 = pthread_mutex_lock(local_110);
        if (iVar13 != 0) {
                    /* WARNING: Subroutine does not return */
          std____throw_system_error(iVar13);
        }
LAB_000967b2:
        puVar7 = (undefined4 *)((undefined4 *)param_2[0x73e]);
        puVar14 = (undefined4 *)((undefined4 *)param_2[0x73f]);
        local_10c = (undefined4 *)(puVar7);
        if (puVar14 != puVar7) {
          do {
            if ((void *)*puVar7 != (void *)0x0) {
              operator_delete((void *)*puVar7);
            }
            puVar7 = (undefined4 *)(puVar7 + 3);
          } while (puVar14 != puVar7);
          puVar7 = (undefined4 *)((undefined4 *)param_2[0x73e]);
        }
        param_2[0x73e] = *local_104;
        *local_104 = puVar7;
        param_2[0x73f] = param_2[0x735];
        param_2[0x735] = local_10c;
        uVar9 = param_2[0x740];
        param_2[0x740] = param_2[0x736];
        param_2[0x736] = uVar9;
        if (local_fc != (code *)0x0) {
          pthread_mutex_unlock(local_110);
        }
        *(undefined1 *)(param_2 + 0x73d) = 0;
        if (local_fc != (code *)0x0) goto LAB_00096548;
      }
      *(undefined1 *)(param_2 + 0x76a) = 0;
      FUN_0007a4ec((int)((int)param_2),(int *)(param_2 + 0x783));
      FUN_00095cd4((undefined4 *)(param_2),(int *)(param_2 + 0x783));
      FUN_001e809c((undefined4 *)(&local_c0));
      ceres_24f8a8((undefined4 *)(auStack_dc),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(12000))
      ;
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_dc)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"pose_cur:(",10);
      poVar4 = (ostream *)(std__ostream___M_insert_double((double)local_c0));
      std____ostream_insert_char_std__char_traits_char(poVar4,", ",2);
      poVar4 = (ostream *)(std__ostream___M_insert_double((double)local_bc));
      std____ostream_insert_char_std__char_traits_char(poVar4,", ",2);
      poVar4 = (ostream *)(std__ostream___M_insert_double((double)local_b8));
      std____ostream_insert_char_std__char_traits_char(poVar4,")",1);
      ceres_24ff84((undefined4 *)(auStack_dc));
      if (local_11c == 0) {
        fVar23 = local_b8;
        fVar25 = local_c0;
        fVar24 = local_bc;
      }
      else {
        fVar23 = 0.0;
        fVar25 = fVar23;
        fVar24 = fVar23;
      }
      piVar10 = (int *)((int *)param_2[0x76b]);
      piVar16 = (int *)((int *)param_2[0x76c]);
      local_100 = (pthread_mutex_t *)((pthread_mutex_t *)(param_2 + 0x76b));
      uVar12 = (int)piVar16 - (int)piVar10;
      local_b4 = (undefined4 *)((undefined4 *)0x0);
      local_b0 = (undefined4 *)((undefined4 *)0x0);
      local_ac = 0;
      uVar11 = ((int)uVar12 >> 2) * -0x55555555;
      if (uVar11 == 0) {
        local_104 = (undefined4 *)((undefined4 *)0x0);
      }
      else {
        if (0x15555555 < uVar11) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        local_104 = (undefined4 *)(operator_new(uVar12));
        piVar10 = (int *)((int *)param_2[0x76b]);
        piVar16 = (int *)((int *)param_2[0x76c]);
      }
      local_ac = uVar12 + (int)local_104;
      puVar7 = (undefined4 *)(local_104);
      local_b4 = (undefined4 *)(local_104);
      if (piVar10 != piVar16) {
        puVar14 = (undefined4 *)(local_104 + 3);
        local_108 = (undefined4 *)(puVar14);
        local_b0 = (undefined4 *)(local_104);
        while( true ) {
          if (puVar7 != (undefined4 *)0x0) {
            iVar3 = *piVar10;
            iVar13 = piVar10[1];
            puVar14[-3] = 0;
            puVar14[-2] = 0;
            uVar11 = iVar13 - iVar3;
            puVar14[-1] = 0;
            __dest = (void *)((void *)0x0);
            if ((int)uVar11 >> 2 != 0) {
              if (0x3fffffff < (uint)((int)uVar11 >> 2)) {
                    /* WARNING: Subroutine does not return */
                std____throw_bad_alloc();
              }
              __dest = (void *)(operator_new(uVar11));
            }
            puVar14[-3] = __dest;
            puVar14[-1] = uVar11 + (int)__dest;
            puVar14[-2] = __dest;
            uVar11 = piVar10[1] - *piVar10;
            if (uVar11 >> 2 != 0) {
              __dest = (void *)(memmove(__dest,(void *)*piVar10,uVar11));
            }
            puVar14[-2] = (int)__dest + uVar11;
          }
          puVar7 = (undefined4 *)(puVar7 + 3);
          puVar14 = (undefined4 *)(puVar14 + 3);
          if (piVar16 == piVar10 + 3) break;
          piVar10 = (int *)(piVar10 + 3);
        }
      }
      local_b0 = (undefined4 *)(puVar7);
      FUN_000997dc((undefined4 *)(&local_a8),(int *)((int *)&local_b4));
      local_90.tv_sec = param_2[0x76b];
      param_2[0x76b] = local_a8;
      local_90.tv_nsec = param_2[0x76c];
      param_2[0x76c] = local_a4;
      uVar9 = param_2[0x76d];
      param_2[0x76d] = local_a0;
      local_88 = BITCAST(double, CONCAT44(local_88._4_4_,uVar9));
      local_a8 = 0;
      local_a4 = 0;
      local_a0 = 0;
      FUN_00069b60((undefined4 *)(&local_90.tv_sec));
      FUN_00069b60((undefined4 *)(&local_a8));
      FUN_00069b60((undefined4 *)(&local_b4));
      bVar2 = FUN_00099e00((int *)((int *)local_100->__size),(float *)(&local_f0),(float *)(&local_ec),(float *)(&local_e8));
      if (local_11c == 0) {
        sincosf(local_e8 - fVar23,&local_f4,&local_f8);
        local_f0 = fVar25 * local_f8 - fVar24 * local_f4;
        local_ec = fVar25 * local_f4 + fVar24 * local_f8;
      }
      ceres_24f8a8((undefined4 *)(auStack_d4),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2ef2)
                  );
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_d4)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"pose_x/y/theta=(",0x10);
      poVar4 = (ostream *)(std__ostream___M_insert_double((double)local_f0));
      std____ostream_insert_char_std__char_traits_char(poVar4,", ",2);
      poVar4 = (ostream *)(std__ostream___M_insert_double((double)local_ec));
      std____ostream_insert_char_std__char_traits_char(poVar4,", ",2);
      poVar4 = (ostream *)(std__ostream___M_insert_double((double)local_e8));
      std____ostream_insert_char_std__char_traits_char(poVar4,")",1);
      ceres_24ff84((undefined4 *)(auStack_d4));
      pdVar1 = (double *)(local_118);
      if (bVar2) {
        if (((local_f0 != 0.0) || (local_ec != 0.0)) || (local_e8 != 0.0)) {
          dVar21 = (double)local_f0;
          dVar19 = (double)local_ec;
          dVar17 = (double)local_e8;
          pdVar5 = (double *)(local_118 + 4);
          local_90.tv_sec = 0;
          local_90.tv_nsec = 0;
          local_88 = 0.0;
          *(undefined4 *)(local_118 + 2) = 0;
          *(undefined4 *)((int)pdVar1 + 0x14) = 0;
          *pdVar1 = dVar21;
          pdVar1[1] = dVar19;
          local_80 = 1.0;
          local_78 = dVar17;
          FUN_000357c8((double *)(pdVar5),(double *)((double *)&local_90));
          pdVar5 = (double *)((double *)FUN_000acbdc());
          pdVar1 = (double *)(local_118);
          FUN_00036d10((undefined4 *)((undefined4 *)(local_118 + 8)),(double *)(local_118),(double *)(pdVar5));
          dVar17 = pdVar1[0xc];
          dVar21 = pdVar1[0xd];
          dVar22 = pdVar1[0xe];
          dVar18 = pdVar1[0xf];
          dVar19 = dVar21 + dVar21;
          dVar20 = dVar22 + dVar22;
          dVar26 = dVar17 * (dVar17 + dVar17);
          local_68 = (dVar17 + dVar17) * dVar18;
          local_90 = (timespec)(1.0 - (dVar21 * dVar19 + dVar22 * dVar20));
          local_50 = 1.0 - (dVar26 + dVar21 * dVar19);
          local_58 = dVar21 * dVar20 - local_68;
          local_70 = 1.0 - (dVar26 + dVar22 * dVar20);
          local_68 = local_68 + dVar21 * dVar20;
          local_78 = dVar17 * dVar19 - dVar20 * dVar18;
          local_88 = dVar20 * dVar18 + dVar17 * dVar19;
          local_60 = dVar19 * dVar18 + dVar17 * dVar20;
          local_80 = dVar17 * dVar20 - dVar19 * dVar18;
          local_118 = (double *)(pdVar1);
          FUN_0006aaa0((double *)((double *)&local_a8),(int)((int)&local_90),(int)(0),(int)(1),(int)(2));
          FUN_00048f94((undefined4)((float)local_118[8]),(undefined4)((float)local_118[9]),(undefined4)((float)local_98));
          FUN_000d5d6c();
          puVar6 = (undefined1 *)(FUN_00029f14());
          FUN_001087ec((int)((int)puVar6));
          puVar7 = (undefined4 *)(FUN_00029eac());
          FUN_00109384((int)((int)puVar7),(int)(1));
          pcVar8 = (char *)(FUN_000298bc());
          FUN_0009bd90((char *)(pcVar8),(int)(6));
          puVar7 = (undefined4 *)(FUN_0002a2a8());
          FUN_000a2ffc((int)((int)puVar7));
        }
        FUN_000963ac((undefined4)(local_f0),local_ec,local_e8,(int)((int)param_2),(undefined4 *)(&local_100->__align));
        uVar9 = 0;
      }
      else {
        uVar9 = 0xffffffff;
      }
      puVar14 = (undefined4 *)((undefined4 *)param_2[0x76b]);
      puVar7 = (undefined4 *)((undefined4 *)param_2[0x76c]);
      if (puVar14 != puVar7) {
        puVar15 = (undefined4 *)(puVar14);
        do {
          if ((void *)*puVar15 != (void *)0x0) {
            operator_delete((void *)*puVar15);
          }
          puVar15 = (undefined4 *)(puVar15 + 3);
        } while (puVar7 != puVar15);
        param_2[0x76c] = puVar14;
      }
      if (local_fc == (code *)0x0) {
        if (param_2[0x784] != param_2[0x783]) {
          param_2[0x784] = param_2[0x783];
        }
      }
      else {
        iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x777));
        if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
          std____throw_system_error(iVar3);
        }
        if (param_2[0x783] != param_2[0x784]) {
          param_2[0x784] = param_2[0x783];
        }
        pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x777));
      }
      *local_120 = local_f0;
      *local_124 = local_ec;
      *local_128 = local_e8;
      goto LAB_0009677c;
    }
    local_104 = (undefined4 *)(param_2 + 0x734);
    iVar3 = (int)local_108 * ((int)(param_2[0x735] - param_2[0x734]) >> 2);
    if (2 < iVar3) {
      local_110 = (pthread_mutex_t *)((pthread_mutex_t *)(param_2 + 0x741));
      goto LAB_000967b2;
    }
LAB_00096716:
    local_90 = (timespec)((ulonglong)local_114 << 0x20);
    do {
      iVar3 = nanosleep(&local_90,&local_90);
      if (iVar3 != -1) break;
      piVar10 = (int *)(__errno_location());
    } while (*piVar10 == 4);
    lVar28 = FUN_0004be44();
    iVar3 = (int)((ulonglong)(lVar28 - lVar27) >> 0x20);
    bVar2 = iVar3 == 0;
    if (iVar3 == 0) {
      bVar2 = (uint)(lVar28 - lVar27) < 0x2dc6c1;
    }
  } while (bVar2);
  ceres_24f8a8((undefined4 *)(auStack_e4),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x2ed3));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_e4)));
  std__operator(poVar4,"Wait_ranges for parallel_cal_line is timeout");
  uVar9 = 0xffffffff;
  ceres_24ff84((undefined4 *)(auStack_e4));
LAB_0009677c:
  FUN_00069b60((undefined4 *)(&local_cc));
  return uVar9;
}

