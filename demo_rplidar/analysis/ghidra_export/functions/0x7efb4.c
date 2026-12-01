
/* WARNING: Removing unreachable block (ram,0x0007f2a0) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_0007efb4(int param_1,int *param_2,pthread_mutex_t *param_3,int *param_4,float *param_5)

{
  byte bVar1;
  byte bVar2;
  float *pfVar3;
  float *pfVar4;
  undefined1 *puVar5;
  byte bVar6;
  ostream *poVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined1 uVar11;
  float *pfVar12;
  float *pfVar13;
  int iVar14;
  uint uVar15;
  float *pfVar16;
  float *pfVar17;
  int iVar18;
  undefined4 uVar19;
  float *pfVar20;
  int iVar21;
  uint uVar22;
  short *psVar23;
  float *pfVar24;
  uint uVar25;
  float *pfVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  bool bVar30;
  bool bVar31;
  uint in_fpscr;
  float fVar32;
  float fVar33;
  float fVar34;
  float *pfVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  uint *local_134;
  float *local_130;
  float *local_128;
  float *local_124;
  int local_11c;
  float *local_118;
  float *local_10c;
  float *local_108;
  uint local_104;
  float *local_100;
  float *local_fc;
  float *local_f8;
  float *local_ec;
  float *local_e8;
  float *local_e4;
  float *local_e0;
  float *local_dc;
  float *local_d8;
  undefined4 local_c0;
  undefined4 auStack_bc [2];
  undefined4 auStack_b4 [2];
  undefined4 auStack_ac [2];
  undefined4 local_a4;
  undefined4 local_a0;
  byte local_9c [8];
  float *local_94;
  float *local_90;
  undefined1 *local_8c;
  void *local_88;
  float local_84;
  float local_80;
  void *local_7c;
  float *local_78;
  float *local_74;
  undefined4 local_70;
  float local_6c;
  float *local_5c;
  float *local_58;
  float *local_54;
  float *local_50;
  float *local_4c;
  float *local_48;
  float *local_44;
  float *local_40;
  undefined1 *local_3c;
  
  ceres_24f8a8((undefined4 *)(&local_5c),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
               (undefined4)(0x2da3));
  poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_5c)));
  std____ostream_insert_char_std__char_traits_char(poVar7,"GetReachableTarget",0x12);
  ceres_24ff84((undefined4 *)(&local_5c));
  ceres_24f8a8((undefined4 *)(&local_5c),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
               (undefined4)(0x2da6));
  poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_5c)));
  std____ostream_insert_char_std__char_traits_char(poVar7,"  try floodfill",0xf);
  ceres_24ff84((undefined4 *)(&local_5c));
  local_94 = (float *)((float *)0x0);
  local_90 = (float *)((float *)0x0);
  local_8c = (undefined1 *)((undefined1 *)0x0);
  FUN_000294b0((pthread_mutex_t *)(param_3));
  if ((param_2[0xd] == 0) || (param_2[0xe] == 0)) {
    pfVar12 = (float *)((float *)0x0);
    pfVar35 = (float *)((float *)0x3d4ccccd);
    local_130 = (float *)(pfVar12);
    local_128 = (float *)(pfVar12);
    local_124 = (float *)(pfVar12);
    local_118 = (float *)(pfVar12);
    local_108 = (float *)(pfVar12);
    local_100 = (float *)(pfVar12);
    local_fc = (float *)(pfVar12);
    local_f8 = (float *)(pfVar12);
    local_ec = (float *)(pfVar12);
    local_e8 = (float *)(pfVar12);
    local_e4 = (float *)(pfVar12);
    local_e0 = (float *)(pfVar12);
    local_dc = (float *)(pfVar12);
    local_d8 = (float *)(pfVar12);
  }
  else {
    pfVar12 = (float *)((float *)*param_4);
    FUN_00063a80(*pfVar12,pfVar12[1],pfVar12[2],pfVar12[3],pfVar12[4],pfVar12[5],(int *)((int *)&local_5c),
                 (undefined4)(param_1),(int)((int)param_2));
    pfVar4 = (float *)(local_40);
    pfVar3 = (float *)(local_44);
    pfVar17 = (float *)(local_48);
    pfVar20 = (float *)(local_4c);
    pfVar24 = (float *)(local_58);
    pfVar12 = (float *)(local_5c);
    pfVar35 = (float *)((float *)param_2[0xf]);
    local_124 = (float *)(local_40);
    local_128 = (float *)(local_48);
    local_108 = (float *)(local_40);
    if ((int)local_50 <= (int)local_40) {
      local_108 = (float *)(local_50);
    }
    local_e4 = (float *)(local_50);
    local_fc = (float *)(local_44);
    local_f8 = (float *)(local_4c);
    local_e8 = (float *)(local_54);
    pfVar26 = (float *)(local_48);
    if ((int)local_48 < (int)local_50) {
      pfVar26 = (float *)(local_50);
    }
    local_dc = (float *)(local_44);
    if ((int)local_54 <= (int)local_44) {
      local_dc = (float *)(local_54);
    }
    local_ec = (float *)((float *)((int)pfVar26 + (1 - (int)local_108)));
    pfVar13 = (float *)(local_4c);
    if ((int)local_4c < (int)local_54) {
      pfVar13 = (float *)(local_54);
    }
    local_e0 = (float *)((float *)((int)pfVar13 + (1 - (int)local_dc)));
    local_118 = (float *)(local_58);
    local_130 = (float *)((float *)param_2[0xd]);
    local_100 = (float *)((float *)param_2[0xe]);
    local_d8 = (float *)(local_5c);
    ceres_24f8a8((undefined4 *)(auStack_bc),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2dca));
    poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_bc)));
    std____ostream_insert_char_std__char_traits_char(poVar7,"  box(",6);
    poVar7 = (ostream *)((ostream *)std__ostream__operator(poVar7,(int)local_108));
    std____ostream_insert_char_std__char_traits_char(poVar7,",",1);
    poVar7 = (ostream *)((ostream *)std__ostream__operator(poVar7,(int)local_dc));
    std____ostream_insert_char_std__char_traits_char(poVar7,")(",2);
    poVar7 = (ostream *)((ostream *)std__ostream__operator(poVar7,(int)pfVar26));
    std____ostream_insert_char_std__char_traits_char(poVar7,",",1);
    poVar7 = (ostream *)((ostream *)std__ostream__operator(poVar7,(int)pfVar13));
    std__operator(poVar7,")");
    ceres_24ff84((undefined4 *)(auStack_bc));
    FUN_0002daec((undefined4 *)(&local_94),(uint)((int)local_e0 * (int)local_ec));
    if ((int)local_dc <= (int)pfVar13) {
      iVar27 = (int)local_dc * (int)local_130;
      local_11c = (int)pfVar12 - (int)local_dc;
      local_10c = (float *)(local_dc);
      do {
        if ((int)local_108 <= (int)pfVar26) {
          bVar30 = -1 < (int)local_10c;
          bVar31 = local_10c == (float *)0x0;
          if (bVar30) {
            bVar31 = local_100 == local_10c;
          }
          pfVar12 = (float *)(local_10c);
          if (!bVar31 && (bVar30 && (int)local_10c <= (int)local_100)) {
            pfVar12 = (float *)((float *)0x1);
          }
          if (bVar31 || (!bVar30 || (int)local_100 < (int)local_10c)) {
            pfVar12 = (float *)((float *)0x0);
          }
          pfVar16 = (float *)(local_108);
          do {
            while( true ) {
              bVar31 = pfVar16 == (float *)0x0;
              if (-1 < (int)pfVar16) {
                bVar31 = local_130 == pfVar16;
              }
              if ((bVar31 || (-1 >= (int)pfVar16 || (int)local_130 < (int)pfVar16)) ||
                 (pfVar12 == (float *)0x0)) break;
              bVar1 = *(byte *)((int)pfVar16 + *param_2 + iVar27);
              bVar2 = *(byte *)((int)pfVar16 + param_2[3] + iVar27);
              bVar6 = 0;
              if (((int)pfVar16 < (int)pfVar17 && (int)pfVar4 <= (int)pfVar16) &&
                 (bVar6 = 0, (int)local_10c < (int)pfVar20 && (int)pfVar3 <= (int)local_10c)) {
                DataMemoryBarrier(0x1b);
                uVar28 = DAT_00480c40 & 1;
                if (((DAT_00480c40 & 1) == 0) &&
                   (iVar21 = __cxa_guard_acquire(&DAT_00480c40), iVar21 != 0)) {
                  DAT_00480c80 = (undefined4 *)(&DAT_00480c78);
                  DAT_00480c84 = (undefined4 *)(&DAT_00480c78);
                  DAT_00480c68 = (undefined4 *)(&DAT_00480c60);
                  DAT_00480c6c = (undefined4 *)(&DAT_00480c60);
                  DAT_00480c98 = (undefined4 *)(&DAT_00480c90);
                  DAT_00480c9c = (undefined4 *)(&DAT_00480c90);
                  DAT_00480cb1 = (undefined1)uVar28;
                  DAT_00480c44 = uVar28;
                  DAT_00480c48 = uVar28;
                  DAT_00480c4c = uVar28;
                  DAT_00480c50 = uVar28;
                  DAT_00480c54 = uVar28;
                  DAT_00480c58 = uVar28;
                  (*(uint *)&DAT_00480c60) = uVar28;
                  DAT_00480c64 = uVar28;
                  DAT_00480c70 = uVar28;
                  (*(uint *)&DAT_00480c78) = uVar28;
                  DAT_00480c7c = uVar28;
                  DAT_00480c88 = uVar28;
                  (*(uint *)&DAT_00480c90) = uVar28;
                  DAT_00480c94 = uVar28;
                  DAT_00480ca0 = uVar28;
                  DAT_00480cbc = uVar28;
                  DAT_00480ccc = uVar28;
                  DAT_00480cd4 = uVar28;
                  DAT_00480cd8 = uVar28;
                  DAT_00480cdc = uVar28;
                  DAT_00480ce0 = uVar28;
                  DAT_00480ce4 = uVar28;
                  DAT_00480ce8 = uVar28;
                  DAT_00480cfc = DAT_00480cb1;
                  DAT_00480d00 = uVar28;
                  DAT_00480d04 = uVar28;
                  DAT_00480d08 = uVar28;
                  __cxa_guard_release(&DAT_00480c40);
                  __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
                }
                uVar19 = FUN_000a7540((int *)((int *)&DAT_00480c44),(int)(4),(int)((int)pfVar16 - (int)pfVar24),(int)(local_11c));
                bVar6 = (byte)uVar19;
              }
              if (bVar1 < 0x81) {
                uVar11 = 1;
              }
              else {
                if ((bVar2 & 10) != 0) {
                  bVar6 = bVar6 | 1;
                }
                if (bVar6 == 0) {
                  uVar11 = 0;
                }
                else {
                  uVar11 = 4;
                }
              }
              local_5c = (float *)((float *)CONCAT31(local_5c._1_3_,uVar11));
              if (local_90 != (float *)local_8c) goto LAB_0007f244;
LAB_0007f26c:
              FUN_00033be4((int *)((int *)&local_94),(undefined1 *)((undefined1 *)&local_5c));
              pfVar16 = (float *)((float *)((int)pfVar16 + 1));
              if ((int)pfVar26 < (int)pfVar16) goto LAB_0007f27a;
            }
            uVar11 = 2;
            local_5c = (float *)((float *)CONCAT31(local_5c._1_3_,2));
            if (local_90 == (float *)local_8c) goto LAB_0007f26c;
LAB_0007f244:
            if (local_90 != (float *)0x0) {
              *(undefined1 *)local_90 = uVar11;
            }
            pfVar16 = (float *)((float *)((int)pfVar16 + 1));
            local_90 = (float *)((float *)((int)local_90 + 1));
          } while ((int)pfVar16 <= (int)pfVar26);
        }
LAB_0007f27a:
        local_11c = local_11c + -1;
        local_10c = (float *)((float *)((int)local_10c + 1));
        iVar27 = iVar27 + (int)local_130;
      } while ((int)local_10c <= (int)pfVar13);
    }
    pfVar12 = (float *)((float *)0x1);
  }
  pthread_mutex_unlock(param_3);
  if (pfVar12 != (float *)0x0) {
    FUN_0002d528((undefined4 *)(&local_88),(int *)((int *)&local_94));
    local_58 = (float *)(BITCAST(float *, (1.0 / BITCAST(float, pfVar35))));
    local_44 = (float *)(local_94);
    local_4c = (float *)(local_ec);
    local_40 = (float *)(local_90);
    local_48 = (float *)(local_e0);
    local_3c = (undefined1 *)(local_8c);
    local_94 = (float *)((float *)0x0);
    local_54 = (float *)((float *)0x0);
    local_50 = (float *)((float *)0x0);
    local_90 = (float *)((float *)0x0);
    local_8c = (undefined1 *)((undefined1 *)0x0);
    local_5c = (float *)(pfVar35);
    fVar32 = FUN_000a2ae0();
    local_70 = BITCAST(float, CONCAT31(local_70._1_3_,1));
    local_7c = (void *)((void *)CONCAT31(local_7c._1_3_,1));
    FUN_0007ed38(fVar32 / 2000.0 - BITCAST(float, pfVar35),(int)((int)&local_5c),(byte *)((byte *)&local_7c),
                 (undefined1 *)((undefined1 *)&local_70));
    pfVar24 = (float *)(local_48);
    pfVar12 = (float *)(local_4c);
    pfVar20 = (float *)((float *)0x0);
    fVar33 = BITCAST(float, pfVar35) * BITCAST(float, local_58);
    fVar32 = ceilf(fVar33);
    iVar27 = (int)fVar32;
    local_7c = (void *)((void *)0x0);
    local_78 = (float *)((float *)0x0);
    local_74 = (float *)((float *)0x0);
    if (0 < (int)pfVar24) {
      do {
        if (0 < (int)pfVar12) {
          pfVar17 = (float *)((float *)0x0);
LAB_0007f378:
          do {
            if (*(char *)((int)((int)local_4c * (int)pfVar20 + (int)local_44) + (int)pfVar17) ==
                '\x04') {
              local_70 = BITCAST(float, CONCAT22((short)pfVar20,(short)pfVar17));
              local_6c = BITCAST(float, CONCAT31(local_6c._1_3_,4));
              if (local_78 != local_74) {
                if (local_78 != (float *)0x0) {
                  *local_78 = local_70;
                  *(undefined2 *)(local_78 + 1) = local_6c._0_2_;
                }
                pfVar17 = (float *)((float *)((int)pfVar17 + 1));
                local_78 = (float *)((float *)((int)local_78 + 6));
                if (pfVar12 == pfVar17) break;
                goto LAB_0007f378;
              }
              FUN_00035ec8((int *)((int *)&local_7c),(undefined4 *)(&local_70));
            }
            pfVar17 = (float *)((float *)((int)pfVar17 + 1));
          } while (pfVar12 != pfVar17);
        }
        pfVar20 = (float *)((float *)((int)pfVar20 + 1));
      } while (pfVar24 != pfVar20);
    }
    local_9c[0] = 0;
    FUN_000753a4((undefined4 *)(&local_70),(uint)((int)pfVar24 * (int)pfVar12),(byte *)(local_9c));
    iVar21 = (int)local_78 - (int)local_7c;
    if ((iVar21 >> 1) * -0x55555555 != 0) {
      local_10c = (float *)((float *)0x0);
      local_104 = 0;
      do {
        psVar23 = (short *)((short *)((int)local_7c + (int)local_10c));
        iVar14 = (int)*(short *)((int)local_7c + (int)local_10c);
        iVar18 = (int)psVar23[1];
        uVar28 = iVar18 - iVar27 & ~(iVar18 - iVar27 >> 0x1f);
        iVar10 = iVar27 + iVar18;
        if ((int)pfVar24 + -1 <= iVar27 + iVar18) {
          iVar10 = (int)pfVar24 + -1;
        }
        iVar29 = iVar27 + iVar14;
        if ((int)pfVar12 + -1 <= iVar27 + iVar14) {
          iVar29 = (int)pfVar12 + -1;
        }
        uVar25 = iVar14 - iVar27 & ~(iVar14 - iVar27 >> 0x1f);
        if ((int)uVar28 <= iVar10) {
          if ((int)uVar25 <= iVar29) {
            iVar21 = (int)pfVar12 * uVar28;
            while( true ) {
              uVar9 = uVar25;
              while( true ) {
                if ((int)((uVar9 - iVar14) * (uVar9 - iVar14) +
                         (uVar28 - iVar18) * (uVar28 - iVar18)) <=
                    (int)(longlong)(fVar33 * fVar33 + 0.5)) {
                  uVar8 = uVar9 + iVar21 >> 5;
                  uVar15 = 1 << (uVar9 + iVar21 & 0x1f);
                  uVar22 = *(uint *)(BITCAST(int, local_70) + uVar8 * 4);
                  if ((uVar15 & uVar22) == 0) {
                    iVar14 = (int)local_4c * uVar28 + uVar9;
                    if (*(char *)((int)local_44 + iVar14) == '\0') {
                      *(undefined1 *)((int)local_44 + iVar14) = 1;
                      uVar22 = *(uint *)(BITCAST(int, local_70) + uVar8 * 4);
                    }
                    local_134 = (uint *)((uint *)(BITCAST(int, local_70) + uVar8 * 4));
                    *local_134 = uVar15 | uVar22;
                  }
                }
                uVar9 = uVar9 + 1;
                if (uVar9 == iVar29 + 1U) break;
                iVar14 = (int)*psVar23;
              }
              uVar28 = uVar28 + 1;
              iVar21 = iVar21 + (int)pfVar12;
              if (iVar10 + 1U == uVar28) break;
              iVar18 = (int)psVar23[1];
              iVar14 = (int)*psVar23;
            }
          }
          iVar21 = (int)local_78 - (int)local_7c;
        }
        local_104 = local_104 + 1;
        local_10c = (float *)((float *)((int)local_10c + 6));
      } while (local_104 < (uint)((iVar21 >> 1) * -0x55555555));
    }
    FUN_00035f88((undefined4 *)(&local_70));
    if (local_7c != (void *)0x0) {
      operator_delete(local_7c);
    }
    fVar32 = BITCAST(float, VCVT_S32_TO_F32((int)local_e4 - (int)local_108,(byte)(in_fpscr >> 0x16) & 3))
    ;
    fVar33 = BITCAST(float, VCVT_S32_TO_F32((int)local_e8 - (int)local_dc,(byte)(in_fpscr >> 0x16) & 3));
    local_70 = (fVar32 - BITCAST(float, local_54)) * BITCAST(float, local_5c);
    local_6c = (fVar33 - BITCAST(float, local_50)) * BITCAST(float, local_5c);
    fVar32 = FUN_000a2ae0();
    local_7c = (void *)((void *)((uint)local_7c & 0xffffff00));
    FUN_0006aec8(fVar32 / 2000.0,(int)((int)&local_5c),(float *)((float *)&local_70),(undefined1 *)((undefined1 *)&local_7c));
    puVar5 = (undefined1 *)(local_3c);
    pfVar24 = (float *)(local_44);
    pfVar12 = (float *)(local_90);
    local_44 = (float *)(local_94);
    local_90 = (float *)(local_40);
    local_94 = (float *)(pfVar24);
    local_40 = (float *)(pfVar12);
    local_3c = (undefined1 *)(local_8c);
    local_8c = (undefined1 *)(puVar5);
    FUN_00096e84((int)((int)pfVar24),(int)((int)local_ec),(int)((int)local_e0),(uint)((int)local_e4 - (int)local_108),
                 (uint)((int)local_e8 - (int)local_dc),(char)('\0'),(char)(-1));
    iVar27 = (int)local_fc + (int)local_f8;
    if ((int)local_f8 < (int)local_fc) {
LAB_0007f998:
      if (local_44 != (float *)0x0) {
        operator_delete(local_44);
      }
      if (local_88 != (void *)0x0) {
        operator_delete(local_88);
      }
      goto LAB_0007f542;
    }
    pfVar24 = (float *)((float *)0x0);
    pfVar12 = (float *)((float *)0x0);
    iVar21 = -1;
    iVar10 = ((int)local_ec * ((int)local_fc - (int)local_dc) - (int)local_108) + (int)local_94;
    do {
      if ((int)local_124 <= (int)local_128) {
        iVar14 = (int)local_fc - iVar27 / 2;
        bVar31 = local_fc == (float *)0x0;
        if (-1 < (int)local_fc) {
          bVar31 = local_100 == local_fc;
        }
        if (!bVar31 && (-1 < (int)local_fc && (int)local_fc <= (int)local_100)) {
          pfVar20 = (float *)(local_124);
          do {
            while( true ) {
              bVar31 = pfVar20 == (float *)0x0;
              if ((int)pfVar20 >= 0) {
                bVar31 = local_130 == pfVar20;
              }
              if ((bVar31 || ((int)pfVar20 < 0 || (int)local_130 < (int)pfVar20)) ||
                 (*(char *)(iVar10 + (int)pfVar20) != -1)) break;
              iVar18 = (int)pfVar20 - ((int)local_124 + (int)local_128) / 2;
              iVar18 = iVar18 * iVar18 + iVar14 * iVar14;
              if (iVar18 < iVar21 || iVar21 < 0) {
                pfVar24 = (float *)(local_fc);
                iVar21 = iVar18;
                pfVar12 = (float *)(pfVar20);
              }
              pfVar20 = (float *)((float *)((int)pfVar20 + 1));
              if (pfVar20 == (float *)((int)local_128 + 1)) goto LAB_0007f8e2;
            }
            pfVar20 = (float *)((float *)((int)pfVar20 + 1));
          } while (pfVar20 != (float *)((int)local_128 + 1));
        }
      }
LAB_0007f8e2:
      local_fc = (float *)((float *)((int)local_fc + 1));
      iVar10 = iVar10 + (int)local_ec;
    } while (local_fc != (float *)((int)local_f8 + 1));
    if (iVar21 == -1) goto LAB_0007f998;
    fVar32 = BITCAST(float, VCVT_S32_TO_F32((int)pfVar12 - (int)local_118,(byte)(in_fpscr >> 0x16) & 3));
    fVar33 = BITCAST(float, VCVT_S32_TO_F32((int)local_d8 - (int)pfVar24,(byte)(in_fpscr >> 0x16) & 3));
    *param_5 = fVar32 * BITCAST(float, pfVar35);
    param_5[1] = fVar33 * BITCAST(float, pfVar35);
    ceres_24f8a8((undefined4 *)(auStack_b4),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2e21));
    poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_b4)));
    std____ostream_insert_char_std__char_traits_char(poVar7," target=(",9);
    poVar7 = (ostream *)(std__ostream___M_insert_double((double)*param_5));
    std____ostream_insert_char_std__char_traits_char(poVar7,",",1);
    poVar7 = (ostream *)(std__ostream___M_insert_double((double)param_5[1]));
    std__operator(poVar7,")");
    ceres_24ff84((undefined4 *)(auStack_b4));
    if (local_44 != (float *)0x0) {
      operator_delete(local_44);
    }
    if (local_88 != (void *)0x0) {
      operator_delete(local_88);
    }
LAB_0007f98a:
    uVar19 = 0;
    goto LAB_0007f748;
  }
LAB_0007f542:
  ceres_24f8a8((undefined4 *)(auStack_ac),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x2e27));
  poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_ac)));
  std____ostream_insert_char_std__char_traits_char(poVar7,"  try 9 points",0xe);
  ceres_24ff84((undefined4 *)(auStack_ac));
  fVar37 = *(float *)*param_4;
  fVar32 = FUN_000a2ae0();
  fVar33 = *(float *)*param_4;
  fVar34 = ((float *)*param_4)[2];
  local_84 = fVar33 + fVar34 * 0.5;
  fVar37 = fVar32 / 1000.0 + fVar37;
  fVar32 = FUN_000a2ae0();
  local_80 = (fVar33 + fVar34) - fVar32 / 1000.0;
  fVar36 = *(float *)(*param_4 + 4);
  fVar32 = FUN_000a2ae0();
  fVar33 = *(float *)(*param_4 + 4);
  fVar34 = *(float *)(*param_4 + 0xc);
  fVar38 = fVar33 - fVar34 * 0.5;
  fVar36 = fVar36 - fVar32 / 1000.0;
  fVar32 = FUN_000a2ae0();
  local_a4 = *(undefined4 *)(*param_4 + 0x10);
  local_a0 = *(undefined4 *)(*param_4 + 0x14);
  local_5c = (float *)((float *)0x0);
  local_58 = (float *)((float *)0x0);
  local_54 = (float *)((float *)0x0);
  fVar32 = fVar32 / 1000.0 + (fVar33 - fVar34);
  local_70 = fVar37;
  local_6c = fVar36;
  FUN_0007a854((int *)((int *)&local_5c),(undefined4 *)(&local_70));
  if (local_58 == local_54) {
    local_70 = fVar37;
    local_6c = fVar38;
    FUN_0007a854((int *)((int *)&local_5c),(undefined4 *)(&local_70));
    if (local_58 == local_54) goto LAB_0007fabc;
LAB_0007f648:
    if (local_58 != (float *)0x0) {
      *local_58 = fVar37;
      local_58[1] = fVar32;
    }
    local_58 = (float *)(local_58 + 2);
    if (local_54 != local_58) goto LAB_0007f664;
LAB_0007fad6:
    fVar33 = local_84;
    local_70 = local_84;
    local_6c = fVar36;
    FUN_0007a854((int *)((int *)&local_5c),(undefined4 *)(&local_70));
    local_70 = fVar33;
    if (local_54 == local_58) goto LAB_0007faee;
LAB_0007f67e:
    if (local_58 != (float *)0x0) {
      *local_58 = local_70;
      local_58[1] = fVar38;
    }
    local_58 = (float *)(local_58 + 2);
    if (local_58 != local_54) goto LAB_0007f698;
LAB_0007fb06:
    local_6c = fVar32;
    FUN_0007a854((int *)((int *)&local_5c),(undefined4 *)(&local_70));
    if (local_54 == local_58) goto LAB_0007fb20;
LAB_0007f6b4:
    if (local_58 != (float *)0x0) {
      *local_58 = local_80;
      local_58[1] = fVar36;
    }
    local_58 = (float *)(local_58 + 2);
    local_70 = local_80;
    if (local_54 != local_58) goto LAB_0007f6ce;
LAB_0007fb38:
    fVar33 = local_70;
    local_6c = fVar38;
    FUN_0007a854((int *)((int *)&local_5c),(undefined4 *)(&local_70));
  }
  else {
    if (local_58 != (float *)0x0) {
      *local_58 = fVar37;
      local_58[1] = fVar38;
    }
    local_58 = (float *)(local_58 + 2);
    if (local_58 != local_54) goto LAB_0007f648;
LAB_0007fabc:
    local_70 = fVar37;
    local_6c = fVar32;
    FUN_0007a854((int *)((int *)&local_5c),(undefined4 *)(&local_70));
    if (local_54 == local_58) goto LAB_0007fad6;
LAB_0007f664:
    if (local_58 != (float *)0x0) {
      *local_58 = local_84;
      local_58[1] = fVar36;
    }
    local_58 = (float *)(local_58 + 2);
    local_70 = local_84;
    if (local_54 != local_58) goto LAB_0007f67e;
LAB_0007faee:
    fVar33 = local_70;
    local_6c = fVar38;
    FUN_0007a854((int *)((int *)&local_5c),(undefined4 *)(&local_70));
    local_70 = fVar33;
    if (local_58 == local_54) goto LAB_0007fb06;
LAB_0007f698:
    if (local_58 != (float *)0x0) {
      *local_58 = local_70;
      local_58[1] = fVar32;
    }
    local_58 = (float *)(local_58 + 2);
    if (local_54 != local_58) goto LAB_0007f6b4;
LAB_0007fb20:
    fVar33 = local_80;
    local_70 = local_80;
    local_6c = fVar36;
    FUN_0007a854((int *)((int *)&local_5c),(undefined4 *)(&local_70));
    local_70 = fVar33;
    if (local_54 == local_58) goto LAB_0007fb38;
LAB_0007f6ce:
    if (local_58 != (float *)0x0) {
      *local_58 = local_70;
      local_58[1] = fVar38;
    }
    local_58 = (float *)(local_58 + 2);
    fVar33 = local_70;
  }
  local_70 = fVar33;
  if (local_54 == local_58) {
    local_6c = fVar32;
    FUN_0007a854((int *)((int *)&local_5c),(undefined4 *)(&local_70));
  }
  else {
    if (local_58 != (float *)0x0) {
      *local_58 = fVar33;
      local_58[1] = fVar32;
    }
    local_58 = (float *)(local_58 + 2);
    local_6c = fVar32;
  }
  if (*(int *)(param_1 + 0x1fe4) == 0) {
LAB_0007fa62:
    ceres_24f8a8((undefined4 *)((undefined4 *)local_9c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2e3f));
    poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_9c)));
    std__operator(poVar7,"  try left-top point");
    uVar19 = 0xffffffff;
    ceres_24ff84((undefined4 *)((undefined4 *)local_9c));
    fVar32 = local_5c[1];
    *param_5 = *local_5c;
    param_5[1] = fVar32;
  }
  else {
    local_c0 = 0;
    iVar27 = (**(code **)(param_1 + 0x1fe8))
                       (param_1 + 0x1fdc,param_2,param_3,&local_a4,&local_5c,&local_c0);
    if (iVar27 < 0) goto LAB_0007fa62;
    uVar19 = 0;
    fVar32 = (local_5c + iVar27 * 2)[1];
    *param_5 = local_5c[iVar27 * 2];
    param_5[1] = fVar32;
    if (local_5c == (float *)0x0) goto LAB_0007f98a;
  }
  operator_delete(local_5c);
LAB_0007f748:
  if (local_94 != (float *)0x0) {
    operator_delete(local_94);
  }
  return uVar19;
}

