/* REVIEW(float-cast): pcode has 24 int->float and 21 float->int reinterpret casts; rewrote 26 and 21 */

undefined4
FUN_0007c688(undefined4 param_1,int *param_2,float *param_3,float *param_4,int param_5,
            float *param_6)

{
  byte bVar1;
  float *pfVar2;
  ostream *poVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  void *pvVar14;
  int iVar15;
  float *pfVar16;
  undefined4 uVar17;
  float *pfVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  bool bVar22;
  bool bVar23;
  uint in_fpscr;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  int local_e8;
  int local_d4;
  float local_b0;
  undefined4 auStack_ac [2];
  undefined4 auStack_a4 [2];
  undefined4 auStack_9c [2];
  float local_94;
  float local_90;
  void *local_8c;
  undefined1 *local_88;
  undefined1 *local_84;
  float *local_80;
  float *local_7c;
  float *local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  int local_64;
  int local_60;
  void *local_5c;
  undefined1 *local_58;
  undefined1 *local_54;
  
  ceres_24f8a8((undefined4 *)(&local_74),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
               (undefined4)(12999));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_74)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"get_open_enter_point (",0x16);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)*param_3));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)param_3[1]));
  std____ostream_insert_char_std__char_traits_char(poVar3,")(",2);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)*param_4));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)param_4[1]));
  std____ostream_insert_char_std__char_traits_char(poVar3,")",1);
  ceres_24ff84((undefined4 *)(&local_74));
  iVar19 = param_2[0xd];
  if ((iVar19 == 0) || (iVar9 = param_2[0xe], iVar9 == 0)) {
    ceres_24f8a8((undefined4 *)(&local_74),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x32c9));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_74)));
    std__operator(poVar3,"get_open_enter_point, map invalid");
    uVar17 = 0;
    ceres_24ff84((undefined4 *)(&local_74));
  }
  else {
    fVar32 = BITCAST(float, param_2[0xf]);
    FUN_00063a80(BITCAST(float, *(undefined8 *)param_3),BITCAST(float, ((ulonglong)*(undefined8 *)param_3 >> 0x20)),
                 *param_4 - *param_3,param_3[1] - param_4[1],*param_6,param_6[1],(int *)((int *)&local_74),
                 (undefined4)(param_1),(int)((int)param_2));
    fVar35 = local_70;
    fVar33 = local_74;
    local_8c = (void *)((void *)0x0);
    puVar6 = (undefined1 *)(local_58);
    if (BITCAST(int, local_68) <= (int)local_58) {
      puVar6 = (undefined1 *)(BITCAST(undefined1 *, local_68));
    }
    fVar24 = BITCAST(float, local_60);
    if (local_60 < BITCAST(int, local_68)) {
      fVar24 = local_68;
    }
    local_88 = (undefined1 *)((undefined1 *)0x0);
    iVar7 = (BITCAST(int, fVar24) - (int)puVar6) + 1;
    pvVar14 = (void *)(local_5c);
    if (BITCAST(int, local_6c) <= (int)local_5c) {
      pvVar14 = (void *)(BITCAST(void *, local_6c));
    }
    local_84 = (undefined1 *)((undefined1 *)0x0);
    fVar25 = BITCAST(float, local_64);
    if (local_64 < BITCAST(int, local_6c)) {
      fVar25 = local_6c;
    }
    iVar10 = (BITCAST(int, fVar25) - (int)pvVar14) + 1;
    FUN_0002daec((undefined4 *)(&local_8c),(uint)(iVar10 * iVar7));
    if ((int)pvVar14 <= BITCAST(int, fVar25)) {
      iVar20 = BITCAST(int, fVar33) - (int)pvVar14;
      local_e8 = (int)pvVar14 * iVar19;
      local_d4 = (int)pvVar14;
      do {
        if ((int)puVar6 <= BITCAST(int, fVar24)) {
          bVar22 = -1 < local_d4;
          bVar23 = local_d4 == 0;
          if (bVar22) {
            bVar23 = iVar9 == local_d4;
          }
          iVar11 = local_d4;
          if (!bVar23 && (bVar22 && local_d4 <= iVar9)) {
            iVar11 = 1;
          }
          if (bVar23 || (!bVar22 || iVar9 < local_d4)) {
            iVar11 = 0;
          }
          iVar15 = (int)puVar6;
          do {
            while( true ) {
              bVar23 = iVar15 == 0;
              if (-1 < iVar15) {
                bVar23 = iVar19 == iVar15;
              }
              uVar12 = BITCAST(uint, local_74) >> 8;
              local_74 = BITCAST(float, (BITCAST(uint, local_74) & 0xffffff00));
              if ((!bVar23 && (-1 < iVar15 && iVar15 <= iVar19)) && (iVar11 != 0)) {
                if ((*(byte *)(param_2[3] + local_e8 + iVar15) & 10) != 0) {
                  local_74 = BITCAST(float, CONCAT31((int3)uVar12,0xff));
                }
                if (*(byte *)(*param_2 + local_e8 + iVar15) < 0x80) {
                  local_74 = BITCAST(float, CONCAT31(local_74._1_3_,0xff));
                }
                DataMemoryBarrier(0x1b);
                uVar12 = DAT_00480c40 & 1;
                if (((DAT_00480c40 & 1) == 0) &&
                   (iVar4 = __cxa_guard_acquire(&DAT_00480c40), iVar4 != 0)) {
                  DAT_00480cb1 = (undefined1)uVar12;
                  DAT_00480c98 = (undefined4 *)(&DAT_00480c90);
                  DAT_00480c9c = (undefined4 *)(&DAT_00480c90);
                  DAT_00480c68 = (undefined4 *)(&DAT_00480c60);
                  DAT_00480c6c = (undefined4 *)(&DAT_00480c60);
                  DAT_00480c80 = (undefined4 *)(&DAT_00480c78);
                  DAT_00480c84 = (undefined4 *)(&DAT_00480c78);
                  DAT_00480c44 = uVar12;
                  DAT_00480c48 = uVar12;
                  DAT_00480c4c = uVar12;
                  DAT_00480c50 = uVar12;
                  DAT_00480c54 = uVar12;
                  DAT_00480c58 = uVar12;
                  (*(uint *)&DAT_00480c60) = uVar12;
                  DAT_00480c64 = uVar12;
                  DAT_00480c70 = uVar12;
                  (*(uint *)&DAT_00480c78) = uVar12;
                  DAT_00480c7c = uVar12;
                  DAT_00480c88 = uVar12;
                  (*(uint *)&DAT_00480c90) = uVar12;
                  DAT_00480c94 = uVar12;
                  DAT_00480ca0 = uVar12;
                  DAT_00480cbc = uVar12;
                  DAT_00480ccc = uVar12;
                  DAT_00480cd4 = uVar12;
                  DAT_00480cd8 = uVar12;
                  DAT_00480cdc = uVar12;
                  DAT_00480ce0 = uVar12;
                  DAT_00480ce4 = uVar12;
                  DAT_00480ce8 = uVar12;
                  DAT_00480cfc = DAT_00480cb1;
                  DAT_00480d00 = uVar12;
                  DAT_00480d04 = uVar12;
                  DAT_00480d08 = uVar12;
                  __cxa_guard_release(&DAT_00480c40);
                  __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
                }
                iVar4 = FUN_000a7540((int *)((int *)&DAT_00480c44),(int)(4),(int)(iVar15 - BITCAST(int, local_70)),(int)(iVar20));
                if (iVar4 != 0) {
                  local_74 = BITCAST(float, CONCAT31(local_74._1_3_,0xff));
                }
              }
              if (local_88 != local_84) break;
              FUN_00033be4((int *)((int *)&local_8c),(undefined1 *)((undefined1 *)&local_74));
              iVar15 = iVar15 + 1;
              if (BITCAST(int, fVar24) < iVar15) goto LAB_0007c97c;
            }
            if (local_88 != (undefined1 *)0x0) {
              *local_88 = local_74._0_1_;
            }
            iVar15 = iVar15 + 1;
            local_88 = (undefined1 *)(local_88 + 1);
          } while (iVar15 <= BITCAST(int, fVar24));
        }
LAB_0007c97c:
        iVar20 = iVar20 + -1;
        local_e8 = local_e8 + iVar19;
        local_d4 = local_d4 + 1;
      } while (local_d4 <= BITCAST(int, fVar25));
    }
    fVar24 = FUN_000a2ae0();
    local_94 = BITCAST(float, VCVT_S32_TO_F32(BITCAST(int, local_68) - (int)puVar6,(byte)(in_fpscr >> 0x16) & 3));
    local_74 = BITCAST(float, param_2[0xf]);
    fVar24 = fVar24 / 2000.0;
    local_70 = 1.0 / local_74;
    local_90 = BITCAST(float, VCVT_S32_TO_F32(BITCAST(int, local_6c) - (int)pvVar14,(byte)(in_fpscr >> 0x16) & 3))
    ;
    local_94 = local_94 * local_74;
    local_90 = local_90 * local_74;
    local_5c = (void *)(local_8c);
    local_58 = (undefined1 *)(local_88);
    local_54 = (undefined1 *)(local_84);
    local_6c = 0.0;
    local_68 = 0.0;
    local_80 = (float *)(&local_b0);
    local_b0 = 0.0;
    local_8c = (void *)((void *)0x0);
    local_88 = (undefined1 *)((undefined1 *)0x0);
    local_84 = (undefined1 *)((undefined1 *)0x0);
    local_7c = (float *)((float *)CONCAT31(local_7c._1_3_,0xff));
    local_64 = iVar7;
    local_60 = iVar10;
    FUN_0006c308(fVar24 * 1.5,(int)((int)&local_74),(float *)(&local_94),(undefined4 *)(&local_80));
    if (local_b0 == 0.0) {
      ceres_24f8a8((undefined4 *)(auStack_ac),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3308)
                  );
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_ac)));
      std__operator(poVar3," already open");
      uVar17 = 1;
      ceres_24ff84((undefined4 *)(auStack_ac));
    }
    else {
      local_80 = (float *)((float *)0x0);
      local_7c = (float *)((float *)0x0);
      local_78 = (float *)((float *)0x0);
      fVar25 = FUN_001fb9d0((float *)(param_6),(float *)((float *)(param_5 + 8)));
      fVar26 = FUN_001fb9d0((float *)(param_6),(float *)((float *)(param_5 + 0x10)));
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar25 < fVar26) {
        fVar31 = *(float *)(param_5 + 8);
        fVar26 = *(float *)(param_5 + 0xc);
        fVar25 = *(float *)(param_5 + 0x10);
        fVar29 = *(float *)(param_5 + 0x14);
      }
      else {
        fVar31 = *(float *)(param_5 + 0x10);
        fVar26 = *(float *)(param_5 + 0x14);
        fVar25 = *(float *)(param_5 + 8);
        fVar29 = *(float *)(param_5 + 0xc);
      }
      if ((*(uint *)(param_5 + 0x18) & 0xfffffffd) == 0) {
        fVar25 = 1.0;
        if (fVar29 - fVar26 <= 0.0) {
          fVar25 = -1.0;
        }
        fVar34 = ABS(fVar29 - fVar26);
        fVar30 = fVar25 * fVar24 + fVar26;
        fVar29 = ABS(fVar30 - fVar26);
        uVar12 = in_fpscr | (uint)(fVar34 < fVar29) << 0x1f | (uint)(fVar34 == fVar29) << 0x1e;
        in_fpscr = uVar12 | (uint)(NAN(fVar34) || NAN(fVar29)) << 0x1c;
        bVar1 = (byte)(uVar12 >> 0x18);
        if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          do {
            local_94 = fVar31;
            local_90 = fVar30;
            if (local_78 == local_7c) {
              FUN_0007a854((int *)((int *)&local_80),(undefined4 *)(&local_94));
            }
            else {
              if (local_7c != (float *)0x0) {
                *local_7c = fVar31;
                local_7c[1] = fVar30;
              }
              local_7c = (float *)(local_7c + 2);
            }
            fVar30 = fVar30 + fVar25 * fVar24;
            fVar29 = ABS(fVar30 - fVar26);
            uVar12 = in_fpscr & 0xfffffff | (uint)(fVar34 < fVar29) << 0x1f |
                     (uint)(fVar34 == fVar29) << 0x1e;
            in_fpscr = uVar12 | (uint)(NAN(fVar34) || NAN(fVar29)) << 0x1c;
            bVar1 = (byte)(uVar12 >> 0x18);
          } while (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1));
        }
      }
      else {
        fVar29 = 1.0;
        if (fVar25 - fVar31 <= 0.0) {
          fVar29 = -1.0;
        }
        fVar30 = ABS(fVar25 - fVar31);
        fVar25 = fVar29 * fVar24 + fVar31;
        if (ABS(fVar25 - fVar31) < fVar30) {
          do {
            local_94 = fVar25;
            local_90 = fVar26;
            if (local_78 == local_7c) {
              FUN_0007a854((int *)((int *)&local_80),(undefined4 *)(&local_94));
            }
            else {
              if (local_7c != (float *)0x0) {
                *local_7c = fVar25;
                local_7c[1] = fVar26;
              }
              local_7c = (float *)(local_7c + 2);
            }
            fVar25 = fVar25 + fVar29 * fVar24;
            fVar34 = ABS(fVar25 - fVar31);
            uVar12 = in_fpscr & 0xfffffff | (uint)(fVar30 < fVar34) << 0x1f |
                     (uint)(fVar30 == fVar34) << 0x1e;
            in_fpscr = uVar12 | (uint)(NAN(fVar30) || NAN(fVar34)) << 0x1c;
            bVar1 = (byte)(uVar12 >> 0x18);
          } while (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1));
        }
      }
      pfVar2 = (float *)(local_7c);
      if (local_80 != local_7c) {
        pfVar18 = (float *)(local_80 + 3);
        fVar33 = BITCAST(float, VCVT_S32_TO_F32(fVar33,(byte)(in_fpscr >> 0x16) & 3));
        fVar35 = BITCAST(float, VCVT_S32_TO_F32(fVar35,(byte)(in_fpscr >> 0x16) & 3));
        fVar25 = BITCAST(float, VCVT_S32_TO_F32(puVar6,(byte)(in_fpscr >> 0x16) & 3));
        fVar26 = BITCAST(float, VCVT_S32_TO_F32(pvVar14,(byte)(in_fpscr >> 0x16) & 3));
        pfVar16 = (float *)(local_80);
        do {
          fVar31 = BITCAST(float, VCVT_S32_TO_F32(local_64,(byte)(in_fpscr >> 0x16) & 3));
          HintPreloadData(pfVar18);
          local_b0 = 0.0;
          fVar30 = fVar24 * 1.5 * local_70;
          iVar19 = (int)((pfVar18[-3] / fVar32 + fVar35) - fVar25);
          iVar9 = (int)((-pfVar16[1] / fVar32 + fVar33) - fVar26);
          fVar29 = BITCAST(float, VCVT_S32_TO_F32(iVar19,(byte)(in_fpscr >> 0x16) & 3));
          fVar34 = BITCAST(float, VCVT_S32_TO_F32((int)(local_6c +
                                                   (fVar29 - local_6c) * local_74 * local_70),
                                              (byte)(in_fpscr >> 0x16) & 3));
          fVar29 = fVar34 - fVar30;
          uVar12 = in_fpscr & 0xfffffff;
          uVar5 = uVar12 | (uint)(fVar29 < fVar31) << 0x1f;
          in_fpscr = uVar5 | (uint)(NAN(fVar29) || NAN(fVar31)) << 0x1c;
          if ((byte)(uVar5 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
            in_fpscr = uVar12;
            if (0.0 <= fVar34 + fVar30) {
              fVar27 = BITCAST(float, VCVT_S32_TO_F32(iVar9,(byte)(uVar12 >> 0x16) & 3));
              fVar31 = BITCAST(float, VCVT_S32_TO_F32(local_60,(byte)(uVar12 >> 0x16) & 3));
              fVar28 = BITCAST(float, VCVT_S32_TO_F32((int)(local_68 +
                                                       (fVar27 - local_68) * local_74 * local_70),
                                                  (byte)(uVar12 >> 0x16) & 3));
              fVar27 = fVar28 - fVar30;
              uVar5 = uVar12 | (uint)(fVar27 < fVar31) << 0x1f;
              in_fpscr = uVar5 | (uint)(NAN(fVar27) || NAN(fVar31)) << 0x1c;
              if ((byte)(uVar5 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
                in_fpscr = uVar12;
                if (0.0 <= fVar28 + fVar30) {
                  iVar7 = (int)(fVar28 + fVar30);
                  uVar5 = (int)fVar27 & ~((int)fVar27 >> 0x1f);
                  if (local_60 + -1 <= iVar7) {
                    iVar7 = local_60 + -1;
                  }
                  iVar20 = (int)(fVar34 + fVar30);
                  uVar21 = (int)fVar29 & ~((int)fVar29 >> 0x1f);
                  fVar31 = BITCAST(float, VCVT_S32_TO_F32((int)(short)uVar5,(byte)(uVar12 >> 0x16) & 3));
                  iVar10 = local_64 + -1;
                  if (iVar20 <= local_64 + -1) {
                    iVar10 = iVar20;
                  }
                  fVar29 = BITCAST(float, VCVT_S32_TO_F32((int)(short)uVar21,(byte)(uVar12 >> 0x16) & 3))
                  ;
                  fVar28 = (fVar31 + 0.5) - fVar28;
                  if ((int)uVar5 <= iVar7) {
                    if ((int)uVar21 <= iVar10) {
                      pcVar8 = (char *)((char *)((int)local_5c + local_64 * uVar5 + iVar10 + 1));
                      do {
                        pcVar13 = (char *)(pcVar8 + ((uVar21 - 1) - iVar10));
                        fVar31 = (fVar29 + 0.5) - fVar34;
                        do {
                          fVar27 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar28 * fVar28 +
                                                                   fVar31 * fVar31),
                                                              (byte)(uVar12 >> 0x16) & 3));
                          if ((fVar27 <= fVar30 * fVar30) && (*pcVar13 == -1)) {
                            local_b0 = BITCAST(float, (BITCAST(int, local_b0) + 1));
                          }
                          pcVar13 = (char *)(pcVar13 + 1);
                          fVar31 = fVar31 + 1.0;
                        } while (pcVar13 != pcVar8);
                        uVar5 = uVar5 + 1;
                        fVar28 = fVar28 + 1.0;
                        pcVar8 = (char *)(pcVar8 + local_64);
                      } while (uVar5 != iVar7 + 1U);
                    }
                  }
                }
              }
            }
          }
          ceres_24f8a8((undefined4 *)(auStack_a4),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                       (undefined4)(0x332e));
          poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_a4)));
          std____ostream_insert_char_std__char_traits_char(poVar3," check (",8);
          poVar3 = (ostream *)(std__ostream___M_insert_double((double)pfVar18[-3]));
          std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
          poVar3 = (ostream *)(std__ostream___M_insert_double((double)pfVar16[1]));
          std____ostream_insert_char_std__char_traits_char(poVar3,")(",2);
          poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,iVar19));
          std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
          poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,iVar9));
          std____ostream_insert_char_std__char_traits_char(poVar3,")=>",3);
          std__ostream__operator(poVar3,BITCAST(int, local_b0));
          ceres_24ff84((undefined4 *)(auStack_a4));
          if (local_b0 == 0.0) {
            ceres_24f8a8((undefined4 *)(auStack_9c),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                         (undefined4)(0x3330));
            poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_9c)));
            std____ostream_insert_char_std__char_traits_char(poVar3," enter change(",0xe);
            poVar3 = (ostream *)(std__ostream___M_insert_double((double)*param_6));
            std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
            poVar3 = (ostream *)(std__ostream___M_insert_double((double)param_6[1]));
            std____ostream_insert_char_std__char_traits_char(poVar3,")=>(",4);
            poVar3 = (ostream *)(std__ostream___M_insert_double((double)*pfVar16));
            std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
            poVar3 = (ostream *)(std__ostream___M_insert_double((double)pfVar16[1]));
            std__operator(poVar3,")");
            uVar17 = 1;
            ceres_24ff84((undefined4 *)(auStack_9c));
            fVar33 = pfVar16[1];
            *param_6 = *pfVar16;
            param_6[1] = fVar33;
            goto LAB_0007cdc8;
          }
          pfVar16 = (float *)(pfVar16 + 2);
          pfVar18 = (float *)(pfVar18 + 2);
        } while (pfVar16 != pfVar2);
      }
      ceres_24f8a8((undefined4 *)(&local_94),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3337)
                  );
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_94)));
      std__operator(poVar3," not found");
      uVar17 = 0;
      ceres_24ff84((undefined4 *)(&local_94));
LAB_0007cdc8:
      if (local_80 != (float *)0x0) {
        operator_delete(local_80);
      }
    }
    if (local_5c != (void *)0x0) {
      operator_delete(local_5c);
    }
    if (local_8c != (void *)0x0) {
      operator_delete(local_8c);
      return uVar17;
    }
  }
  return uVar17;
}

