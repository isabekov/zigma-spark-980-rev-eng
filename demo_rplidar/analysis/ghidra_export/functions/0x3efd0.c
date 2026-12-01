/* REVIEW(float-cast): pcode has 10 int->float and 5 float->int reinterpret casts; rewrote 12 and 0 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0003efd0(double *param_1,double *param_2,longlong *param_3)

{
  byte bVar1;
  uint *puVar2;
  double **ppdVar3;
  int iVar4;
  ostream *poVar5;
  undefined4 *puVar6;
  int *piVar7;
  timespec *ptVar8;
  double *pdVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  double *pdVar10;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  uint uVar11;
  double *pdVar12;
  int iVar13;
  int iVar14;
  double **ppdVar15;
  double *pdVar16;
  double **ppdVar17;
  code *pcVar18;
  double **ppdVar19;
  pthread_mutex_t *ppVar20;
  undefined1 *puVar21;
  uint *puVar22;
  uint uVar23;
  size_t sVar24;
  double **ppdVar25;
  bool bVar26;
  uint in_fpscr;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  float fVar33;
  float fVar34;
  double *pdVar35;
  float fVar36;
  double dVar37;
  longlong lVar38;
  longlong lVar39;
  ulonglong uVar40;
  double *local_280 [66];
  longlong *local_178;
  uint local_174;
  double *local_170;
  double *pdStack_16c;
  code *local_168;
  code *local_164;
  double **local_160;
  uint uStack_15c;
  timespec *local_158;
  uint local_154;
  undefined1 *local_150;
  double **local_14c;
  double **local_148;
  pthread_mutex_t *local_144;
  undefined4 auStack_13c [2];
  undefined4 auStack_134 [2];
  undefined4 auStack_12c [2];
  undefined4 auStack_124 [2];
  double *apdStack_11c [2];
  double **local_114 [2];
  double **local_10c;
  double **local_108;
  double **local_104;
  float local_100;
  float local_fc;
  double *local_f8;
  double *pdStack_f4;
  double ***local_f0;
  float *local_ec;
  undefined8 ***local_e8;
  double **local_e4;
  double local_e0;
  double ***local_d8;
  float *local_d4;
  double **local_d0;
  double **local_cc;
  double local_c8;
  timespec local_a0;
  double local_98;
  double local_90;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  
  *(undefined4 *)param_3 = 0;
  *(undefined4 *)((int)param_3 + 4) = 0;
  local_178 = (longlong *)(param_3);
  local_170 = (double *)(param_1);
  pdStack_16c = (double *)(param_2);
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048e5d4));
  local_168 = (undefined1 *)(__pthread_key_create);
  local_148 = (double **)((double **)(uint)((*(uint **)&DAT_0048e5c8) != (*(uint **)&DAT_0048e5cc)));
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e5d4);
  local_174 = (uint)DAT_00468ae0 | (uint)local_148;
  if (local_174 != 0) {
    local_144 = (pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048e5d4);
    lVar38 = FUN_0004be44();
    pcVar18 = (undefined1 *)(local_168);
    local_14c = (double **)(local_280);
    do {
      if (pcVar18 == (code *)0x0) {
        if ((*(uint **)&DAT_0048e5c8) != (*(uint **)&DAT_0048e5cc)) goto LAB_0003f086;
      }
      else {
        iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e5d4);
        if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
          std____throw_system_error(iVar4);
        }
        if ((*(uint **)&DAT_0048e5c8) != (*(uint **)&DAT_0048e5cc)) {
LAB_0003f086:
          ppdVar3 = (double **)(local_14c);
          bVar26 = (double *)(*(uint **)&DAT_0048e5cc)[-0xd] <= pdStack_16c;
          if (pdStack_16c == (double *)(*(uint **)&DAT_0048e5cc)[-0xd]) {
            bVar26 = (double *)(*(uint **)&DAT_0048e5cc)[-0xe] <= local_170;
          }
          if (!bVar26) {
            if (local_168 != (code *)0x0) {
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e5d4);
            }
            local_10c = (double **)((double **)0x0);
            local_108 = (double **)((double **)0x0);
            DAT_00468ae0 = 1;
            local_104 = (double **)((double **)0x0);
            FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048e5d4));
            ppdVar17 = (double **)(local_10c);
            puVar2 = (uint *)((*(uint **)&DAT_0048e5c8));
            if ((*(uint **)&DAT_0048e5cc) != (*(uint **)&DAT_0048e5c8)) {
              bVar26 = (double *)(*(uint **)&DAT_0048e5cc)[-0xd] <= pdStack_16c;
              if (pdStack_16c == (double *)(*(uint **)&DAT_0048e5cc)[-0xd]) {
                bVar26 = (double *)(*(uint **)&DAT_0048e5cc)[-0xe] <= local_170;
              }
              if (!bVar26) {
                iVar4 = ((int)(*(uint **)&DAT_0048e5cc) - (int)(*(uint **)&DAT_0048e5c8) >> 3) * -0x49249249;
                if (0 < iVar4) {
                  bVar26 = (double *)(*(uint **)&DAT_0048e5c8)[1] <= pdStack_16c;
                  if (pdStack_16c == (double *)(*(uint **)&DAT_0048e5c8)[1]) {
                    bVar26 = (double *)*(*(uint **)&DAT_0048e5c8) <= local_170;
                  }
                  if (bVar26) {
                    puVar22 = (uint *)((*(uint **)&DAT_0048e5c8));
                    iVar14 = 0;
                    goto LAB_0003f352;
                  }
                }
                if (((int)local_104 - (int)local_10c >> 3) * -0x49249249 == 0) {
                  uVar23 = 1;
                  local_174 = 0;
                  ppVar20 = (pthread_mutex_t *)((pthread_mutex_t *)0x38);
                  goto LAB_0004018c;
                }
                sVar24 = (int)local_108 - (int)local_10c;
                if (((int)sVar24 >> 3) * -0x49249249 == 0) {
                  local_144 = (pthread_mutex_t *)((pthread_mutex_t *)0x38);
                  uVar11 = 0;
                  local_174 = 0;
                  goto LAB_000400ea;
                }
                local_174 = 0;
                ppVar20 = (pthread_mutex_t *)((pthread_mutex_t *)0x38);
                goto LAB_000401f0;
              }
            }
            FUN_0002e3dc((int *)((int *)&local_10c),(int *)((int *)&DAT_0048e5c8));
            local_174 = 0;
            (*(uint **)&DAT_0048e5cc) = (uint *)((*(uint **)&DAT_0048e5c8));
            goto LAB_0003f420;
          }
          if (pcVar18 == (code *)0x0) goto LAB_0003f0a0;
        }
        pthread_mutex_unlock(local_144);
      }
LAB_0003f0a0:
      local_a0.tv_sec = 0;
      local_a0.tv_nsec = 10000000;
      do {
        iVar4 = nanosleep(&local_a0,&local_a0);
        if (iVar4 != -1) break;
        piVar7 = (int *)(__errno_location());
      } while (*piVar7 == 4);
      lVar39 = FUN_0004be44();
      iVar4 = (int)((ulonglong)(lVar39 - lVar38) >> 0x20);
      bVar26 = iVar4 == 0;
      if (iVar4 == 0) {
        bVar26 = (uint)(lVar39 - lVar38) < 0x7a121;
      }
    } while (bVar26);
  }
  DAT_00468ae0 = 0;
  ceres_24f8a8((undefined4 *)(&local_a0.tv_sec),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0xc6e))
  ;
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_a0)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"drop imu, start=",0x10);
  poVar5 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar5,0)));
  std____ostream_insert_char_std__char_traits_char(poVar5,", satisfied=",0xc);
  std__ostream___M_insert_bool(SUB41(poVar5,0));
  ceres_24ff84((undefined4 *)(&local_a0.tv_sec));
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048e5d4));
  ceres_24f8a8((undefined4 *)(&local_a0.tv_sec),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0xc71))
  ;
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_a0)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"  laser=",8);
  poVar5 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1,poVar5)));
  std____ostream_insert_char_std__char_traits_char(poVar5,", imu",5);
  std____ostream_insert_char_std__char_traits_char(poVar5,"(",1);
  poVar5 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar5));
  std____ostream_insert_char_std__char_traits_char(poVar5,")=",2);
  std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1_00,poVar5));
  ceres_24ff84((undefined4 *)(&local_a0.tv_sec));
  (*(uint **)&DAT_0048e5cc) = (uint *)((*(uint **)&DAT_0048e5c8));
  if (local_168 != (code *)0x0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e5d4);
  }
  puVar6 = (undefined4 *)((undefined4 *)FUN_0002a810());
  FUN_000ed434((undefined4 *)(puVar6));
  puVar6 = (undefined4 *)((undefined4 *)FUN_0002a878());
  FUN_000ed434((undefined4 *)(puVar6));
  puVar6 = (undefined4 *)((undefined4 *)FUN_0002a8e0());
  FUN_000e823c((undefined4 *)(puVar6));
  piVar7 = (int *)(DAT_0048eb34);
  if (DAT_0048eb34 == (int *)0x0) {
    return 0;
  }
  pcVar18 = (undefined1 *)(*(code **)(*DAT_0048eb34 + 0xc));
  FUN_00027560((uint *)((uint *)&local_d8),(char *)("imu"));
  cartographer_201e88((undefined4 *)(&local_a0.tv_sec),(undefined4)((int)pdStack_16c << 2),(undefined4)((int)local_170 * 10 + 1),
                      (undefined4)(((int)pdStack_16c +
                      ((int)pdStack_16c << 2 | (uint)local_170 >> 0x1e) +
                      (uint)CARRY4((uint)local_170,(int)local_170 * 4)) * 2 +
                      (uint)CARRY4((int)local_170 * 5,(int)local_170 * 5) +
                      (uint)(0xfffffffe < (uint)((int)local_170 * 10))));
  local_10c = (double **)((double **)&local_98);
  local_f0 = (double ***)(&local_10c);
  local_f8 = (double *)((double *)0x2);
  local_ec = (float *)(&local_100);
  local_e8 = (undefined8 ***)(local_114);
  local_fc = 0.0;
  local_e4 = (double **)(local_10c);
  FUN_0003ef78((undefined4 *)(&local_f0));
  local_80 = 0.0;
  local_78 = 0.0;
  local_70 = 0.0;
  (*pcVar18)(piVar7,&local_d8,&local_a0);
  if (local_d8 != &local_d0) {
    operator_delete(local_d8);
  }
  DAT_0048eaa0 = (double *)(local_170);
  DAT_0048eaa4 = (double *)(pdStack_16c);
  return 0;
LAB_0003f352:
  iVar13 = iVar14 + 1;
  if (iVar13 == iVar4) goto LAB_0003f358;
  bVar26 = (double *)puVar22[0xf] <= pdStack_16c;
  if (pdStack_16c == (double *)puVar22[0xf]) {
    bVar26 = (double *)puVar22[0xe] <= local_170;
  }
  if (!bVar26) goto LAB_0003f358;
  puVar22 = (uint *)(puVar22 + 0xe);
  iVar14 = iVar13;
  goto LAB_0003f352;
LAB_0003f358:
  pdVar9 = (double *)((double *)(*(uint **)&DAT_0048e5c8)[iVar14 * 0xe]);
  pdVar35 = (double *)((double *)(*(uint **)&DAT_0048e5c8)[iVar13 * 0xe]);
  uVar23 = (int)pdStack_16c + (-(uint)(local_170 < pdVar9) - ((*(uint **)&DAT_0048e5c8) + iVar14 * 0xe)[1]);
  uVar11 = (((*(uint **)&DAT_0048e5c8) + iVar13 * 0xe)[1] - (int)pdStack_16c) - (uint)(pdVar35 < local_170);
  bVar26 = uVar11 <= uVar23;
  if (uVar23 == uVar11) {
    bVar26 = (uint)((int)pdVar35 - (int)local_170) <= (uint)((int)local_170 - (int)pdVar9);
  }
  if (bVar26) {
    local_174 = 0;
    iVar14 = iVar13;
  }
  local_144 = (pthread_mutex_t *)((pthread_mutex_t *)(iVar14 * 0x38 + 0x38));
  uVar23 = ((int)local_144 >> 3) * -0x49249249;
  puVar22 = (uint *)((*(uint **)&DAT_0048e5c8) + iVar14 * 0xe + 0xe);
  if ((uint)(((int)local_104 - (int)local_10c >> 3) * -0x49249249) < uVar23) {
    ppVar20 = (pthread_mutex_t *)(local_144);
    if (uVar23 == 0) {
      ppdVar17 = (double **)((double **)0x0);
      ppdVar19 = (double **)(local_10c);
    }
    else {
      if (0x4924924 < uVar23) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
LAB_0004018c:
      ppdVar17 = (double **)(operator_new((uint)ppVar20));
      ppdVar19 = (double **)(local_10c);
      if (uVar23 != 0) {
        memmove(ppdVar17,puVar2,(size_t)ppVar20);
      }
    }
    if (ppdVar19 != (double **)0x0) {
      operator_delete(ppdVar19);
    }
    local_108 = (double **)((double **)((int)ppdVar17 + (int)&ppVar20->__data));
    puVar22 = (uint *)((uint *)((int)(*(uint **)&DAT_0048e5c8) + (int)&ppVar20->__data));
    local_10c = (double **)(ppdVar17);
    local_104 = (double **)(local_108);
  }
  else {
    sVar24 = (int)local_108 - (int)local_10c;
    uVar11 = ((int)sVar24 >> 3) * -0x49249249;
    if (uVar11 < uVar23) {
LAB_000400ea:
      ppVar20 = (pthread_mutex_t *)(local_144);
      puVar21 = (undefined1 *)((undefined1 *)((int)(*(uint **)&DAT_0048e5c8) + sVar24));
      if (uVar11 != 0) {
        memmove(local_10c,(*(uint **)&DAT_0048e5c8),sVar24);
      }
      sVar24 = (int)local_144 - sVar24;
      if (((int)sVar24 >> 3) * -0x49249249 != 0) {
        local_108 = (double **)(memmove(local_108,puVar21,sVar24));
      }
      local_108 = (double **)((double **)((int)local_108 + sVar24));
      puVar22 = (uint *)((uint *)((int)(*(uint **)&DAT_0048e5c8) + (int)&ppVar20->__data));
    }
    else {
      ppVar20 = (pthread_mutex_t *)(local_144);
      if (uVar23 != 0) {
LAB_000401f0:
        memmove(local_10c,(*(uint **)&DAT_0048e5c8),(size_t)ppVar20);
        puVar22 = (uint *)((uint *)((int)(*(uint **)&DAT_0048e5c8) + (int)&ppVar20->__data));
      }
      local_108 = (double **)((double **)((int)ppdVar17 + (int)&(ppVar20->__data).__lock));
    }
  }
  puVar2 = (uint *)((*(uint **)&DAT_0048e5c8));
  if ((*(uint **)&DAT_0048e5c8) != puVar22) {
    if ((*(uint **)&DAT_0048e5cc) == puVar22) {
      sVar24 = 0;
    }
    else {
      sVar24 = (int)(*(uint **)&DAT_0048e5cc) - (int)puVar22;
      if (((int)sVar24 >> 3) * -0x49249249 != 0) {
        memmove((*(uint **)&DAT_0048e5c8),puVar22,sVar24);
        sVar24 = (int)(*(uint **)&DAT_0048e5cc) - (int)puVar22;
      }
    }
    (*(uint **)&DAT_0048e5cc) = (uint *)((uint *)(sVar24 + (int)puVar2));
  }
LAB_0003f420:
  if (local_168 != (code *)0x0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e5d4);
  }
  puVar6 = (undefined4 *)((undefined4 *)FUN_0002a810());
  ptVar8 = (timespec *)((timespec *)FUN_0002a878());
  local_158 = (timespec *)(ptVar8);
  pcVar18 = (undefined1 *)((code *)FUN_0002a8e0());
  local_164 = (undefined1 *)(pcVar18);
  if ((*(char *)&DAT_0048e990) != '\0') {
    FUN_000ed434((undefined4 *)(puVar6));
    FUN_000ed434((undefined4 *)((undefined4 *)ptVar8));
    FUN_000e823c((undefined4 *)((undefined4 *)pcVar18));
    (*(char *)&DAT_0048e990) = '\0';
  }
  pdVar9 = (double *)(local_108[-0xe] + 0x30d4);
  iVar4 = (int)local_108[-0xd] + (uint)((double *)0xfffe795f < local_108[-0xe]);
  FUN_000ed700((int)((int)puVar6),(undefined4)(local_108),(undefined4)(pdVar9),(undefined4)(iVar4));
  FUN_000ed700((int)((int)local_158),(undefined4)(extraout_r1_01),(undefined4)(pdVar9),(undefined4)(iVar4));
  FUN_000ed67c((undefined4 *)(ppdVar3),(int)((int)puVar6));
  local_144 = (pthread_mutex_t *)((pthread_mutex_t *)&local_d8);
  FUN_0002e338((double *)((double *)&local_a0),(double *)((double *)(ppdVar3 + 8)));
  FUN_000278d0((double *)((double *)&local_d8),(double *)((double *)&local_a0));
  local_98 = BITCAST(double, CONCAT44(local_98._4_4_,(float)local_c8));
  local_a0.tv_nsec = (long)(float)*(double *)(ppdVar3 + 2);
  local_a0.tv_sec = (__time_t)(float)*(double *)ppdVar3;
  FUN_000e80f0((undefined4 *)((undefined4 *)local_164),(float *)((float *)&local_a0),(undefined4)(DAT_0048eaa0),(undefined4)(DAT_0048eaa4));
  local_160 = (double **)(local_108);
  if (local_108 != local_10c) {
    ppdVar17 = (double **)(local_10c + 0x19);
    local_150 = (undefined1 *)((undefined1 *)0xb6db6db7);
    do {
      while( true ) {
        local_14c = (double **)(ppdVar17 + -0x19);
        HintPreloadData(ppdVar17);
        FUN_000eda80((undefined4)((BITCAST(float, ppdVar17[-0x16]) * 3.1415927) / 180.0),(int)((int)puVar6),(undefined4)(ppdVar17[-0xf]),
                     (uint)((uint)ppdVar17[-0x19]),(int)((int)ppdVar17[-0x18]),(undefined4)(ppdVar17[-0xf]),(undefined4)(ppdVar17[-0xe]));
        FUN_000eda80((undefined4)((BITCAST(float, ppdVar17[-0x16]) * 3.1415927) / 180.0),(int)((int)local_158),(undefined4)(ppdVar17[-0xf]),
                     (uint)((uint)ppdVar17[-0x19]),(int)((int)ppdVar17[-0x18]),(undefined4)(ppdVar17[-0xf]),(undefined4)(ppdVar17[-0xe]));
        FUN_000ed67c((undefined4 *)(ppdVar3),(int)((int)puVar6));
        pdVar9 = (double *)((double *)FUN_000acbdc());
        FUN_00036d10((undefined4 *)(ppdVar3 + 0x30),(double *)((double *)ppdVar3),(double *)(pdVar9));
        dVar29 = *(double *)(ppdVar3 + 0x3c);
        dVar32 = *(double *)(ppdVar3 + 0x38);
        dVar31 = *(double *)(ppdVar3 + 0x3a);
        dVar37 = *(double *)(ppdVar3 + 0x3e);
        dVar28 = dVar29 + dVar29;
        dVar30 = dVar31 + dVar31;
        dVar27 = dVar32 * (dVar32 + dVar32);
        local_78 = (dVar32 + dVar32) * dVar37;
        local_68 = dVar31 * dVar28 - local_78;
        local_78 = local_78 + dVar31 * dVar28;
        local_60 = 1.0 - (dVar27 + dVar31 * dVar30);
        local_80 = 1.0 - (dVar27 + dVar29 * dVar28);
        local_88 = dVar32 * dVar30 - dVar28 * dVar37;
        local_a0 = (timespec)(1.0 - (dVar31 * dVar30 + dVar29 * dVar28));
        local_98 = dVar28 * dVar37 + dVar32 * dVar30;
        local_70 = dVar30 * dVar37 + dVar32 * dVar28;
        local_90 = dVar32 * dVar28 - dVar30 * dVar37;
        FUN_000278d0((double *)((double *)local_144),(double *)((double *)&local_a0));
        local_f8 = (double *)(ppdVar17[-0x19]);
        pdStack_f4 = (double *)(ppdVar17[-0x18]);
        local_100 = (float)local_c8;
        if ((*(float **)&DAT_0048e744) == (*(float **)&DAT_0048e748)) {
          FUN_00035acc((int *)(&DAT_0048e740),(undefined4 *)(&local_100));
        }
        else {
          if ((*(float **)&DAT_0048e744) != (float *)0x0) {
            *(*(float **)&DAT_0048e744) = local_100;
            (*(float **)&DAT_0048e744)[1] = local_fc;
            (*(float **)&DAT_0048e744)[2] = BITCAST(float, local_f8);
            (*(float **)&DAT_0048e744)[3] = BITCAST(float, pdStack_f4);
          }
          (*(float **)&DAT_0048e744) = (float *)((*(float **)&DAT_0048e744) + 4);
        }
        local_148 = (double **)(ppdVar3 + 0x20);
        FUN_000ed67c((undefined4 *)(local_148),(int)((int)puVar6));
        ppVar20 = (pthread_mutex_t *)(local_144);
        ppdVar15 = (double **)(local_148);
        ppdVar19 = (double **)(local_14c);
        ppdVar3[0x10] = (double *)((double *)0x0);
        ppdVar3[0x11] = (double *)((double *)0x0);
        ppdVar3[0x12] = (double *)((double *)0x0);
        ppdVar3[0x13] = (double *)((double *)0x0);
        ppdVar3[0x14] = (double *)((double *)0x0);
        ppdVar3[0x15] = (double *)((double *)0x0);
        ppdVar3[0x18] = (double *)((double *)0x0);
        ppdVar3[0x19] = (double *)((double *)0x0);
        ppdVar3[0x1a] = (double *)((double *)0x0);
        ppdVar3[0x1b] = (double *)((double *)0x0);
        ppdVar3[0x1c] = (double *)((double *)0x0);
        ppdVar3[0x1d] = (double *)((double *)0x0);
        ppdVar3[0x1e] = (double *)((double *)0x0);
        ppdVar3[0x1f] = (double *)((double *)0x3ff00000);
        FUN_00035820((double *)((double *)ppdVar3),(double *)((double *)ppdVar15),(undefined4 *)(ppdVar19),(undefined4 *)(&ppVar20->__align));
        ppdVar15 = (double **)(local_108);
        ppdVar19 = (double **)(local_10c);
        ppdVar3[0x10] = (double *)(*ppdVar3);
        ppdVar3[0x11] = (double *)(ppdVar3[1]);
        puVar21 = (undefined1 *)(local_150);
        *(undefined8 *)(ppdVar3 + 0x12) = *(undefined8 *)(ppdVar3 + 2);
        ppdVar3[0x14] = (double *)(ppdVar3[4]);
        ppdVar3[0x15] = (double *)(ppdVar3[5]);
        *(undefined8 *)(ppdVar3 + 0x18) = *(undefined8 *)(ppdVar3 + 8);
        ppdVar3[0x1a] = (double *)(ppdVar3[10]);
        ppdVar3[0x1b] = (double *)(ppdVar3[0xb]);
        *(undefined8 *)(ppdVar3 + 0x1c) = *(undefined8 *)(ppdVar3 + 0xc);
        ppdVar3[0x1e] = (double *)(ppdVar3[0xe]);
        ppdVar3[0x1f] = (double *)(ppdVar3[0xf]);
        if ((uint)((int)puVar21 * ((int)ppdVar15 - (int)ppdVar19 >> 3)) < 0x1e) break;
        FUN_0002e338((double *)((double *)&local_a0),(double *)((double *)(ppdVar3 + 0x28)));
        FUN_000278d0((double *)((double *)&local_f0),(double *)((double *)&local_a0));
        local_98 = BITCAST(double, CONCAT44(local_98._4_4_,(float)local_e0));
        local_a0.tv_nsec = (long)(float)*(double *)(ppdVar3 + 0x22);
        local_a0.tv_sec = (__time_t)(float)*(double *)(ppdVar3 + 0x20);
        FUN_000e80f0((undefined4 *)((undefined4 *)local_164),(float *)((float *)&local_a0),(undefined4)(DAT_0048eaa0),(undefined4)(DAT_0048eaa4));
        ppdVar19 = (double **)(ppdVar17 + -0xb);
        ppdVar17 = (double **)(ppdVar17 + 0xe);
        if (local_160 == ppdVar19) goto LAB_0003f802;
      }
      FUN_000ed5ec((int)((int)puVar6),(undefined4 *)(ppdVar3 + 0x10),(int)(1));
      ppdVar19 = (double **)(ppdVar17 + -0xb);
      ppdVar17 = (double **)(ppdVar17 + 0xe);
    } while (local_160 != ppdVar19);
  }
LAB_0003f802:
  ceres_24f8a8((undefined4 *)(auStack_13c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0xccd))
  ;
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_13c)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"imu_corr_counter=",0x11);
  std__ostream___M_insert_unsigned_long((ulong)poVar5);
  ceres_24ff84((undefined4 *)(auStack_13c));
  FUN_000ed67c((undefined4 *)(ppdVar3),(int)((int)local_158));
  pdVar9 = (double *)((double *)FUN_000acbdc());
  local_148 = (double **)(ppdVar3 + 0x20);
  FUN_00036d10((undefined4 *)(local_148),(double *)((double *)ppdVar3),(double *)(pdVar9));
  FUN_0002e338((double *)((double *)&local_a0),(double *)((double *)(ppdVar3 + 0x28)));
  FUN_000278d0((double *)((double *)local_144),(double *)((double *)&local_a0));
  ppdVar17 = (double **)(local_108);
  (*(double *)&DAT_0048e5f0) = *(double *)(ppdVar3 + 0x20);
  (*(double *)&DAT_0048e5f8) = *(double *)(ppdVar3 + 0x22);
  uVar23 = (int)local_170 - (int)local_108[-0xe];
  fVar36 = (float)(*(double *)&DAT_0048e5f0);
  iVar4 = (int)pdStack_16c + (-(uint)(local_170 < local_108[-0xe]) - (int)local_108[-0xd]);
  (*(double **)&DAT_0048e610)._0_4_ = (double *)(ppdVar3[0x28]);
  (*(double **)&DAT_0048e610)._4_4_ = (double *)(ppdVar3[0x29]);
  DAT_0048e618 = *(undefined8 *)(ppdVar3 + 0x2a);
  DAT_0048e600 = *(undefined8 *)(ppdVar3 + 0x24);
  (*(double **)&DAT_0048e620)._0_4_ = (double *)(ppdVar3[0x2c]);
  (*(double **)&DAT_0048e620)._4_4_ = (double *)(ppdVar3[0x2d]);
  (*(undefined8 *)&DAT_0048e628) = *(undefined8 *)(ppdVar3 + 0x2e);
  if (iVar4 < 0) {
    uVar11 = 0xfffffe0c;
    iVar14 = -1;
  }
  else {
    uVar11 = 500;
    iVar14 = 0;
  }
  fVar34 = (float)(*(double *)&DAT_0048e5f8);
  lVar38 = __aeabi_ldivmod(CONCAT44(iVar4 + iVar14 + (uint)CARRY4(uVar23,uVar11),uVar23 + uVar11),
                           1000);
  *local_178 = lVar38 + *(longlong *)(ppdVar17 + -8);
  ceres_24f8a8((undefined4 *)(auStack_134),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0xcd6))
  ;
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_134)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"pose_pred-",10);
  poVar5 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1_02,poVar5)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"=(",2);
  poVar5 = (ostream *)(std__ostream___M_insert_double((double)fVar36));
  std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
  poVar5 = (ostream *)(std__ostream___M_insert_double((double)fVar34));
  std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
  poVar5 = (ostream *)(std__ostream___M_insert_double((double)(float)local_c8));
  std__operator(poVar5,")");
  ceres_24ff84((undefined4 *)(auStack_134));
  (**(code **)(*DAT_0048eb34 + 0x24))(0,DAT_0048eb34,local_148,0);
  pdVar35 = (double *)(DAT_0048eaa4);
  pdVar9 = (double *)(DAT_0048eaa0);
  local_14c = (double **)(local_108);
  iVar14 = ((int)local_108 - (int)local_10c >> 3) * -0x49249249;
  iVar4 = iVar14 >> 2;
  ppdVar17 = (double **)(local_10c);
  if (iVar4 < 1) {
LAB_00040134:
    if (iVar14 == 2) {
LAB_00040250:
      bVar26 = ppdVar17[1] <= DAT_0048eaa4;
      if (DAT_0048eaa4 == ppdVar17[1]) {
        bVar26 = *ppdVar17 <= DAT_0048eaa0;
      }
      if (!bVar26) {
        ppdVar17 = (double **)(ppdVar17 + 0xe);
LAB_0004014c:
        bVar26 = ppdVar17[1] <= DAT_0048eaa4;
        if (DAT_0048eaa4 == ppdVar17[1]) {
          bVar26 = *ppdVar17 <= DAT_0048eaa0;
        }
        if (!bVar26) goto LAB_0003fae4;
      }
      goto LAB_0003fa7a;
    }
    if (iVar14 == 3) {
      bVar26 = ppdVar17[1] <= DAT_0048eaa4;
      if (DAT_0048eaa4 == ppdVar17[1]) {
        bVar26 = *ppdVar17 <= DAT_0048eaa0;
      }
      if (bVar26) goto LAB_0003fa7a;
      ppdVar17 = (double **)(ppdVar17 + 0xe);
      goto LAB_00040250;
    }
    if (iVar14 == 1) goto LAB_0004014c;
  }
  else {
    bVar26 = local_10c[1] <= DAT_0048eaa4;
    if (DAT_0048eaa4 == local_10c[1]) {
      bVar26 = *local_10c <= DAT_0048eaa0;
    }
    if (!bVar26) {
      bVar26 = local_10c[0xf] <= DAT_0048eaa4;
      if (DAT_0048eaa4 == local_10c[0xf]) {
        bVar26 = local_10c[0xe] <= DAT_0048eaa0;
      }
      if (bVar26) {
        ppdVar17 = (double **)(local_10c + 0xe);
      }
      else {
        bVar26 = local_10c[0x1d] <= DAT_0048eaa4;
        if (DAT_0048eaa4 == local_10c[0x1d]) {
          bVar26 = local_10c[0x1c] <= DAT_0048eaa0;
        }
        ppdVar19 = (double **)(local_10c);
        if (bVar26) {
          ppdVar17 = (double **)(local_10c + 0x1c);
        }
        else {
          do {
            ppdVar15 = (double **)(ppdVar19);
            bVar26 = ppdVar15[0x2b] <= DAT_0048eaa4;
            if (DAT_0048eaa4 == ppdVar15[0x2b]) {
              bVar26 = ppdVar15[0x2a] <= DAT_0048eaa0;
            }
            if (bVar26) {
              ppdVar17 = (double **)(ppdVar15 + 0x2a);
              goto LAB_0003fa7a;
            }
            iVar4 = iVar4 + -1;
            ppdVar19 = (double **)(ppdVar15 + 0x38);
            ppdVar17 = (double **)(ppdVar19);
            if (iVar4 == 0) {
              iVar14 = ((int)local_108 - (int)ppdVar19 >> 3) * -0x49249249;
              goto LAB_00040134;
            }
            bVar26 = ppdVar15[0x39] <= DAT_0048eaa4;
            if (DAT_0048eaa4 == ppdVar15[0x39]) {
              bVar26 = ppdVar15[0x38] <= DAT_0048eaa0;
            }
            if (bVar26) goto LAB_0003fa7a;
            ppdVar17 = (double **)(ppdVar15 + 0x46);
            bVar26 = ppdVar15[0x47] <= DAT_0048eaa4;
            if (DAT_0048eaa4 == ppdVar15[0x47]) {
              bVar26 = *ppdVar17 <= DAT_0048eaa0;
            }
            if (bVar26) goto LAB_0003fa7a;
            bVar26 = ppdVar15[0x55] <= DAT_0048eaa4;
            if (DAT_0048eaa4 == ppdVar15[0x55]) {
              bVar26 = ppdVar15[0x54] <= DAT_0048eaa0;
            }
          } while (!bVar26);
          ppdVar17 = (double **)(ppdVar15 + 0x54);
        }
      }
    }
LAB_0003fa7a:
    if (ppdVar17 != local_108) {
      if (local_108 != ppdVar17 + 0xe) {
        ppdVar25 = (double **)(ppdVar17 + 0x1c);
        ppdVar15 = (double **)((double **)
                   ((int)ppdVar17 + ((int)local_108 - (int)ppdVar25 & 0xfffffff8U) + 0xa8));
        ppdVar19 = (double **)(ppdVar17);
        do {
          bVar26 = ppdVar25[-0xd] <= pdVar35;
          if (pdVar35 == ppdVar25[-0xd]) {
            bVar26 = ppdVar25[-0xe] <= pdVar9;
          }
          ppdVar17 = (double **)(ppdVar19);
          if (!bVar26) {
            pdVar10 = (double *)(ppdVar25[-0xd]);
            pdVar12 = (double *)(ppdVar25[-0xc]);
            pdVar16 = (double *)(ppdVar25[-0xb]);
            ppdVar17 = (double **)(ppdVar19 + 0xe);
            *ppdVar19 = (double *)(ppdVar25[-0xe]);
            ppdVar19[1] = (double *)(pdVar10);
            ppdVar19[2] = (double *)(pdVar12);
            ppdVar19[3] = (double *)(pdVar16);
            pdVar10 = (double *)(ppdVar25[-9]);
            pdVar12 = (double *)(ppdVar25[-8]);
            pdVar16 = (double *)(ppdVar25[-7]);
            ppdVar19[4] = (double *)(ppdVar25[-10]);
            ppdVar19[5] = (double *)(pdVar10);
            ppdVar19[6] = (double *)(pdVar12);
            ppdVar19[7] = (double *)(pdVar16);
            pdVar10 = (double *)(ppdVar25[-5]);
            pdVar12 = (double *)(ppdVar25[-4]);
            pdVar16 = (double *)(ppdVar25[-3]);
            ppdVar19[8] = (double *)(ppdVar25[-6]);
            ppdVar19[9] = (double *)(pdVar10);
            ppdVar19[10] = (double *)(pdVar12);
            ppdVar19[0xb] = (double *)(pdVar16);
            pdVar10 = (double *)(ppdVar25[-1]);
            ppdVar19[0xc] = (double *)(ppdVar25[-2]);
            ppdVar19[0xd] = (double *)(pdVar10);
          }
          ppdVar25 = (double **)(ppdVar25 + 0xe);
          ppdVar19 = (double **)(ppdVar17);
        } while (ppdVar15 != ppdVar25);
        local_158 = (timespec *)(&local_a0);
        if (local_108 == ppdVar17) goto LAB_0003fae4;
      }
      local_108 = (double **)(ppdVar17);
    }
  }
LAB_0003fae4:
  ceres_24f8a8((undefined4 *)(auStack_12c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0xcde))
  ;
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_12c)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"add imu=",8);
  poVar5 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar5));
  std____ostream_insert_char_std__char_traits_char(poVar5,"/",1);
  uVar40 = __aeabi_uldivmod(*(ulonglong *)(local_108 + -0xe),1000);
  poVar5 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar40 >> 0x20),poVar5)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"/",1);
  pdVar35 = (double *)(pdStack_16c);
  pdVar9 = (double *)(local_170);
  uVar40 = __aeabi_uldivmod(CONCAT44(pdStack_16c,local_170),1000);
  std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar40 >> 0x20),poVar5));
  ceres_24ff84((undefined4 *)(auStack_12c));
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048eb38));
  local_158 = (timespec *)((timespec *)local_108);
  if (local_10c == local_108) {
    if (local_174 != 0) goto LAB_00040038;
LAB_0004016e:
    fVar34 = 0.0;
    fVar36 = fVar34;
    local_158 = (timespec *)((timespec *)local_108);
  }
  else {
    bVar26 = local_10c[1] <= pdVar35;
    if (pdVar35 == local_10c[1]) {
      bVar26 = *local_10c <= pdVar9;
    }
    if (bVar26) {
      if (local_174 != 0) goto LAB_00040038;
    }
    else {
      ceres_24f8a8((undefined4 *)(auStack_124),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0xce5));
      poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_124)));
      std____ostream_insert_char_std__char_traits_char(poVar5,"addition imu, last=",0x13);
      poVar5 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1_03,poVar5)));
      std____ostream_insert_char_std__char_traits_char(poVar5,",front=",7);
      poVar5 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1_04,poVar5)));
      std____ostream_insert_char_std__char_traits_char(poVar5,",laser=",7);
      std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1_05,poVar5));
      ceres_24ff84((undefined4 *)(auStack_124));
      uVar23 = (int)*local_10c - (int)DAT_0048eaa0;
      uVar11 = (int)local_10c[1] + (-(uint)(*local_10c < DAT_0048eaa0) - (int)DAT_0048eaa4);
      bVar26 = uVar11 == 0;
      if (uVar11 == 0) {
        bVar26 = uVar23 < 0x186a1;
      }
      if (!bVar26) {
        local_170 = (double *)((double *)0x3cd578);
        local_178 = (longlong *)((longlong *)0x3d04fc);
        local_150 = (undefined1 *)((undefined1 *)0x3);
        local_160 = (double **)((double **)(uVar23 >> 2 | uVar11 * 0x40000000));
        uStack_15c = uVar11 >> 2;
        local_14c = (double **)(apdStack_11c);
        local_158 = (timespec *)((timespec *)local_160);
        local_154 = uStack_15c;
        do {
          puVar21 = (undefined1 *)((undefined1 *)((int)local_160 + (int)DAT_0048eaa0));
          iVar4 = (int)DAT_0048eaa4 + uStack_15c + CARRY4((uint)local_160,(uint)DAT_0048eaa0);
          ceres_24f8a8((undefined4 *)(local_14c),(undefined4)(local_170),(undefined4)(0xceb));
          ppdVar17 = (double **)(local_14c);
          poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_14c)));
          std____ostream_insert_char_std__char_traits_char(poVar5,(char *)local_178,5);
          std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1_06,poVar5));
          local_14c = (double **)(ppdVar17);
          ceres_24ff84((undefined4 *)(ppdVar17));
          piVar7 = (int *)(DAT_0048eb34);
          local_164 = (undefined1 *)(*(code **)(*DAT_0048eb34 + 0xc));
          FUN_00027560((uint *)((uint *)&local_f0),(char *)("imu"));
          uVar23 = iVar4 * 4;
          cartographer_201e88((undefined4 *)(&local_a0.tv_sec),(undefined4)(uVar23),(undefined4)((int)puVar21 * 10),
                              (undefined4)(((uVar23 | (uint)puVar21 >> 0x1e) +
                              iVar4 + (uint)CARRY4((int)puVar21 * 4,(uint)puVar21)) * 2 +
                              (uint)CARRY4((int)puVar21 * 5,(int)puVar21 * 5)));
          local_d0 = (double **)(local_14c);
          local_114[0] = (double **)((double **)&local_98);
          local_d8 = (double ***)(local_114);
          local_d4 = (float *)(&local_100);
          local_f8 = (double *)((double *)0x2);
          local_fc = 0.0;
          local_cc = (double **)(local_114[0]);
          FUN_0003ef78((undefined4 *)(&local_144->__align));
          local_80 = 0.0;
          local_78 = 0.0;
          local_70 = 0.0;
          (*local_164)(piVar7,&local_f0,&local_a0);
          if ((undefined8 ****)local_f0 != &local_e8) {
            operator_delete(local_f0);
          }
          bVar26 = CARRY4((uint)local_158,(uint)local_160);
          local_160 = (double **)((double **)((int)local_158 + (int)local_160));
          uStack_15c = local_154 + uStack_15c + (uint)bVar26;
          local_150 = (undefined1 *)(local_150 + -1);
        } while (local_150 != (undefined1 *)0x0);
      }
      if (local_174 != 0) {
LAB_00040038:
        FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048e5d4));
        puVar2 = (uint *)((*(uint **)&DAT_0048e5c8));
        if (local_108 == local_104) {
          FUN_00032718((int *)((int *)&local_10c),(undefined4 *)((*(uint **)&DAT_0048e5c8)));
        }
        else {
          if (local_108 != (double **)0x0) {
            pdVar9 = (double *)((double *)(*(uint **)&DAT_0048e5c8)[1]);
            pdVar35 = (double *)((double *)(*(uint **)&DAT_0048e5c8)[2]);
            pdVar10 = (double *)((double *)(*(uint **)&DAT_0048e5c8)[3]);
            puVar22 = (uint *)((*(uint **)&DAT_0048e5c8) + 4);
            *local_108 = (double *)((double *)*(*(uint **)&DAT_0048e5c8));
            local_108[1] = (double *)(pdVar9);
            local_108[2] = (double *)(pdVar35);
            local_108[3] = (double *)(pdVar10);
            pdVar9 = (double *)((double *)puVar2[5]);
            pdVar35 = (double *)((double *)puVar2[6]);
            pdVar10 = (double *)((double *)puVar2[7]);
            local_108[4] = (double *)((double *)*puVar22);
            local_108[5] = (double *)(pdVar9);
            local_108[6] = (double *)(pdVar35);
            local_108[7] = (double *)(pdVar10);
            pdVar9 = (double *)((double *)puVar2[9]);
            pdVar35 = (double *)((double *)puVar2[10]);
            pdVar10 = (double *)((double *)puVar2[0xb]);
            local_108[8] = (double *)((double *)puVar2[8]);
            local_108[9] = (double *)(pdVar9);
            local_108[10] = (double *)(pdVar35);
            local_108[0xb] = (double *)(pdVar10);
            pdVar9 = (double *)((double *)puVar2[0xd]);
            local_108[0xc] = (double *)((double *)puVar2[0xc]);
            local_108[0xd] = (double *)(pdVar9);
          }
          local_108 = (double **)(local_108 + 0xe);
        }
        if (local_168 != (code *)0x0) {
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e5d4);
        }
      }
      if (local_108 == local_10c) goto LAB_0004016e;
    }
    fVar34 = 0.0;
    fVar36 = 0.0;
    local_160 = (double **)((double **)&DAT_003cd5d8);
    local_150 = (undefined1 *)(&DAT_003cd5db);
    ppdVar17 = (double **)(local_10c);
    local_158 = (timespec *)((timespec *)local_108);
    while( true ) {
      piVar7 = (int *)(DAT_0048eb34);
      HintPreloadData(ppdVar17 + 0x2e);
      fVar33 = ABS(BITCAST(float, ppdVar17[5]));
      if (ABS(BITCAST(float, ppdVar17[5])) <= ABS(BITCAST(float, ppdVar17[4]))) {
        fVar33 = ABS(BITCAST(float, ppdVar17[4]));
      }
      uVar23 = in_fpscr & 0xfffffff | (uint)(fVar33 < fVar36) << 0x1f |
               (uint)(fVar33 == fVar36) << 0x1e;
      in_fpscr = uVar23 | (uint)(NAN(fVar33) || NAN(fVar36)) << 0x1c;
      bVar1 = (byte)(uVar23 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar36 = fVar33;
      }
      fVar34 = fVar34 + fVar33;
      if (DAT_0048eb34 != (int *)0x0) {
        local_14c = (double **)(*(double ***)(*DAT_0048eb34 + 0xc));
        pdVar35 = (double *)(ppdVar17[2]);
        local_d8 = (double ***)(&local_d0);
        FUN_000274ec((uint *)((uint *)&local_144->__align),(undefined1 *)((undefined1 *)local_160),(int)((int)local_150));
        pdVar9 = (double *)(*ppdVar17);
        uVar23 = (int)ppdVar17[1] << 2;
        cartographer_201e88((undefined4 *)(&local_a0.tv_sec),(undefined4)(uVar23),(undefined4)((int)pdVar9 * 10),
                            (undefined4)(((int)ppdVar17[1] +
                            (uVar23 | (uint)pdVar9 >> 0x1e) +
                            (uint)CARRY4((uint)pdVar9,(int)pdVar9 * 4)) * 2 +
                            (uint)CARRY4((int)pdVar9 * 5,(int)pdVar9 * 5)));
        local_70 = (double)BITCAST(float, pdVar35);
        local_98 = 0.0;
        local_90 = 0.0;
        local_80 = 0.0;
        local_78 = 0.0;
        local_88 = 1.0;
        (*(code *)local_14c)(piVar7,local_144,&local_a0);
        if (local_d8 != &local_d0) {
          operator_delete(local_d8);
        }
      }
      DAT_0048eaa0 = (double *)(*ppdVar17);
      DAT_0048eaa4 = (double *)(ppdVar17[1]);
      if (local_158 == (timespec *)(ppdVar17 + 0xe)) break;
      ppdVar17 = (double **)(ppdVar17 + 0xe);
    }
  }
  ceres_24f8a8((undefined4 *)(local_114),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0xd09))
  ;
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_114)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"dip_angle,size=",0xf);
  poVar5 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar5));
  std____ostream_insert_char_std__char_traits_char(poVar5,",dip_sum=",9);
  poVar5 = (ostream *)(std__ostream___M_insert_double((double)fVar34));
  std____ostream_insert_char_std__char_traits_char(poVar5,",dip_max=",9);
  std__ostream___M_insert_double((double)fVar36);
  ceres_24ff84((undefined4 *)(local_114));
  iVar4 = ((int)local_108 - (int)local_10c >> 3) * -0x49249249;
  if ((iVar4 != 0) &&
     ((fVar33 = BITCAST(float, VCVT_U32_TO_F32(iVar4,(byte)(in_fpscr >> 0x16) & 3)),
      20.0 < fVar34 / fVar33 || (40.0 < fVar36)))) {
    ceres_24f8a8((undefined4 *)(&local_100),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0xd0e));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_100)));
    std__operator(poVar5,"dip_angle overflow, mapping suspended");
    ceres_24ff84((undefined4 *)(&local_100));
    ceres_24f8a8((undefined4 *)(&local_a0.tv_sec),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0xd0f));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_a0)));
    std__operator(poVar5,"map_suspend no use");
    ceres_24ff84((undefined4 *)(&local_a0.tv_sec));
  }
  FUN_000ed67c((undefined4 *)(ppdVar3),(int)((int)puVar6));
  pdVar9 = (double *)((double *)FUN_000acbdc());
  ppdVar17 = (double **)(ppdVar3 + 0x10);
  FUN_00036d10((undefined4 *)(ppdVar17),(double *)((double *)ppdVar3),(double *)(pdVar9));
  if (0.0 <= (*(float *)&DAT_00468ad0)) {
    (*(float *)&DAT_00468ad0) = -1.0;
  }
  else {
    ppdVar17 = (double **)((double **)0x0);
  }
  (**(code **)(*DAT_0048eb34 + 0x24))(0x3fc00000,DAT_0048eb34,local_148,0,ppdVar17);
  if (local_168 != (code *)0x0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048eb38);
  }
  if (local_10c != (double **)0x0) {
    operator_delete(local_10c);
  }
  return 0;
}

