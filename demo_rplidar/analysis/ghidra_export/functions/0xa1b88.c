/* REVIEW(float-cast): pcode has 15 int->float and 0 float->int reinterpret casts; rewrote 16 and 0 */

void FUN_000a1b88(float *param_1,double *param_2,double *param_3,int *param_4,int *param_5,
                 float *param_6,float *param_7,float *param_8)

{
  bool bVar1;
  byte bVar2;
  double *pdVar3;
  int iVar4;
  ostream *poVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint in_fpscr;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  float fVar27;
  float fVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  undefined8 local_1e0;
  double local_1d8;
  undefined8 local_1d0;
  float local_1c8;
  float local_1c4;
  double local_1c0;
  double local_1b8;
  double local_1b0;
  double local_1a8;
  double local_1a0;
  double local_198;
  double local_180;
  double local_178;
  double local_170;
  double local_168;
  undefined4 auStack_160 [21];
  undefined1 **local_10c;
  double local_108;
  double local_100;
  double local_f8;
  double *local_f0;
  float *local_ec;
  double local_e8;
  double local_e0;
  double local_d8;
  float local_d0 [2];
  void *local_c8;
  float *local_c4;
  float *local_c0;
  void *local_bc;
  float *local_b8;
  float *local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float afStack_8c [3];
  undefined4 *local_80;
  undefined4 *local_7c;
  void *local_74;
  
  local_ec = (float *)(afStack_8c);
  local_f0 = (double *)(param_3);
  fVar13 = FUN_000a2ae0();
  local_10c = (undefined1 **)(&__DT_PLTGOT);
  fVar13 = fVar13 / 2000.0 - 0.01;
  fVar14 = FUN_000a2ae0();
  pdVar3 = (double *)((double *)FUN_000acbdc());
  local_108 = param_2[2];
  dVar19 = *param_2;
  dVar23 = -param_2[4];
  dVar25 = -param_2[6];
  dVar20 = param_2[1];
  dVar30 = -param_2[5];
  local_100 = dVar25 * dVar19 - dVar23 * local_108;
  dVar17 = param_2[7];
  local_e8 = -pdVar3[5];
  dVar26 = dVar23 * dVar20 - dVar30 * dVar19;
  local_100 = local_100 + local_100;
  dVar21 = dVar30 * local_108 - dVar25 * dVar20;
  dVar34 = *pdVar3;
  dVar26 = dVar26 + dVar26;
  local_108 = local_108 + dVar17 * dVar26;
  dVar21 = dVar21 + dVar21;
  dVar33 = -pdVar3[4];
  local_1c4 = (float)dVar17;
  dVar29 = pdVar3[1];
  local_f8 = dVar33 * dVar29 - local_e8 * dVar34;
  local_f8 = local_f8 + local_f8;
  dVar32 = -pdVar3[6];
  local_1c8 = (float)dVar25;
  dVar31 = dVar33 * local_f8;
  dVar22 = dVar32 * dVar34 - dVar33 * pdVar3[2];
  dVar18 = pdVar3[7];
  dVar24 = local_e8 * pdVar3[2] - dVar32 * dVar29;
  dVar22 = dVar22 + dVar22;
  dVar24 = dVar24 + dVar24;
  dVar33 = local_e8 * local_f8;
  fVar27 = (fVar13 + 0.255) * -4.371139e-08 * -0.0 - (fVar13 + 0.255);
  local_1e0 = BITCAST(double, CONCAT44((float)-((dVar25 * dVar21 - dVar23 * dVar26) +
                                       dVar20 + dVar17 * local_100),
                               (float)-((dVar30 * dVar26 - dVar25 * local_100) +
                                       dVar19 + dVar17 * dVar21)));
  local_1d8 = BITCAST(double, CONCAT44(local_1d8._4_4_,
                               (float)-((dVar23 * local_100 - dVar30 * dVar21) + local_108)));
  local_1d0 = CONCAT44((float)dVar30,(float)dVar23);
  cartographer_2199e8((float *)(local_ec),(float *)(param_1),(float *)((float *)&local_1e0));
  puVar9 = (undefined4 *)(local_7c);
  local_c8 = (void *)((void *)0x0);
  local_c4 = (float *)((float *)0x0);
  local_c0 = (float *)((float *)0x0);
  local_bc = (void *)((void *)0x0);
  local_b8 = (float *)((float *)0x0);
  local_b4 = (float *)((float *)0x0);
  if (local_80 != local_7c) {
    puVar8 = (undefined4 *)(local_80 + 7);
    puVar7 = (undefined4 *)(local_80);
    do {
      while( true ) {
        HintPreloadData(puVar8);
        HintPreloadData(puVar7 + 6);
        fVar15 = atan2f(BITCAST(float, puVar7[1]),BITCAST(float, puVar8[-7]));
        fVar15 = (-1.5707964 - fVar15) + 3.1415927;
        in_fpscr = in_fpscr & 0xfffffff;
        uVar11 = in_fpscr | (uint)(fVar15 < 6.2831855) << 0x1f | (uint)(fVar15 == 6.2831855) << 0x1e
        ;
        uVar12 = uVar11 | (uint)NAN(fVar15) << 0x1c;
        bVar2 = (byte)(uVar11 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar12 >> 0x1c) & 1)) {
          if (fVar15 < 0.0) {
            fVar16 = floorf(-fVar15 / 6.2831855);
            fVar15 = fVar15 + (fVar16 + 1.0) * 6.2831855;
          }
        }
        else {
          fVar16 = floorf(fVar15 / 6.2831855);
          fVar15 = fVar15 - fVar16 * 6.2831855;
          in_fpscr = uVar12;
        }
        in_fpscr = in_fpscr & 0xfffffff;
        uVar11 = in_fpscr;
        if (ABS(fVar15 - 3.1415927) < 0.2617994) break;
LAB_000a1e20:
        puVar7 = (undefined4 *)(puVar7 + 3);
        puVar8 = (undefined4 *)(puVar8 + 3);
        in_fpscr = uVar11;
        if (puVar9 == puVar7) goto LAB_000a1e7e;
      }
      fVar16 = BITCAST(float, puVar7[1]);
      fVar28 = BITCAST(float, puVar8[-7]) * 0.0 - fVar16;
      fVar15 = fVar28 + (fVar13 * -4.371139e-08 * -0.0 - fVar13);
      uVar12 = in_fpscr | (uint)(fVar15 < 0.0) << 0x1f | (uint)(fVar15 == 0.0) << 0x1e;
      uVar11 = uVar12 | (uint)NAN(fVar15) << 0x1c;
      bVar2 = (byte)(uVar12 >> 0x18);
      if (((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar11 >> 0x1c) & 1)) ||
         (uVar11 = in_fpscr, 0.0 <= fVar28 + fVar27)) goto LAB_000a1e20;
      if (local_c4 == local_c0) {
        FUN_000a1ae8((undefined4 *)(&local_c8),(undefined4 *)(puVar7),(undefined4 *)(puVar7 + 1));
        uVar11 = in_fpscr;
        goto LAB_000a1e20;
      }
      if (local_c4 != (float *)0x0) {
        *local_c4 = BITCAST(float, puVar8[-7]);
        local_c4[1] = fVar16;
      }
      puVar7 = (undefined4 *)(puVar7 + 3);
      local_c4 = (float *)(local_c4 + 2);
      puVar8 = (undefined4 *)(puVar8 + 3);
    } while (puVar9 != puVar7);
  }
LAB_000a1e7e:
  iVar4 = FUN_0009ffb8((undefined4 *)(&local_c8),(float *)(&local_b0));
  if (iVar4 == 0) {
LAB_000a1eb0:
    *param_4 = 0xff;
  }
  else {
    fVar15 = -local_ac + -(local_b0 * 4.371139e-08);
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar15 == 0.0) goto LAB_000a1eb0;
    fVar16 = (local_a8 + local_b0 * 0.0) / fVar15;
    fVar15 = (local_a8 * 4.371139e-08 - local_ac * 0.0) / fVar15;
    fVar15 = fVar16 * fVar16 + fVar15 * fVar15;
    if (fVar15 < 0.0) {
      sqrtf(fVar15);
    }
    *param_4 = (int)((SQRT(fVar15) - fVar13) * 1000.0);
  }
  if (local_7c != local_80) {
    puVar7 = (undefined4 *)(local_80 + 7);
    puVar9 = (undefined4 *)(local_80);
    do {
      while( true ) {
        HintPreloadData(puVar7);
        HintPreloadData(puVar7 + -1);
        fVar15 = atan2f(BITCAST(float, puVar7[-6]),BITCAST(float, puVar7[-7]));
        fVar15 = fVar15 + 1.5707964 + 3.1415927;
        in_fpscr = in_fpscr & 0xfffffff;
        uVar11 = in_fpscr | (uint)(fVar15 < 6.2831855) << 0x1f | (uint)(fVar15 == 6.2831855) << 0x1e
        ;
        uVar12 = uVar11 | (uint)NAN(fVar15) << 0x1c;
        bVar2 = (byte)(uVar11 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar12 >> 0x1c) & 1)) {
          if (fVar15 < 0.0) {
            fVar16 = floorf(-fVar15 / 6.2831855);
            fVar15 = fVar15 + (fVar16 + 1.0) * 6.2831855;
          }
        }
        else {
          fVar16 = floorf(fVar15 / 6.2831855);
          fVar15 = fVar15 - fVar16 * 6.2831855;
          in_fpscr = uVar12;
        }
        fVar16 = (float)-((dVar32 * dVar24 - dVar31) + dVar29 + dVar18 * dVar22) - BITCAST(float, puVar7[-6])
        ;
        fVar28 = (float)-((dVar33 - dVar32 * dVar22) + dVar34 + dVar18 * dVar24) - BITCAST(float, puVar7[-7])
        ;
        fVar16 = fVar16 * fVar16 + fVar28 * fVar28;
        in_fpscr = in_fpscr & 0xfffffff;
        if (fVar16 < 0.0) {
          sqrtf(fVar16);
        }
        in_fpscr = in_fpscr & 0xfffffff;
        fVar28 = ABS(fVar15 - 3.1415927);
        if (NAN(fVar15 - 3.1415927)) {
          bVar1 = fVar28 < 1.0471976;
        }
        else {
          bVar1 = fVar28 < 0.2617994;
        }
        uVar11 = in_fpscr;
        if ((bVar1) && (fVar13 < SQRT(fVar16))) break;
LAB_000a1fd4:
        puVar9 = (undefined4 *)(puVar9 + 3);
        puVar7 = (undefined4 *)(puVar7 + 3);
        in_fpscr = uVar11;
        if (local_7c == puVar9) goto LAB_000a2032;
      }
      fVar16 = BITCAST(float, puVar7[-6]);
      fVar28 = BITCAST(float, puVar7[-7]) * 0.0 - fVar16;
      fVar15 = fVar28 + 0.0;
      uVar12 = in_fpscr | (uint)(fVar15 < 0.0) << 0x1f | (uint)(fVar15 == 0.0) << 0x1e;
      uVar11 = uVar12 | (uint)NAN(fVar15) << 0x1c;
      bVar2 = (byte)(uVar12 >> 0x18);
      if (((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar11 >> 0x1c) & 1)) ||
         (uVar11 = in_fpscr, 0.0 <= fVar28 + fVar27)) goto LAB_000a1fd4;
      if (local_b8 == local_b4) {
        FUN_000a1ae8((undefined4 *)(&local_bc),(undefined4 *)(puVar9),(undefined4 *)(puVar7 + -6));
        uVar11 = in_fpscr;
        goto LAB_000a1fd4;
      }
      if (local_b8 != (float *)0x0) {
        *local_b8 = BITCAST(float, puVar7[-7]);
        local_b8[1] = fVar16;
      }
      puVar9 = (undefined4 *)(puVar9 + 3);
      local_b8 = (float *)(local_b8 + 2);
      puVar7 = (undefined4 *)(puVar7 + 3);
    } while (local_7c != puVar9);
  }
LAB_000a2032:
  local_a0 = 0.0;
  local_a4 = 0.0;
  local_9c = 1.5707964;
  if ((uint)((int)local_b8 - (int)local_bc) < 0x20) {
    *param_5 = 0xff;
    *param_4 = 0xff;
    goto LAB_000a205c;
  }
  iVar4 = FUN_0009ffb8((undefined4 *)(&local_bc),(float *)(&local_b0));
  if (iVar4 != 0) {
    fVar27 = -local_ac + -(local_b0 * 4.371139e-08);
    if ((fVar27 != 0.0) &&
       (((int)local_c4 - (int)local_c8 >> 3 == 1 ||
        (fVar15 = BITCAST(float, VCVT_S32_TO_F32(*param_4,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3)),
        fVar15 < 50.01)))) {
      fVar15 = (local_a8 + local_b0 * 0.0) / fVar27;
      fVar27 = (local_a8 * 4.371139e-08 - local_ac * 0.0) / fVar27;
      fVar27 = fVar15 * fVar15 + fVar27 * fVar27;
      if (fVar27 < 0.0) {
        sqrtf(fVar27);
      }
      *param_4 = (int)((SQRT(fVar27) - fVar13) * 1000.0);
    }
  }
  if (local_ac == 0.0 && local_b0 == 0.0) {
    fVar27 = 0.0;
  }
  else {
    fVar15 = local_ac * 0.0;
    dVar33 = (double)local_ac * (double)local_ac + (double)local_b0 * (double)local_b0;
    fVar27 = local_b0 * 0.0;
    if (dVar33 < 0.0) {
      sqrt(dVar33);
    }
    fVar27 = BITCAST(float, ABS((double)(fVar15 + fVar27 + local_a8) / SQRT(dVar33)));
  }
  local_d0[0] = 0.0;
  local_d0[1] = 0.0;
  *param_5 = (int)((fVar27 - fVar13) * 1000.0);
  if (ABS(local_b0) < 1e-08) {
    fVar13 = 1.5707964;
    local_90 = 0.0;
  }
  else if (ABS(local_ac) < 1e-08) {
    fVar13 = 2.3841858e-07;
    local_90 = -1.5707963;
  }
  else {
    if (ABS(local_b0) < 1e-20) {
      dVar33 = 3.1415927410125732;
LAB_000a27da:
      local_90 = (float)(dVar33 - 3.141592653589793);
    }
    else {
      if (ABS(local_ac) < 1e-20) {
        dVar33 = 1.5707963705062866;
        goto LAB_000a27da;
      }
      dVar33 = (double)-(local_b0 / local_ac);
      if (0.0 <= local_b0 / local_ac) {
        dVar33 = atan(dVar33);
        dVar33 = dVar33 + 3.141592653589793;
      }
      else {
        dVar33 = atan(dVar33);
      }
      local_90 = (float)dVar33;
      dVar33 = (double)local_90;
      if (1.5707963267948966 < dVar33) goto LAB_000a27da;
    }
    fVar13 = (local_90 - 1.5707964) + 3.1415927;
    if (fVar13 <= 6.2831855) {
      if (fVar13 < 0.0) {
        fVar15 = floorf(-fVar13 / 6.2831855);
        fVar13 = fVar13 + (fVar15 + 1.0) * 6.2831855;
      }
    }
    else {
      fVar15 = floorf(fVar13 / 6.2831855);
      fVar13 = fVar13 - fVar15 * 6.2831855;
    }
  }
  FUN_001fbd2c(fVar27,fVar13 - 3.1415927,(float *)(local_d0),(float *)(&local_98));
  local_1e0 = (double)local_98;
  local_1d8 = (double)local_94;
  local_1d0 = 0;
  sincos((double)local_90 * 0.5,&local_d8,&local_e0);
  local_1b0 = local_d8;
  local_1c0 = local_d8 * 0.0;
  local_1a8 = local_e0;
  local_1b8 = local_1c0;
  FUN_00036d10((undefined4 *)(auStack_160),(double *)(local_f0),(double *)((double *)&local_1e0));
  fVar13 = (local_90 - 1.5707964) + 3.1415927;
  if (6.2831855 < fVar13) {
    fVar15 = floorf(fVar13 / 6.2831855);
    fVar13 = fVar13 - fVar15 * 6.2831855;
  }
  else if (fVar13 < 0.0) {
    fVar15 = floorf(-fVar13 / 6.2831855);
    fVar13 = fVar13 + (fVar15 + 1.0) * 6.2831855;
  }
  FUN_001fbd2c(fVar27 - (fVar14 / 2000.0 - 0.01),fVar13 - 3.1415927,(float *)(local_d0),(float *)(&local_98));
  local_1e0 = (double)local_98;
  local_1d8 = (double)local_94;
  local_1d0 = 0;
  sincos((double)local_90 * 0.5,&local_d8,&local_e0);
  local_1b0 = local_d8;
  local_1c0 = local_d8 * 0.0;
  local_1a8 = local_e0;
  local_1b8 = local_1c0;
  FUN_00036d10((undefined4 *)((undefined4 *)&local_1a0),(double *)(local_f0),(double *)((double *)&local_1e0));
  dVar20 = local_170 + local_170;
  dVar19 = local_178 + local_178;
  dVar21 = local_180 * (local_180 + local_180);
  local_a4 = -(float)local_198;
  *param_6 = local_a4;
  local_a0 = (float)local_1a0;
  dVar18 = (local_180 + local_180) * local_168;
  dVar17 = local_180 * dVar19 - dVar20 * local_168;
  *param_7 = local_a0;
  dVar22 = 1.0 - (local_178 * dVar19 + local_170 * dVar20);
  dVar23 = dVar19 * local_168 + local_180 * dVar20;
  dVar33 = atan2(local_178 * dVar20 - dVar18,1.0 - (dVar21 + local_178 * dVar19));
  dVar17 = dVar17 * dVar17 + dVar22 * dVar22;
  if (dVar17 < 0.0) {
    sqrt(dVar17);
  }
  if (dVar33 <= 0.0) {
    atan2(-dVar23,SQRT(dVar17));
  }
  else {
    dVar33 = dVar33 - 3.141592653589793;
    atan2(-dVar23,-SQRT(dVar17));
  }
  sincos(dVar33,&local_d8,&local_e0);
  dVar33 = atan2(local_d8 * (local_180 * dVar20 - dVar19 * local_168) -
                 local_e0 * (dVar20 * local_168 + local_180 * dVar19),
                 local_e0 * (1.0 - (dVar21 + local_170 * dVar20)) -
                 local_d8 * (dVar18 + local_178 * dVar20));
  fVar13 = (float)-dVar33 + 1.5707964 + 3.1415927;
  if (6.2831855 < fVar13) {
    fVar14 = floorf(fVar13 / 6.2831855);
    fVar13 = fVar13 - fVar14 * 6.2831855;
  }
  else if (fVar13 < 0.0) {
    fVar14 = floorf(-fVar13 / 6.2831855);
    fVar13 = fVar13 + (fVar14 + 1.0) * 6.2831855;
  }
  local_9c = fVar13 - 3.1415927;
  *param_8 = local_9c;
  fVar13 = (local_9c - 1.5707964) + 3.1415927;
  if (6.2831855 < fVar13) {
    fVar14 = floorf(fVar13 / 6.2831855);
    fVar13 = fVar13 - fVar14 * 6.2831855;
  }
  else if (fVar13 < 0.0) {
    fVar14 = floorf(-fVar13 / 6.2831855);
    fVar13 = fVar13 + (fVar14 + 1.0) * 6.2831855;
  }
  FUN_001fbd2c(-0.03,fVar13 - 3.1415927,(float *)(&local_a4),(float *)(&local_a4));
LAB_000a205c:
  iVar4 = *param_5;
  if (iVar4 < 0) {
    iVar4 = 0xff;
  }
  else if (0xfe < iVar4) {
    iVar4 = 0xff;
  }
  *param_5 = iVar4;
  iVar4 = *param_4;
  if (iVar4 < 0) {
    iVar4 = 0xff;
  }
  else if (0xfe < iVar4) {
    iVar4 = 0xff;
  }
  *param_4 = iVar4;
  ceres_24f8a8((undefined4 *)(&local_98),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/bump_dir_cacl.cc"),(undefined4)(0x1d9));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_98)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"laser_wf_pose(eslam):",0x15);
  poVar5 = (ostream *)(std__ostream___M_insert_double((double)local_a4));
  std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
  poVar5 = (ostream *)(std__ostream___M_insert_double((double)local_a0));
  std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
  poVar5 = (ostream *)(std__ostream___M_insert_double((double)local_9c));
  std____ostream_insert_char_std__char_traits_char(poVar5," point:",7);
  poVar5 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar5));
  std____ostream_insert_char_std__char_traits_char(poVar5," l_dist: ",9);
  poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,*param_4));
  std____ostream_insert_char_std__char_traits_char(poVar5," w_dist: ",9);
  piVar6 = (int *)((int *)std__ostream__operator(poVar5,*param_5));
  piVar10 = (int *)(*(int **)((int)piVar6 + *(int *)(*piVar6 + -0xc) + 0x7c));
  if (piVar10 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_cast();
  }
  if ((char)piVar10[7] == '\0') {
    std__ctype_char____M_widen_init();
    if (*(code **)(*piVar10 + 0x18) != (code *)local_10c[0x37e]) {
      (**(code **)(*piVar10 + 0x18))(piVar10,10);
    }
  }
  std__ostream__put((char)piVar6);
  std__ostream__flush();
  ceres_24ff84((undefined4 *)(&local_98));
  if (local_bc != (void *)0x0) {
    operator_delete(local_bc);
  }
  if (local_c8 != (void *)0x0) {
    operator_delete(local_c8);
  }
  if (local_74 != (void *)0x0) {
    operator_delete(local_74);
  }
  if (local_80 != (undefined4 *)0x0) {
    operator_delete(local_80);
  }
  return;
}

