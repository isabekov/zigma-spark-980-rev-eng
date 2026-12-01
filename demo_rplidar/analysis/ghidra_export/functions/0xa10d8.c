/* REVIEW(float-cast): pcode has 13 int->float and 2 float->int reinterpret casts; rewrote 14 and 2 */

undefined4 FUN_000a10d8(float *param_1,double *param_2,float *param_3)

{
  byte bVar1;
  float *pfVar2;
  double *pdVar3;
  long lVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
  ostream *poVar8;
  int iVar9;
  undefined1 extraout_r3;
  undefined1 uVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  int iVar14;
  int *piVar15;
  float *pfVar16;
  bool bVar17;
  uint in_fpscr;
  float fVar18;
  double dVar19;
  float fVar20;
  float fVar21;
  double dVar22;
  float fVar23;
  int iVar24;
  float fVar25;
  float fVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  float fVar35;
  double dVar36;
  double dVar37;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float *local_184;
  float *local_180;
  double *local_17c;
  double local_178;
  undefined1 **local_170;
  float local_16c;
  double local_168;
  double local_160;
  int local_154;
  undefined4 auStack_150 [2];
  undefined4 auStack_148 [2];
  float local_140 [2];
  float *local_138;
  float *local_134;
  float *local_130;
  float afStack_12c [3];
  void *local_120;
  void *local_11c;
  void *local_114;
  int local_108 [41];
  
  local_180 = (float *)(param_3);
  local_17c = (double *)(param_2);
  fVar18 = FUN_000a2ae0();
  local_170 = (undefined1 **)(&__DT_PLTGOT);
  local_184 = (float *)(afStack_12c);
  pdVar3 = (double *)((double *)FUN_000acbdc());
  dVar34 = *pdVar3;
  dVar36 = -pdVar3[5];
  dVar19 = pdVar3[1];
  dVar27 = -pdVar3[6];
  dVar22 = -pdVar3[4];
  dVar30 = dVar22 * dVar19 - dVar36 * dVar34;
  dVar37 = dVar36 * pdVar3[2] - dVar27 * dVar19;
  local_178 = pdVar3[7];
  dVar32 = dVar27 * dVar34 - dVar22 * pdVar3[2];
  dVar30 = dVar30 + dVar30;
  dVar37 = dVar37 + dVar37;
  dVar32 = dVar32 + dVar32;
  local_16c = BITCAST(float, lround((200.0 - -((dVar27 * dVar37 - dVar22 * dVar30) +
                                      dVar19 + local_178 * dVar32) / 0.009999999776482582) - 0.5));
  lVar4 = lround((200.0 - -((dVar36 * dVar30 - dVar27 * dVar32) + dVar34 + local_178 * dVar37) /
                          0.009999999776482582) - 0.5);
  dVar33 = param_2[2];
  dVar19 = param_2[1];
  dVar32 = -param_2[4];
  dVar28 = *param_2;
  dVar30 = -param_2[6];
  dVar27 = -param_2[5];
  dVar22 = param_2[7];
  local_1a0 = (float)dVar32;
  dVar37 = dVar30 * dVar28 - dVar32 * dVar33;
  dVar36 = dVar27 * dVar33 - dVar30 * dVar19;
  local_19c = (float)dVar27;
  dVar34 = dVar32 * dVar19 - dVar27 * dVar28;
  dVar37 = dVar37 + dVar37;
  dVar36 = dVar36 + dVar36;
  local_198 = (float)dVar30;
  dVar34 = dVar34 + dVar34;
  local_194 = (float)dVar22;
  local_1b0 = (float)-((dVar27 * dVar34 - dVar30 * dVar37) + dVar28 + dVar22 * dVar36);
  local_1a8 = (float)-((dVar32 * dVar37 - dVar27 * dVar36) + dVar33 + dVar22 * dVar34);
  local_1ac = (float)-((dVar30 * dVar36 - dVar32 * dVar34) + dVar19 + dVar22 * dVar37);
  cartographer_2199e8((float *)(afStack_12c),(float *)(param_1),(float *)(&local_1b0));
  pvVar5 = (void *)(operator_new(160000));
  local_178 = BITCAST(double, CONCAT44(local_178._4_4_,pvVar5));
  memset(pvVar5,0,160000);
  iVar24 = (int)((fVar18 / 1000.0) / 0.01);
  if (local_120 != local_11c) {
    iVar14 = (int)local_120 + 0x24;
    do {
      while( true ) {
        fVar25 = *(float *)(iVar14 + -0x24);
        fVar26 = *(float *)(iVar14 + -0x20);
        HintPreloadData(iVar14);
        fVar18 = atan2f(fVar26,fVar25);
        fVar18 = ABS(fVar18);
        uVar6 = in_fpscr & 0xfffffff | (uint)(fVar18 < 1.3962634) << 0x1f |
                (uint)(fVar18 == 1.3962634) << 0x1e;
        in_fpscr = uVar6 | (uint)NAN(fVar18) << 0x1c;
        bVar1 = (byte)(uVar6 >> 0x18);
        if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) break;
        uVar6 = lround((double)(200.0 - fVar26 / 0.01) - 0.5);
        uVar7 = lround((double)(200.0 - fVar25 / 0.01) - 0.5);
        bVar17 = uVar7 < 400;
        uVar10 = extraout_r3;
        if (uVar6 < 400 && bVar17) {
          uVar10 = 0xff;
          uVar7 = uVar7 * 400 + (int)local_178._0_4_;
        }
        if (uVar6 < 400 && bVar17) {
          *(undefined1 *)(uVar7 + uVar6) = uVar10;
        }
        pvVar5 = (void *)((void *)(iVar14 + -0x18));
        iVar14 = iVar14 + 0xc;
        if (local_11c == pvVar5) goto LAB_000a1358;
      }
      pvVar5 = (void *)((void *)(iVar14 + -0x18));
      iVar14 = iVar14 + 0xc;
    } while (local_11c != pvVar5);
  }
LAB_000a1358:
  local_108[0] = 0;
  local_108[1] = 0;
  local_108[2] = 0;
  local_108[3] = 0;
  local_108[4] = 0;
  local_108[5] = 0;
  local_108[6] = 0;
  local_108[7] = 0;
  local_108[8] = 0;
  local_108[9] = 0;
  local_108[10] = 0;
  local_108[0xb] = 0;
  local_108[0xc] = 0;
  local_108[0xd] = 0;
  local_108[0xe] = 0;
  local_108[0xf] = 0;
  local_108[0x10] = 0;
  local_108[0x11] = 0;
  local_108[0x12] = 0;
  local_108[0x13] = 0;
  local_108[0x14] = 0;
  local_108[0x15] = 0;
  local_108[0x16] = 0;
  local_108[0x17] = 0;
  local_108[0x18] = 0;
  local_108[0x19] = 0;
  local_108[0x1a] = 0;
  local_108[0x1b] = 0;
  local_108[0x1c] = 0;
  local_108[0x1d] = 0;
  local_108[0x1e] = 0;
  local_108[0x1f] = 0;
  local_108[0x20] = 0;
  local_108[0x21] = 0;
  local_108[0x22] = 0;
  local_108[0x23] = 0;
  local_108[0x24] = 0;
  local_108[0x25] = 0;
  local_108[0x26] = 0;
  local_108[0x27] = 0;
  FUN_000d3a50((int)((int)local_178._0_4_),(int)(400),(uint)(400),(int)(6),(undefined4)(iVar24 / 2),(int)(iVar24),(int)((int)local_108),(int)(10),(int *)(&local_154));
  local_138 = (float *)((float *)0x0);
  local_134 = (float *)((float *)0x0);
  local_130 = (float *)((float *)0x0);
  if (0 < local_154) {
    iVar14 = 0;
    piVar12 = (int *)(local_108 + 7);
    fVar25 = BITCAST(float, VCVT_S32_TO_F32(local_16c,(byte)(in_fpscr >> 0x16) & 3));
    fVar18 = BITCAST(float, VCVT_S32_TO_F32(lVar4,(byte)(in_fpscr >> 0x16) & 3));
    do {
      while( true ) {
        if (piVar12[-5] == piVar12[-7]) {
          local_140[0] = 0.0;
        }
        else {
          HintPreloadData(piVar12);
          dVar22 = BITCAST(double, VCVT_S32_TO_F64(piVar12[-5] - piVar12[-7],
                                               (byte)(in_fpscr >> 0x16) & 3));
          dVar19 = BITCAST(double, VCVT_S32_TO_F64(piVar12[-4] - piVar12[-6],
                                               (byte)(in_fpscr >> 0x16) & 3));
          dVar19 = atan2(dVar19,dVar22);
          local_140[0] = (float)(dVar19 + 1.5707963267948966);
        }
        HintPreloadData(piVar12 + -1);
        fVar26 = BITCAST(float, VCVT_S32_TO_F32(piVar12[-7],(byte)(in_fpscr >> 0x16) & 3));
        fVar20 = BITCAST(float, VCVT_S32_TO_F32(piVar12[-5] - piVar12[-7],(byte)(in_fpscr >> 0x16) & 3));
        fVar23 = BITCAST(float, VCVT_S32_TO_F32(piVar12[-6],(byte)(in_fpscr >> 0x16) & 3));
        fVar21 = BITCAST(float, VCVT_S32_TO_F32(piVar12[-4] - piVar12[-6],(byte)(in_fpscr >> 0x16) & 3));
        in_fpscr = in_fpscr & 0xfffffff;
        HintPreloadData(piVar12);
        fVar23 = fVar26 * fVar21 - fVar23 * fVar20;
        fVar26 = fVar21 * fVar18 + fVar20 * fVar25;
        if (fVar20 == 0.0) {
          fVar26 = (fVar21 * fVar26) / (fVar21 * fVar21);
          fVar35 = (fVar23 + fVar20 * fVar26) / fVar21;
        }
        else {
          fVar35 = (fVar21 * fVar23 + fVar20 * fVar26) / (fVar21 * fVar21 + fVar20 * fVar20);
          fVar26 = (fVar21 * fVar35 - fVar23) / fVar20;
        }
        fVar20 = (fVar26 - fVar18) * (fVar26 - fVar18) + (fVar35 - fVar25) * (fVar35 - fVar25);
        fVar21 = SQRT(fVar20);
        if (fVar20 < 0.0) {
          sqrtf(fVar20);
        }
        fVar20 = BITCAST(float, VCVT_S32_TO_F32(piVar12[-6],(byte)(in_fpscr >> 0x16) & 3));
        fVar23 = BITCAST(float, VCVT_S32_TO_F32(piVar12[-7],(byte)(in_fpscr >> 0x16) & 3));
        fVar20 = (fVar20 - fVar26) * (fVar20 - fVar26) + (fVar23 - fVar35) * (fVar23 - fVar35);
        in_fpscr = in_fpscr & 0xfffffff;
        if (fVar20 < 0.0) {
          sqrtf(fVar20);
        }
        ceres_24f8a8((undefined4 *)(auStack_150),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/bump_dir_cacl.cc"),
                     (undefined4)(0x155));
        poVar8 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_150)));
        std____ostream_insert_char_std__char_traits_char(poVar8,"point_dist:",0xb);
        poVar8 = (ostream *)(std__ostream___M_insert_double(BITCAST(double, SQRT(fVar20))));
        piVar15 = (int *)(*(int **)(poVar8 + *(int *)(*(int *)poVar8 + -0xc) + 0x7c));
        if (piVar15 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_cast();
        }
        if ((char)piVar15[7] == '\0') {
          std__ctype_char____M_widen_init();
          if (*(code **)(*piVar15 + 0x18) != (code *)local_170[0x37e]) {
            (**(code **)(*piVar15 + 0x18))(piVar15,10);
          }
        }
        std__ostream__put((char)poVar8);
        std__ostream__flush();
        ceres_24ff84((undefined4 *)(auStack_150));
        pfVar2 = (float *)(local_134);
        fVar23 = local_140[0];
        iVar11 = piVar12[-4] - piVar12[-6];
        iVar9 = piVar12[-5] - piVar12[-7];
        if ((-1 < iVar9 * (BITCAST(int, local_16c) - piVar12[-7]) + iVar11 * (lVar4 - piVar12[-6])) &&
           (iVar9 * (BITCAST(int, local_16c) - piVar12[-5]) + iVar11 * (lVar4 - piVar12[-4]) < 1)) break;
LAB_000a15b4:
        iVar14 = iVar14 + 1;
        piVar12 = (int *)(piVar12 + 4);
        if (local_154 <= iVar14) goto LAB_000a176e;
      }
      fVar35 = BITCAST(float, VCVT_S32_TO_F32(iVar24,(byte)(in_fpscr >> 0x16) & 3));
      uVar6 = in_fpscr & 0xfffffff;
      in_fpscr = uVar6;
      if ((SQRT(fVar20) <= fVar35 * 0.5) ||
         (uVar7 = uVar6 | (uint)(fVar35 < fVar21) << 0x1f | (uint)(fVar35 == fVar21) << 0x1e,
         in_fpscr = uVar7 | (uint)(NAN(fVar35) || NAN(fVar21)) << 0x1c,
         bVar1 = (byte)(uVar7 >> 0x18),
         (bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))) goto LAB_000a15b4;
      fVar26 = fVar18 - fVar26;
      uVar6 = uVar6 | (uint)(fVar26 < 0.0) << 0x1f | (uint)(fVar26 == 0.0) << 0x1e;
      in_fpscr = uVar6 | (uint)NAN(fVar26) << 0x1c;
      bVar1 = (byte)(uVar6 >> 0x18);
      if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_000a15b4;
      if (local_134 != local_138) {
        bVar17 = false;
        pfVar16 = (float *)(local_138);
        do {
          fVar26 = *pfVar16;
          pfVar16 = (float *)(pfVar16 + 1);
          fVar26 = (fVar26 - fVar23) + 3.1415927;
          in_fpscr = in_fpscr & 0xfffffff;
          uVar6 = in_fpscr | (uint)(fVar26 < 6.2831855) << 0x1f |
                  (uint)(fVar26 == 6.2831855) << 0x1e;
          uVar7 = uVar6 | (uint)NAN(fVar26) << 0x1c;
          bVar1 = (byte)(uVar6 >> 0x18);
          if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar7 >> 0x1c) & 1)) {
            if (fVar26 < 0.0) {
              fVar20 = floorf(-fVar26 / 6.2831855);
              fVar26 = fVar26 + (fVar20 + 1.0) * 6.2831855;
            }
          }
          else {
            fVar20 = floorf(fVar26 / 6.2831855);
            fVar26 = fVar26 - fVar20 * 6.2831855;
            in_fpscr = uVar7;
          }
          in_fpscr = in_fpscr & 0xfffffff;
          if (ABS(fVar26 - 3.1415927) < 0.2617994) {
            bVar17 = true;
          }
        } while (pfVar2 != pfVar16);
        if (bVar17) goto LAB_000a15b4;
      }
      if (pfVar2 == local_130) {
        FUN_000a105c((int *)((int *)&local_138),(undefined4 *)(local_140));
        goto LAB_000a15b4;
      }
      if (pfVar2 != (float *)0x0) {
        *pfVar2 = local_140[0];
      }
      iVar14 = iVar14 + 1;
      local_134 = (float *)(pfVar2 + 1);
      piVar12 = (int *)(piVar12 + 4);
    } while (iVar14 < local_154);
LAB_000a176e:
    if ((int)local_134 - (int)local_138 >> 2 == 1) {
      dVar37 = local_17c[4];
      dVar36 = local_17c[5];
      dVar32 = local_17c[6];
      dVar34 = local_17c[7];
      dVar28 = dVar36 + dVar36;
      dVar27 = dVar32 + dVar32;
      dVar33 = dVar37 * (dVar37 + dVar37);
      local_16c = 3.1415927 - *local_138;
      dVar30 = (dVar37 + dVar37) * dVar34;
      dVar31 = 1.0 - (dVar36 * dVar28 + dVar32 * dVar27);
      dVar22 = dVar37 * dVar28 - dVar27 * dVar34;
      dVar29 = dVar28 * dVar34 + dVar37 * dVar27;
      dVar19 = atan2(dVar36 * dVar27 - dVar30,1.0 - (dVar33 + dVar36 * dVar28));
      dVar22 = dVar22 * dVar22 + dVar31 * dVar31;
      if (dVar22 < 0.0) {
        sqrt(dVar22);
      }
      if (dVar19 <= 0.0) {
        atan2(-dVar29,SQRT(dVar22));
      }
      else {
        dVar19 = dVar19 - 3.141592653589793;
        atan2(-dVar29,-SQRT(dVar22));
      }
      sincos(dVar19,&local_160,&local_168);
      dVar19 = atan2(local_160 * (dVar37 * dVar27 - dVar28 * dVar34) -
                     local_168 * (dVar27 * dVar34 + dVar37 * dVar28),
                     local_168 * (1.0 - (dVar33 + dVar32 * dVar27)) -
                     local_160 * (dVar30 + dVar36 * dVar27));
      fVar18 = (float)-dVar19 + local_16c + 3.1415927;
      if (6.2831855 < fVar18) {
        fVar25 = floorf(fVar18 / 6.2831855);
        fVar18 = fVar18 - fVar25 * 6.2831855;
      }
      else if (fVar18 < 0.0) {
        fVar25 = floorf(-fVar18 / 6.2831855);
        fVar18 = fVar18 + (fVar25 + 1.0) * 6.2831855;
      }
      fVar18 = (fVar18 - 3.1415927) + 1.5707964 + 3.1415927;
      if (6.2831855 < fVar18) {
        fVar25 = floorf(fVar18 / 6.2831855);
        fVar18 = fVar18 - fVar25 * 6.2831855;
      }
      else if (fVar18 < 0.0) {
        fVar25 = floorf(-fVar18 / 6.2831855);
        fVar18 = fVar18 + (fVar25 + 1.0) * 6.2831855;
      }
      pfVar2 = (float *)(local_180);
      *local_180 = fVar18 - 3.1415927;
      ceres_24f8a8((undefined4 *)(auStack_148),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/bump_dir_cacl.cc"),
                   (undefined4)(0x178));
      poVar8 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_148)));
      std____ostream_insert_char_std__char_traits_char(poVar8,"target_theta:",0xd);
      poVar8 = (ostream *)(std__ostream___M_insert_double((double)*pfVar2));
      piVar12 = (int *)(*(int **)(poVar8 + *(int *)(*(int *)poVar8 + -0xc) + 0x7c));
      if (piVar12 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_cast();
      }
      if ((char)piVar12[7] == '\0') {
        std__ctype_char____M_widen_init();
        if (*(code **)(*piVar12 + 0x18) != (code *)local_170[0x37e]) {
          (**(code **)(*piVar12 + 0x18))(piVar12,10);
        }
      }
      std__ostream__put((char)poVar8);
      std__ostream__flush();
      uVar13 = 1;
      ceres_24ff84((undefined4 *)(auStack_148));
      goto LAB_000a17d8;
    }
  }
  ceres_24f8a8((undefined4 *)(local_140),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/bump_dir_cacl.cc"),(undefined4)(0x17b));
  poVar8 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_140)));
  std____ostream_insert_char_std__char_traits_char(poVar8,"target_theta:fail:",0x12);
  poVar8 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar8));
  piVar12 = (int *)(*(int **)(poVar8 + *(int *)(*(int *)poVar8 + -0xc) + 0x7c));
  if (piVar12 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_cast();
  }
  if ((char)piVar12[7] == '\0') {
    std__ctype_char____M_widen_init();
    if (*(code **)(*piVar12 + 0x18) != (code *)local_170[0x37e]) {
      (**(code **)(*piVar12 + 0x18))(piVar12,10);
    }
  }
  std__ostream__put((char)poVar8);
  std__ostream__flush();
  uVar13 = 0;
  ceres_24ff84((undefined4 *)(local_140));
LAB_000a17d8:
  if (local_138 != (float *)0x0) {
    operator_delete(local_138);
  }
  operator_delete(local_178._0_4_);
  if (local_114 != (void *)0x0) {
    operator_delete(local_114);
  }
  if (local_120 != (void *)0x0) {
    operator_delete(local_120);
  }
  return uVar13;
}

