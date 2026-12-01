/* REVIEW(float-cast): pcode has 14 int->float and 2 float->int reinterpret casts; rewrote 16 and 2 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0008866c(int param_1,int *param_2,int *param_3)

{
  byte bVar1;
  undefined8 uVar2;
  byte *pbVar3;
  ostream *poVar4;
  uint uVar5;
  string *psVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  short *psVar12;
  short *psVar11;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  short sVar20;
  byte bVar21;
  byte bVar22;
  int *piVar23;
  byte *pbVar24;
  pthread_mutex_t *__mutex;
  bool bVar25;
  bool bVar26;
  uint in_fpscr;
  float fVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  float fVar31;
  undefined1 **ppuVar32;
  undefined4 *puVar33;
  float fVar34;
  float fVar35;
  longlong lVar36;
  longlong lVar37;
  ulonglong uVar38;
  void *local_100;
  short local_f8;
  short local_f6;
  short *local_f4;
  void *local_f0;
  int local_ec;
  undefined4 auStack_e8 [2];
  undefined4 auStack_e0 [2];
  undefined4 auStack_d8 [2];
  undefined4 auStack_d0 [2];
  undefined4 auStack_c8 [2];
  byte *local_c0;
  byte *local_bc;
  undefined4 local_b8;
  undefined1 *local_b4 [2];
  undefined1 auStack_ac [16];
  undefined1 *local_9c [2];
  undefined1 auStack_94 [16];
  undefined1 **local_84;
  float local_80;
  undefined1 *local_7c [4];
  undefined4 *local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  byte *local_54;
  byte *local_50;
  undefined4 local_4c;
  
  ceres_24f8a8((undefined4 *)((undefined4 *)&local_6c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x1ef7));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_6c)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"GetUncoveredAreaFromEdge..",0x1a);
  ceres_24ff84((undefined4 *)((undefined4 *)&local_6c));
  lVar36 = FUN_0004be44();
  iVar14 = param_2[1];
  iVar10 = *param_2;
  *(undefined4 *)(param_1 + 0x1cc8) = *(undefined4 *)(param_1 + 0x1cc4);
  if ((uint)(iVar14 - iVar10) >> 5 == 0) {
    ceres_24f8a8((undefined4 *)((undefined4 *)&local_6c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x1efe));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_6c)));
    std__operator(poVar4,"  invalid edges");
    ceres_24ff84((undefined4 *)((undefined4 *)&local_6c));
    return 0;
  }
  local_c0 = (byte *)((byte *)0x0);
  local_bc = (byte *)((byte *)0x0);
  __mutex = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xf18));
  local_b8 = 0;
  FUN_000294b0((pthread_mutex_t *)(__mutex));
  uVar5 = FUN_0004badc((char *)("HOSLAM_SAVE_AREAS_INFO"),(uint)(1));
  if (uVar5 != 0) {
    FUN_0004d808((uint *)((uint *)local_b4));
    FUN_0004bec4((uint *)((uint *)local_9c));
    FUN_0002c208((int *)((int *)&local_84),(char *)((char *)local_b4),(uint *)((uint *)local_9c));
    psVar6 = (string *)((string *)std____cxx11__string__append((char *)&local_84));
    std____cxx11__string__string((string *)&local_6c,psVar6);
    FUN_0014e15c((undefined4 *)((undefined4 *)&local_6c),(int *)((int *)(param_1 + 0xe20)),(int *)(param_2));
    if (local_6c != &local_64) {
      operator_delete(local_6c);
    }
    if (local_84 != local_7c) {
      operator_delete(local_84);
    }
    if (local_9c[0] != auStack_94) {
      operator_delete(local_9c[0]);
    }
    if (local_b4[0] != auStack_ac) {
      operator_delete(local_b4[0]);
    }
  }
  FUN_0002dc6c((int *)((int *)&local_c0),(int *)((int *)(param_1 + 0xe20)));
  iVar10 = *(int *)(param_1 + 0xe54);
  iVar14 = *(int *)(param_1 + 0xe58);
  if (iVar10 == 0 && iVar14 == 0) {
    ceres_24f8a8((undefined4 *)(auStack_e8),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x1f0f));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_e8)));
    std__operator(poVar4,"  invalid map");
    ceres_24ff84((undefined4 *)(auStack_e8));
    uVar19 = 0;
    pthread_mutex_unlock(__mutex);
    goto LAB_00088d72;
  }
  uVar2 = *(undefined8 *)(param_1 + 0xe4c);
  puVar33 = (undefined4 *)(*(undefined4 **)(param_1 + 0xe5c));
  if (local_bc != local_c0) {
    pbVar24 = (byte *)(local_bc + -0x1f);
    pbVar8 = (byte *)(local_c0 + 1);
    bVar26 = pbVar8 <= pbVar24;
    bVar25 = pbVar24 == pbVar8;
    if (bVar26 && !bVar25) {
      bVar26 = &DAT_0000001d < local_bc;
      bVar25 = local_bc == (byte *)0x1e;
    }
    pbVar15 = (byte *)(local_c0);
    pbVar3 = (byte *)(local_c0);
    if (bVar26 && !bVar25) {
      do {
        pbVar15 = (byte *)(pbVar3 + 0x20);
        pbVar8 = (byte *)(pbVar3 + 0x21);
        bVar22 = pbVar3[1];
        *pbVar3 = 0x80 < *pbVar3;
        bVar21 = bVar22;
        if (bVar22 < 0x81) {
          bVar21 = 0;
        }
        bVar1 = pbVar3[4];
        if (0x80 < bVar22) {
          bVar21 = 1;
        }
        pbVar3[1] = bVar21;
        bVar22 = pbVar3[5];
        pbVar3[2] = 0x80 < pbVar3[2];
        pbVar3[3] = 0x80 < pbVar3[3];
        bVar21 = bVar1;
        if (bVar1 < 0x81) {
          bVar21 = 0;
        }
        if (0x80 < bVar1) {
          bVar21 = 1;
        }
        pbVar3[4] = bVar21;
        bVar21 = bVar22;
        if (bVar22 < 0x81) {
          bVar21 = 0;
        }
        bVar1 = pbVar3[8];
        if (0x80 < bVar22) {
          bVar21 = 1;
        }
        pbVar3[5] = bVar21;
        bVar22 = pbVar3[9];
        pbVar3[6] = 0x80 < pbVar3[6];
        pbVar3[7] = 0x80 < pbVar3[7];
        bVar21 = bVar1;
        if (bVar1 < 0x81) {
          bVar21 = 0;
        }
        if (0x80 < bVar1) {
          bVar21 = 1;
        }
        pbVar3[8] = bVar21;
        bVar21 = bVar22;
        if (bVar22 < 0x81) {
          bVar21 = 0;
        }
        bVar1 = pbVar3[0xc];
        if (0x80 < bVar22) {
          bVar21 = 1;
        }
        pbVar3[9] = bVar21;
        pbVar3[10] = 0x80 < pbVar3[10];
        pbVar3[0xb] = 0x80 < pbVar3[0xb];
        bVar22 = bVar1;
        if (bVar1 < 0x81) {
          bVar22 = 0;
        }
        if (0x80 < bVar1) {
          bVar22 = 1;
        }
        pbVar3[0xc] = bVar22;
        pbVar3[0xd] = 0x80 < pbVar3[0xd];
        pbVar3[0xe] = 0x80 < pbVar3[0xe];
        HintPreloadData(pbVar3 + 0x22);
        pbVar3[0xf] = 0x80 < pbVar3[0xf];
        bVar22 = pbVar3[0x12];
        pbVar3[0x10] = 0x80 < pbVar3[0x10];
        pbVar3[0x11] = 0x80 < pbVar3[0x11];
        bVar21 = bVar22;
        if (bVar22 < 0x81) {
          bVar21 = 0;
        }
        bVar1 = pbVar3[0x14];
        if (0x80 < bVar22) {
          bVar21 = 1;
        }
        pbVar3[0x12] = bVar21;
        bVar22 = pbVar3[0x15];
        bVar21 = bVar1;
        if (bVar1 < 0x81) {
          bVar21 = 0;
        }
        pbVar3[0x13] = 0x80 < pbVar3[0x13];
        if (0x80 < bVar1) {
          bVar21 = 1;
        }
        pbVar3[0x14] = bVar21;
        bVar21 = bVar22;
        if (bVar22 < 0x81) {
          bVar21 = 0;
        }
        bVar1 = pbVar3[0x17];
        if (0x80 < bVar22) {
          bVar21 = 1;
        }
        pbVar3[0x15] = bVar21;
        bVar22 = pbVar3[0x18];
        bVar21 = bVar1;
        if (bVar1 < 0x81) {
          bVar21 = 0;
        }
        pbVar3[0x16] = 0x80 < pbVar3[0x16];
        if (0x80 < bVar1) {
          bVar21 = 1;
        }
        pbVar3[0x17] = bVar21;
        bVar21 = bVar22;
        if (bVar22 < 0x81) {
          bVar21 = 0;
        }
        bVar1 = pbVar3[0x1a];
        if (0x80 < bVar22) {
          bVar21 = 1;
        }
        pbVar3[0x18] = bVar21;
        bVar22 = pbVar3[0x1b];
        bVar21 = bVar1;
        if (bVar1 < 0x81) {
          bVar21 = 0;
        }
        pbVar3[0x19] = 0x80 < pbVar3[0x19];
        if (0x80 < bVar1) {
          bVar21 = 1;
        }
        pbVar3[0x1a] = bVar21;
        bVar21 = bVar22;
        if (bVar22 < 0x81) {
          bVar21 = 0;
        }
        bVar1 = pbVar3[0x1d];
        if (0x80 < bVar22) {
          bVar21 = 1;
        }
        pbVar3[0x1b] = bVar21;
        bVar22 = bVar1;
        if (bVar1 < 0x81) {
          bVar22 = 0;
        }
        pbVar3[0x1c] = 0x80 < pbVar3[0x1c];
        if (0x80 < bVar1) {
          bVar22 = 1;
        }
        pbVar3[0x1d] = bVar22;
        pbVar3[0x1e] = 0x80 < pbVar3[0x1e];
        pbVar3[0x1f] = 0x80 < pbVar3[0x1f];
        pbVar3 = (byte *)(pbVar15);
      } while (pbVar8 < pbVar24);
    }
    while( true ) {
      pbVar24 = (byte *)(pbVar8);
      *pbVar15 = 0x80 < *pbVar15;
      if (local_bc == pbVar24) break;
      pbVar8 = (byte *)(pbVar24 + 1);
      pbVar15 = (byte *)(pbVar24);
    }
  }
  pbVar8 = (byte *)(*(byte **)(param_1 + 0xe30));
  pbVar24 = (byte *)(*(byte **)(param_1 + 0xe2c));
  if (pbVar8 != pbVar24) {
    uVar5 = 0;
    do {
      bVar25 = (pbVar24[uVar5] & 5) != 0;
      if (bVar25) {
        pbVar24 = (byte *)(local_c0);
      }
      if (bVar25) {
        pbVar24[uVar5] = 0;
        pbVar8 = (byte *)(*(byte **)(param_1 + 0xe30));
        pbVar24 = (byte *)(*(byte **)(param_1 + 0xe2c));
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((int)pbVar8 - (int)pbVar24));
  }
  pthread_mutex_unlock(__mutex);
  local_4c = local_b8;
  local_68 = 1.0 / BITCAST(float, puVar33);
  local_84 = (undefined1 **)((undefined1 **)((uint)local_84 & 0xffffff00));
  local_50 = (byte *)(local_bc);
  local_54 = (byte *)(local_c0);
  local_9c[0] = (undefined1 *)((undefined1 *)((uint)local_9c[0] & 0xffffff00));
  local_c0 = (byte *)((byte *)0x0);
  local_bc = (byte *)((byte *)0x0);
  local_b8 = 0;
  local_64 = 0;
  local_60 = 0;
  local_6c = (undefined4 *)(puVar33);
  local_5c = iVar10;
  local_58 = iVar14;
  FUN_00085018(BITCAST(float, puVar33),(int)((int)&local_6c),(char *)((char *)local_9c),(undefined1 *)((undefined1 *)&local_84));
  uVar19 = local_4c;
  pbVar3 = (byte *)(local_54);
  pbVar24 = (byte *)(local_bc);
  pbVar8 = (byte *)(local_c0);
  local_c0 = (byte *)(local_54);
  local_ec = 0;
  local_bc = (byte *)(local_50);
  local_50 = (byte *)(pbVar24);
  local_54 = (byte *)(pbVar8);
  local_f4 = (short *)((short *)0x0);
  local_f8 = 0;
  local_f6 = 0;
  local_f0 = (void *)((void *)0x0);
  local_4c = local_b8;
  local_b8 = uVar19;
  iVar7 = FUN_0005e384((uint)(0),(uint)(0),(int)((int)(short)iVar10),(int)((int)(short)iVar14),(int)((int)pbVar3),(short)((short)iVar10),
                       (short)((short)iVar14),(int *)((int *)&local_f4),(short *)(&local_f8),(short *)(&local_f6),(int *)((int *)&local_f0),(int *)(&local_ec)
                       ,(int)(0));
  if (iVar7 == 0) {
    uVar19 = 0;
  }
  else {
    ceres_24f8a8((undefined4 *)(auStack_e0),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x1f37));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_e0)));
    std____ostream_insert_char_std__char_traits_char(poVar4,"blob count=",0xb);
    std__ostream__operator(poVar4,local_ec);
    ceres_24ff84((undefined4 *)(auStack_e0));
    uVar5 = local_ec + 1;
    if (uVar5 == 0) {
      iVar7 = (int)local_f6 * (int)local_f8;
      local_100 = (void *)((void *)0x0);
      if (0 < iVar7) {
        iVar17 = 0;
        goto LAB_00088b92;
      }
    }
    else {
      if (0x3fffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      uVar5 = uVar5 * 4;
      local_100 = (void *)(operator_new(uVar5));
      iVar17 = (int)uVar5 >> 2;
      memset(local_100,0,uVar5);
      iVar7 = (int)local_f8 * (int)local_f6;
      if (0 < iVar7) {
LAB_00088b92:
        psVar11 = (short *)(local_f4);
        do {
          psVar12 = (short *)(psVar11 + 1);
          iVar16 = (int)*psVar11;
          if (0 < iVar16) {
            *(int *)((int)local_100 + iVar16 * 4) = *(int *)((int)local_100 + iVar16 * 4) + 1;
          }
          psVar11 = (short *)(psVar12);
        } while (local_f4 + iVar7 != psVar12);
      }
      if (iVar17 != 0) {
        iVar7 = 0;
        piVar23 = (int *)((int *)((int)local_100 + -4));
        do {
          ceres_24f8a8((undefined4 *)(auStack_d8),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                       (undefined4)(0x1f4b));
          poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_d8)));
          std____ostream_insert_char_std__char_traits_char(poVar4,"  unit ",7);
          poVar4 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar4));
          std____ostream_insert_char_std__char_traits_char(poVar4," -> ",4);
          piVar23 = (int *)(piVar23 + 1);
          std__ostream__operator(poVar4,*piVar23);
          iVar7 = iVar7 + 1;
          ceres_24ff84((undefined4 *)(auStack_d8));
        } while (iVar7 != iVar17);
      }
    }
    fVar27 = FUN_000a2ae0();
    iVar17 = *param_2;
    iVar7 = param_2[1] - iVar17 >> 5;
    if (iVar7 != 0) {
      iVar16 = 0;
      fVar34 = BITCAST(float, VCVT_S32_TO_F32(iVar14 + -1,(byte)(in_fpscr >> 0x16) & 3));
      fVar35 = BITCAST(float, VCVT_S32_TO_F32((int)BITCAST(float, uVar2),(byte)(in_fpscr >> 0x16) & 3));
      iVar29 = (int)((fVar27 / 1000.0) / BITCAST(float, puVar33));
      fVar27 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar34 - BITCAST(float, ((ulonglong)uVar2 >> 0x20))),
                                          (byte)(in_fpscr >> 0x16) & 3));
      do {
        iVar17 = iVar17 + iVar16 * 0x20;
        local_9c[0] = (undefined1 *)((undefined1 *)0x0);
        fVar34 = (*(float *)(iVar17 + 0xc) + *(float *)(iVar17 + 0x14)) * 0.5;
        ppuVar32 = (undefined1 **)(BITCAST(undefined1 **, ((*(float *)(iVar17 + 8) + *(float *)(iVar17 + 0x10)) * 0.5)));
        iVar28 = (int)(BITCAST(float, ppuVar32) / BITCAST(float, puVar33) + fVar35);
        iVar30 = (int)(-fVar34 / BITCAST(float, puVar33) + fVar27);
        if (-1 < iVar29) {
          iVar9 = 0;
          do {
            while( true ) {
              bVar25 = iVar28 == 0;
              if (-1 < iVar28) {
                bVar25 = iVar10 == iVar28;
              }
              if (!bVar25 && (-1 < iVar28 && iVar28 <= iVar10)) {
                bVar25 = iVar30 == 0;
                if (-1 < iVar30) {
                  bVar25 = iVar14 == iVar30;
                }
                if (!bVar25 && (-1 < iVar30 && iVar30 <= iVar14)) {
                  sVar20 = local_f4[iVar30 * iVar10 + iVar28];
                  if (0 < sVar20) {
                    iVar17 = *(int *)((int)local_100 + sVar20 * 4);
                    fVar31 = BITCAST(float, VCVT_S32_TO_F32(iVar17,(byte)(in_fpscr >> 0x16) & 3));
                    local_9c[0] = (undefined1 *)(BITCAST(undefined1 *, (fVar31 * BITCAST(float, puVar33) * BITCAST(float, puVar33))));
                    goto LAB_00088ddc;
                  }
                }
              }
              iVar13 = *(int *)(iVar17 + 0x18);
              if (iVar13 != 0) break;
              iVar28 = iVar28 + -1;
LAB_00088cca:
              iVar9 = iVar9 + 1;
              if (iVar29 < iVar9) goto LAB_00088d14;
            }
            if (iVar13 == 2) {
              iVar28 = iVar28 + 1;
              goto LAB_00088cca;
            }
            if (iVar13 == 1) {
              iVar30 = iVar30 + -1;
              goto LAB_00088cca;
            }
            iVar9 = iVar9 + 1;
            if (iVar13 == 3) {
              iVar30 = iVar30 + 1;
            }
          } while (iVar9 <= iVar29);
        }
LAB_00088d14:
        sVar20 = 0;
        iVar17 = 0;
LAB_00088ddc:
        ceres_24f8a8((undefined4 *)(auStack_d0),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                     (undefined4)(0x1f74));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_d0)));
        std____ostream_insert_char_std__char_traits_char(poVar4,"coor(",5);
        poVar4 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, ppuVar32)));
        std____ostream_insert_char_std__char_traits_char(poVar4,",",1);
        poVar4 = (ostream *)(std__ostream___M_insert_double((double)fVar34));
        std____ostream_insert_char_std__char_traits_char(poVar4,")->",3);
        poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,sVar20));
        std____ostream_insert_char_std__char_traits_char(poVar4,",[",2);
        poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,iVar17));
        std____ostream_insert_char_std__char_traits_char(poVar4,"](",2);
        poVar4 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, local_9c[0])));
        std____ostream_insert_char_std__char_traits_char(poVar4,")",1);
        ceres_24ff84((undefined4 *)(auStack_d0));
        puVar18 = (undefined4 *)((undefined4 *)param_3[1]);
        if (puVar18 == (undefined4 *)param_3[2]) {
          FUN_000347ac((int *)(param_3),(undefined4 *)(local_9c));
        }
        else {
          if (puVar18 != (undefined4 *)0x0) {
            *puVar18 = local_9c[0];
          }
          param_3[1] = (int)(puVar18 + 1);
        }
        puVar18 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1cc8));
        local_84 = (undefined1 **)(ppuVar32);
        local_80 = fVar34;
        local_7c[0] = (undefined1 *)(local_9c[0]);
        if (puVar18 == *(undefined4 **)(param_1 + 0x1ccc)) {
          FUN_00071c04((int *)((int *)(param_1 + 0x1cc4)),(undefined4 *)(&local_84));
        }
        else {
          if (puVar18 != (undefined4 *)0x0) {
            *puVar18 = ppuVar32;
            puVar18[1] = fVar34;
            puVar18[2] = local_9c[0];
          }
          *(undefined4 **)(param_1 + 0x1cc8) = (undefined4 *)(puVar18 + 3);
        }
        if (iVar16 + 1 == iVar7) break;
        iVar16 = iVar16 + 1;
        iVar17 = *param_2;
      } while( true );
    }
    FUN_00061358((void *)(local_f4),(void *)(local_f0),(int)(local_ec));
    if (local_100 != (void *)0x0) {
      operator_delete(local_100);
    }
    uVar19 = 1;
  }
  ceres_24f8a8((undefined4 *)(auStack_c8),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x1f7e));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_c8)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"GetUncoveredAreaFromEdge end, t=",0x20)
  ;
  lVar37 = FUN_0004be44();
  uVar38 = __aeabi_uldivmod(lVar37 - lVar36,1000);
  std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar38 >> 0x20),poVar4));
  ceres_24ff84((undefined4 *)(auStack_c8));
  if (local_54 != (byte *)0x0) {
    operator_delete(local_54);
  }
LAB_00088d72:
  if (local_c0 == (byte *)0x0) {
    return uVar19;
  }
  operator_delete(local_c0);
  return uVar19;
}

