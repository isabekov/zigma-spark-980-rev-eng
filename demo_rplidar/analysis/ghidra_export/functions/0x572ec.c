/* REVIEW(float-cast): pcode has 20 int->float and 0 float->int reinterpret casts; rewrote 21 and 0 */

byte FUN_000572ec(float param_1,undefined4 param_2,int param_3,int *param_4,float *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  ostream *poVar4;
  void *__src;
  byte bVar5;
  byte bVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  size_t __n;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  uint in_fpscr;
  uint uVar20;
  float fVar21;
  undefined8 in_d0;
  float extraout_s1;
  float extraout_s2;
  float extraout_s3;
  int iVar22;
  int iVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  int iVar32;
  float fVar33;
  longlong lVar34;
  longlong lVar35;
  ulonglong uVar36;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  undefined4 auStack_108 [2];
  undefined4 auStack_100 [2];
  undefined4 auStack_f8 [2];
  float local_f0;
  undefined4 local_ec;
  uint local_e8;
  undefined4 local_e4;
  float local_e0;
  float local_d0;
  float local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  int local_c0;
  int local_bc;
  void *local_b8;
  int local_b4;
  int local_b0;
  void *local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  byte *local_a0;
  byte *local_9c;
  byte *local_98;
  void *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_80;
  undefined4 local_7c;
  int local_78;
  int local_74;
  float local_70;
  
  lVar34 = FUN_0004be44();
  fVar21 = BITCAST(float, FUN_00050868(0.0,(undefined4)(param_3),(int)((int)param_4),(float *)(param_5)));
  local_e0 = fVar21;
  local_d0 = BITCAST(float, in_d0);
  local_cc = BITCAST(float, (int)((ulonglong)in_d0 >> 0x20));
  FUN_0004fc54((long *)((long *)&local_ac),(int)((int)param_4),(float *)(&local_d0));
  uVar2 = local_a8;
  iVar7 = *(int *)(param_3 + 8);
  local_118 = 0.0;
  bVar18 = iVar7 != *(int *)(param_3 + 4);
  local_114 = 0.0;
  fVar31 = BITCAST(float, VCVT_S32_TO_F32(local_ac,(byte)(in_fpscr >> 0x16) & 3));
  if (bVar18) {
    local_114 = -((*(float *)(iVar7 + -0xc) + *(float *)(iVar7 + -0x14)) * 0.5);
    local_118 = (*(float *)(iVar7 + -0x10) + *(float *)(iVar7 + -8)) * 0.5;
  }
  FUN_0004fc54((long *)((long *)&local_ac),(int)((int)param_4),(float *)(&local_118));
  iVar7 = param_4[0xe];
  fVar27 = BITCAST(float, VCVT_S32_TO_F32(iVar7 + -1,(byte)(in_fpscr >> 0x16) & 3));
  __src = (void *)((void *)param_4[3]);
  uVar11 = param_4[4] - (int)__src;
  fVar33 = BITCAST(float, param_4[0xf]);
  fVar26 = BITCAST(float, VCVT_S32_TO_F32((int)(BITCAST(float, param_4[0xb]) - 1.0),(byte)(in_fpscr >> 0x16) & 3))
  ;
  fVar30 = BITCAST(float, VCVT_S32_TO_F32(local_ac,(byte)(in_fpscr >> 0x16) & 3));
  fVar28 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar27 - BITCAST(float, param_4[0xc])),
                                      (byte)(in_fpscr >> 0x16) & 3));
  iVar15 = param_4[0xd];
  fVar29 = BITCAST(float, VCVT_S32_TO_F32(local_a8,(byte)(in_fpscr >> 0x16) & 3));
  iVar22 = (int)extraout_s3;
  iVar32 = (int)extraout_s2;
  pvVar3 = (void *)((void *)0x0);
  __n = 0;
  fVar27 = fVar33;
  if (uVar11 != 0) {
    pvVar3 = (void *)(operator_new(uVar11));
    __src = (void *)((void *)param_4[3]);
    fVar27 = BITCAST(float, param_4[0xf]);
    __n = param_4[4] - (int)__src;
  }
  iVar13 = uVar11 + (int)pvVar3;
  if (__n != 0) {
    pvVar3 = (void *)(memmove(pvVar3,__src,__n));
  }
  local_cc = 1.0 / fVar27;
  local_b4 = __n + (int)pvVar3;
  local_c8 = 0;
  local_c4 = 0;
  local_e8 = CONCAT31(local_e8._1_3_,10);
  local_ac = (void *)((void *)CONCAT31(local_ac._1_3_,2));
  local_d0 = fVar27;
  local_c0 = iVar15;
  local_bc = iVar7;
  local_b8 = (void *)(pvVar3);
  local_b0 = iVar13;
  FUN_00057060(fVar27 + fVar27,(int)((int)&local_d0),(byte *)((byte *)&local_e8),(byte *)((byte *)&local_ac));
  pvVar3 = (void *)(local_b8);
  local_b4 = 0;
  local_b0 = 0;
  uVar11 = (uint)(0.0 < extraout_s3 * extraout_s2) * (int)(extraout_s3 * extraout_s2);
  local_ac = (void *)((void *)0x0);
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = (byte *)((byte *)0x0);
  local_9c = (byte *)((byte *)0x0);
  local_98 = (byte *)((byte *)0x0);
  local_94 = (void *)((void *)0x0);
  local_90 = 0;
  local_8c = 0;
  local_b8 = (void *)((void *)0x0);
  if (uVar11 != 0) {
    pbVar12 = (byte *)(operator_new(uVar11));
    if (local_a0 != (byte *)0x0) {
      operator_delete(local_a0);
    }
    local_98 = (byte *)(pbVar12 + uVar11);
    local_9c = (byte *)(pbVar12);
  }
  iVar13 = (int)extraout_s1;
  fVar25 = extraout_s3 + extraout_s1;
  fVar27 = BITCAST(float, VCVT_S32_TO_F32(iVar13,(byte)(in_fpscr >> 0x16) & 3));
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar25 < fVar27) << 0x1f | (uint)(fVar25 == fVar27) << 0x1e;
  uVar11 = uVar1 | (uint)(NAN(fVar25) || NAN(fVar27)) << 0x1c;
  bVar8 = (byte)(uVar1 >> 0x18);
  local_a0 = (byte *)(local_9c);
  if (!(bool)(bVar8 >> 6 & 1) && bVar8 >> 7 == ((byte)(uVar11 >> 0x1c) & 1)) {
    iVar23 = (int)fVar21;
    iVar16 = iVar15 * iVar13;
    fVar27 = BITCAST(float, VCVT_S32_TO_F32(iVar23,(byte)(uVar11 >> 0x16) & 3));
    iVar14 = param_3;
    do {
      uVar11 = uVar11 & 0xfffffff;
      if (fVar27 < extraout_s2 + fVar21) {
        bVar17 = -1 < iVar13;
        bVar19 = iVar13 == 0;
        if (bVar17) {
          bVar19 = iVar7 == iVar13;
        }
        if (!bVar19 && (bVar17 && iVar13 <= iVar7)) {
          iVar14 = 1;
        }
        if (bVar19 || (!bVar17 || iVar7 < iVar13)) {
          iVar14 = 0;
        }
        pbVar12 = (byte *)((byte *)(iVar23 + iVar16 + (int)pvVar3));
        iVar9 = iVar23;
        do {
          if (iVar14 == 0) {
LAB_00057828:
            local_e8 = (uint)local_e8._1_3_ << 8;
            if (local_9c != local_98) {
              if (local_9c != (byte *)0x0) {
                *local_9c = 0;
              }
              goto LAB_00057582;
            }
LAB_00057840:
            FUN_00033be4((int *)((int *)&local_a0),(undefined1 *)((undefined1 *)&local_e8));
          }
          else {
            bVar19 = iVar9 == 0;
            if (iVar9 >= 0) {
              bVar19 = iVar15 == iVar9;
            }
            if (bVar19 || (iVar9 < 0 || iVar15 < iVar9)) goto LAB_00057828;
            bVar6 = *(byte *)(param_4[3] + iVar9 + iVar16);
            local_e8 = CONCAT31(local_e8._1_3_,bVar6);
            bVar8 = *pbVar12;
            if (bVar6 == 1 && (bVar8 & 10) != 0) {
              bVar6 = 0x21;
              local_e8 = CONCAT31(local_e8._1_3_,0x21);
              bVar8 = *pbVar12;
            }
            bVar5 = bVar6;
            if (((bVar8 & 10) != 0) && (*(byte *)(*param_4 + iVar9 + iVar16) < 0x7b)) {
              bVar5 = bVar6 | 2;
              local_e8 = CONCAT31(local_e8._1_3_,bVar6) | 2;
            }
            if (local_9c == local_98) goto LAB_00057840;
            if (local_9c != (byte *)0x0) {
              *local_9c = bVar5;
            }
LAB_00057582:
            local_9c = (byte *)(local_9c + 1);
          }
          iVar9 = iVar9 + 1;
          pbVar12 = (byte *)(pbVar12 + 1);
          fVar24 = BITCAST(float, VCVT_S32_TO_F32(iVar9,(byte)(uVar11 >> 0x16) & 3));
          uVar11 = uVar11 & 0xfffffff;
        } while (fVar24 < extraout_s2 + fVar21);
      }
      iVar13 = iVar13 + 1;
      iVar16 = iVar16 + iVar15;
      fVar24 = BITCAST(float, VCVT_S32_TO_F32(iVar13,(byte)(uVar11 >> 0x16) & 3));
    } while (fVar24 < fVar25);
  }
  local_80 = VCVT_S32_TO_F32((int)(fVar26 - fVar21) + 1,(byte)(uVar11 >> 0x16) & 3);
  local_7c = VCVT_S32_TO_F32((iVar22 + -1) - (int)(fVar28 - extraout_s1),
                                 (byte)(uVar11 >> 0x16) & 3);
  local_78 = iVar32;
  local_74 = iVar22;
  local_70 = fVar33;
  FUN_00053484((undefined4)(param_3),(int)((int)&local_ac),(int *)((int *)(param_3 + 0x1c)));
  fVar31 = fVar31 - fVar21;
  if (bVar18) {
    fVar30 = fVar30 - fVar21;
    fVar29 = fVar29 - extraout_s1;
  }
  fVar21 = fVar21 - fVar21;
  fVar27 = extraout_s1 - extraout_s1;
  FUN_00051024((undefined4)(param_3),(int)((int)&local_ac),(undefined4 *)((int *)(param_3 + 0x1c)));
  uVar11 = uVar11 & 0xfffffff;
  uVar1 = uVar11 | (uint)(fVar31 < fVar21) << 0x1f;
  uVar20 = uVar1 | (uint)(NAN(fVar31) || NAN(fVar21)) << 0x1c;
  local_110 = -1.0;
  local_10c = -1.0;
  if (((byte)(uVar1 >> 0x1f) != ((byte)(uVar20 >> 0x1c) & 1)) ||
     (uVar20 = uVar11, fVar21 + extraout_s2 <= fVar31)) {
LAB_000577f0:
    uVar11 = uVar20;
    if (bVar18) {
      uVar11 = uVar11 & 0xfffffff;
      uVar1 = uVar11 | (uint)(fVar30 < fVar21) << 0x1f;
      uVar20 = uVar1 | (uint)(NAN(fVar30) || NAN(fVar21)) << 0x1c;
      if (((((byte)(uVar1 >> 0x1f) == ((byte)(uVar20 >> 0x1c) & 1)) &&
           (uVar20 = uVar11, fVar30 < fVar21 + extraout_s2)) &&
          (uVar1 = uVar11 | (uint)(fVar29 < fVar27) << 0x1f,
          uVar20 = uVar1 | (uint)(NAN(fVar29) || NAN(fVar27)) << 0x1c,
          (byte)(uVar1 >> 0x1f) == ((byte)(uVar20 >> 0x1c) & 1))) &&
         (uVar20 = uVar11, fVar29 < extraout_s3 + fVar27)) {
        local_110 = fVar30;
        local_10c = fVar29;
        goto LAB_00057670;
      }
      puVar10 = (undefined4 *)(auStack_108);
      ceres_24f8a8((undefined4 *)(puVar10),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_clean_cacl_clean_point.cc")
                   ,(undefined4)(0xb43));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar10)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"tpicriv edge out area!!",0x17);
      uVar11 = uVar20;
    }
    else {
      puVar10 = (undefined4 *)(auStack_100);
      ceres_24f8a8((undefined4 *)(puVar10),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_clean_cacl_clean_point.cc")
                   ,(undefined4)(0xb46));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar10)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"tpicriv no edge!!",0x11);
    }
    ceres_24ff84((undefined4 *)(puVar10));
  }
  else {
    fVar26 = BITCAST(float, VCVT_S32_TO_F32(uVar2,(byte)(uVar11 >> 0x16) & 3));
    fVar26 = fVar26 - extraout_s1;
    uVar1 = uVar11 | (uint)(fVar26 < fVar27) << 0x1f;
    uVar20 = uVar1 | (uint)(NAN(fVar26) || NAN(fVar27)) << 0x1c;
    if (((byte)(uVar1 >> 0x1f) != ((byte)(uVar20 >> 0x1c) & 1)) ||
       (uVar20 = uVar11, extraout_s3 + fVar27 <= fVar26)) goto LAB_000577f0;
    local_110 = fVar31;
    local_10c = fVar26;
  }
LAB_00057670:
  ceres_24f8a8((undefined4 *)(auStack_f8),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_clean_cacl_clean_point.cc")
               ,(undefined4)(0xb48));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_f8)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"tpicriv floodfill_pose =",0x18);
  poVar4 = (ostream *)(std__ostream___M_insert_double((double)local_110));
  std____ostream_insert_char_std__char_traits_char(poVar4,",",1);
  std__ostream___M_insert_double((double)local_10c);
  ceres_24ff84((undefined4 *)(auStack_f8));
  fVar31 = FUN_000a2ae0();
  FUN_00054a18((undefined4)(param_3),(int *)((int *)&local_a0),(int)(iVar32),(undefined4)(iVar22),(float *)(&local_110),(undefined4)((int)((fVar31 / 2000.0) / fVar33)));
  lVar35 = FUN_0004be44();
  ceres_24f8a8((undefined4 *)(&local_f0),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_clean_cacl_clean_point.cc")
               ,(undefined4)(0xb4b));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_f0)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"tpicriv time:",0xd);
  uVar36 = __aeabi_uldivmod(lVar35 - lVar34,1000);
  std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar36 >> 0x20),poVar4));
  ceres_24ff84((undefined4 *)(&local_f0));
  local_f0 = param_1;
  local_ec = param_2;
  FUN_0004fc54((long *)((long *)&local_e8),(int)((int)&local_ac),(float *)(&local_f0));
  fVar31 = BITCAST(float, VCVT_S32_TO_F32(local_e8,(byte)(uVar11 >> 0x16) & 3));
  if (fVar21 < fVar31) {
    fVar21 = fVar21 + extraout_s2;
    uVar1 = uVar11 & 0xfffffff | (uint)(fVar21 < fVar31) << 0x1f | (uint)(fVar21 == fVar31) << 0x1e;
    bVar8 = (byte)(uVar1 >> 0x18);
    if ((!(bool)(bVar8 >> 6 & 1) && (bool)(bVar8 >> 7) == (NAN(fVar21) || NAN(fVar31))) &&
       (fVar21 = BITCAST(float, VCVT_S32_TO_F32(local_e4,(byte)(uVar1 >> 0x16) & 3)), fVar27 < fVar21)) {
      fVar27 = extraout_s3 + fVar27;
      uVar11 = uVar11 & 0xfffffff | (uint)(fVar27 < fVar21) << 0x1f |
               (uint)(fVar27 == fVar21) << 0x1e;
      bVar8 = (byte)(uVar11 >> 0x18);
      if (!(bool)(bVar8 >> 6 & 1) && (bool)(bVar8 >> 7) == (NAN(fVar27) || NAN(fVar21))) {
        fVar27 = BITCAST(float, VCVT_S32_TO_F32(iVar32,(byte)(uVar11 >> 0x16) & 3));
        fVar31 = fVar31 + fVar27 * fVar21;
        bVar8 = local_a0[(uint)(0.0 < fVar31) * (int)fVar31] >> 7;
        goto LAB_000577a8;
      }
    }
  }
  ceres_24f8a8((undefined4 *)(&local_e8),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_clean_cacl_clean_point.cc")
               ,(undefined4)(0xb53));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_e8)));
  std____ostream_insert_char_std__char_traits_char
            (poVar4,"tpicriv map_target_pose out region",0x22);
  bVar8 = 0;
  ceres_24ff84((undefined4 *)(&local_e8));
LAB_000577a8:
  if (local_94 != (void *)0x0) {
    operator_delete(local_94);
  }
  if (local_a0 != (byte *)0x0) {
    operator_delete(local_a0);
  }
  if (local_ac != (void *)0x0) {
    operator_delete(local_ac);
  }
  if (local_b8 != (void *)0x0) {
    operator_delete(local_b8);
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  return bVar8;
}

