/* REVIEW(float-cast): pcode has 10 int->float and 2 float->int reinterpret casts; rewrote 12 and 2 */

int FUN_00084444(undefined4 param_1,int *param_2,pthread_mutex_t *param_3,float *param_4)

{
  byte bVar1;
  undefined1 *puVar2;
  ostream *poVar3;
  int *piVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte bVar7;
  uint uVar8;
  uint extraout_r2;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  bool bVar18;
  bool bVar19;
  uint in_fpscr;
  float fVar20;
  undefined8 in_d0;
  float fVar21;
  int iVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  double dVar27;
  int local_dc;
  int local_d8;
  uint local_d4;
  int local_d0;
  uint local_cc;
  int local_c8;
  undefined4 auStack_c4 [2];
  undefined1 local_bc [8];
  int local_b4 [2];
  int local_ac [2];
  byte *local_a4;
  byte *local_a0;
  byte *local_9c;
  byte *local_98;
  undefined1 *local_94;
  undefined1 *local_90;
  undefined4 *local_8c;
  float local_88;
  code *local_84;
  undefined1 *local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  int local_6c;
  int local_68;
  byte *local_64;
  byte *local_60;
  byte *local_5c;
  
  fVar20 = BITCAST(float, in_d0);
  fVar25 = BITCAST(float, ((ulonglong)in_d0 >> 0x20));
  local_a4 = (byte *)((byte *)0x0);
  local_a0 = (byte *)((byte *)0x0);
  local_9c = (byte *)((byte *)0x0);
  local_98 = (byte *)((byte *)0x0);
  local_94 = (undefined1 *)((undefined1 *)0x0);
  local_90 = (undefined1 *)((undefined1 *)0x0);
  FUN_000294b0((pthread_mutex_t *)(param_3));
  local_b4[0] = param_2[0xe];
  fVar24 = BITCAST(float, param_2[0xf]);
  fVar23 = BITCAST(float, VCVT_S32_TO_F32(local_b4[0] + -1,(byte)(in_fpscr >> 0x16) & 3));
  local_ac[0] = (int)BITCAST(float, param_2[0xb]);
  local_7c = BITCAST(float, (int)(fVar23 - BITCAST(float, param_2[0xc])));
  fVar21 = BITCAST(float, VCVT_S32_TO_F32(local_ac[0],(byte)(in_fpscr >> 0x16) & 3));
  local_c8 = param_2[0xd];
  fVar23 = BITCAST(float, VCVT_S32_TO_F32(local_7c,(byte)(in_fpscr >> 0x16) & 3));
  local_d4 = (uint)(-(fVar25 + 1.0) / fVar24 + fVar23);
  local_d8 = (int)((fVar20 - 1.0) / fVar24 + fVar21);
  iVar22 = (int)(2.0 / fVar24);
  local_cc = (iVar22 + local_d4) - 1;
  local_d0 = iVar22 + local_d8 + -1;
  local_dc = iVar22;
  ceres_24f8a8((undefined4 *)(auStack_c4),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x2b91));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_c4)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"  lt=(",6);
  dVar26 = (double)(fVar20 - 1.0);
  poVar3 = (ostream *)(std__ostream___M_insert_double(dVar26));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  dVar27 = (double)(fVar25 + 1.0);
  poVar3 = (ostream *)(std__ostream___M_insert_double(dVar27));
  std____ostream_insert_char_std__char_traits_char(poVar3,"),wsize=",8);
  poVar3 = (ostream *)(std__ostream___M_insert_double(1.0));
  std____ostream_insert_char_std__char_traits_char(poVar3,",cur=(",6);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)fVar20));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)fVar25));
  std____ostream_insert_char_std__char_traits_char(poVar3,")",1);
  ceres_24ff84((undefined4 *)(auStack_c4));
  ceres_24f8a8((undefined4 *)((undefined4 *)local_bc),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2b92));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_bc)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"  box(",6);
  poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,local_d8));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,local_d4));
  std____ostream_insert_char_std__char_traits_char(poVar3,")(",2);
  poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,local_d0));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,local_cc));
  std____ostream_insert_char_std__char_traits_char(poVar3,")",1);
  ceres_24ff84((undefined4 *)((undefined4 *)local_bc));
  FUN_0002daec((undefined4 *)(&local_a4),(uint)(local_dc * iVar22));
  FUN_0002daec((undefined4 *)(&local_98),(uint)(local_dc * iVar22));
  if ((int)local_d4 <= (int)local_cc) {
    uVar16 = local_cc;
    iVar14 = local_d0;
    uVar15 = local_d4;
    do {
      if (local_d8 <= iVar14) {
        iVar14 = local_d8;
        do {
          while( true ) {
            bVar7 = (byte)uVar16;
            local_bc[0] = 0;
            uVar16 = (uint)local_8c >> 8;
            local_8c = (undefined4 *)((undefined4 *)((uint)local_8c & 0xffffff00));
            bVar18 = iVar14 < 0;
            bVar19 = iVar14 == 0;
            if (!bVar18) {
              bVar19 = local_c8 == iVar14;
            }
            if (!bVar19 && (!bVar18 && iVar14 <= local_c8)) {
              bVar7 = 1;
            }
            if (bVar19 || (bVar18 || local_c8 < iVar14)) {
              bVar7 = 0;
            }
            if (!bVar19 && (!bVar18 && iVar14 <= local_c8)) {
              if ((int)uVar15 < local_b4[0]) {
                uVar8 = ~uVar15 >> 0x1f;
              }
              else {
                uVar8 = 0;
              }
              bVar7 = 0;
              if (uVar8 != 0) {
                iVar10 = uVar15 * local_c8 + iVar14;
                bVar1 = *(byte *)(param_2[3] + iVar10);
                if ((*(byte *)(*param_2 + iVar10) < 0x80) || (bVar7 = bVar1 & 2, (bVar1 & 2) != 0))
                {
                  bVar7 = 2;
                  local_bc[0] = 2;
                }
                if ((int)((uint)bVar1 << 0x1c) < 0) {
                  local_8c = (undefined4 *)((undefined4 *)CONCAT31((int3)uVar16,2));
                }
              }
            }
            if (local_a0 != local_9c) break;
            FUN_00033be4((int *)((int *)&local_a4),(undefined1 *)(local_bc));
            if (local_94 != local_90) goto LAB_000846ce;
LAB_00084748:
            FUN_00033be4((int *)((int *)&local_98),(undefined1 *)((undefined1 *)&local_8c));
            iVar14 = iVar14 + 1;
            uVar16 = extraout_r2;
            if (local_d0 < iVar14) goto LAB_00084758;
          }
          if (local_a0 != (byte *)0x0) {
            *local_a0 = bVar7;
          }
          local_a0 = (byte *)(local_a0 + 1);
          if (local_94 == local_90) goto LAB_00084748;
LAB_000846ce:
          uVar16 = (uint)local_8c & 0xff;
          if (local_94 != (undefined1 *)0x0) {
            *local_94 = local_8c._0_1_;
          }
          local_94 = (undefined1 *)(local_94 + 1);
          iVar14 = iVar14 + 1;
        } while (iVar14 <= local_d0);
LAB_00084758:
        uVar16 = local_cc;
        iVar14 = local_d0;
      }
      uVar15 = uVar15 + 1;
    } while ((int)uVar15 <= (int)uVar16);
  }
  piVar4 = (int *)(FUN_0002a2a8());
  local_84 = (undefined1 *)((code *)0x0);
  local_8c = (undefined4 *)(operator_new(0x2c));
  local_8c[2] = &local_c8;
  local_8c[4] = &local_d8;
  local_8c[5] = &local_d0;
  local_8c[6] = &local_d4;
  local_8c[7] = &local_cc;
  local_8c[9] = &local_dc;
  local_8c[8] = &local_a4;
  local_8c[10] = &local_98;
  *local_8c = local_ac;
  local_8c[1] = &local_7c;
  local_8c[3] = local_b4;
  local_80 = (undefined1 *)(&LAB_0005d3dc_1);
  local_84 = (undefined1 *)(FUN_0005e764 + 1);
  FUN_000a73dc((int *)(piVar4),(int)(4),(int)((int)&local_8c));
  if (local_84 != (code *)0x0) {
    (*local_84)(&local_8c,&local_8c,3);
  }
  pthread_mutex_unlock(param_3);
  ceres_24f8a8((undefined4 *)(local_b4),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
               (undefined4)(0x2baf));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_b4)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"is_robot_trapped in (",0x15);
  poVar3 = (ostream *)(std__ostream___M_insert_double(dVar26));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double(dVar27));
  std____ostream_insert_char_std__char_traits_char(poVar3,")[",2);
  poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,local_dc));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,iVar22));
  std____ostream_insert_char_std__char_traits_char(poVar3,"]",1);
  ceres_24ff84((undefined4 *)(local_b4));
  local_78 = 1.0 / fVar24;
  uVar16 = (int)(fVar20 / fVar24 + fVar21) - local_d8;
  uVar15 = (int)(-fVar25 / fVar24 + fVar23) - local_d4;
  local_6c = local_dc;
  local_60 = (byte *)(local_a0);
  local_64 = (byte *)(local_a4);
  local_5c = (byte *)(local_9c);
  local_a4 = (byte *)((byte *)0x0);
  local_74 = 0.0;
  local_70 = 0.0;
  local_a0 = (byte *)((byte *)0x0);
  local_9c = (byte *)((byte *)0x0);
  local_7c = fVar24;
  local_68 = iVar22;
  fVar20 = FUN_000a2ae0();
  local_ac[0]._0_1_ = 2;
  local_8c = (undefined4 *)((undefined4 *)CONCAT31(local_8c._1_3_,2));
  FUN_00081a58(fVar20 / 2000.0 - fVar24,(int)((int)&local_7c),(byte *)((byte *)local_ac),(byte *)((byte *)&local_8c));
  fVar23 = BITCAST(float, VCVT_S32_TO_F32(uVar16,(byte)(in_fpscr >> 0x16) & 3));
  fVar25 = BITCAST(float, VCVT_S32_TO_F32(uVar15,(byte)(in_fpscr >> 0x16) & 3));
  local_8c = (undefined4 *)(BITCAST(undefined4 *, ((fVar23 - local_74) * local_7c)));
  local_88 = (fVar25 - local_70) * local_7c;
  fVar20 = FUN_000a2ae0();
  local_ac[0] = (uint)local_ac[0]._1_3_ << 8;
  FUN_0006aec8(fVar20 / 2000.0 - fVar24,(int)((int)&local_7c),(float *)((float *)&local_8c),(undefined1 *)((undefined1 *)local_ac));
  pbVar12 = (byte *)(local_5c);
  pbVar11 = (byte *)(local_64);
  puVar2 = (undefined1 *)(local_94);
  local_64 = (byte *)(local_98);
  local_98 = (byte *)(local_a4);
  local_a4 = (byte *)(pbVar11);
  local_94 = (undefined1 *)(local_a0);
  local_a0 = (byte *)(local_60);
  local_60 = (byte *)(puVar2);
  local_5c = (byte *)(local_90);
  local_90 = (undefined1 *)(local_9c);
  local_9c = (byte *)(pbVar12);
  fVar20 = FUN_000a2ae0();
  local_ac[0]._0_1_ = 2;
  local_8c = (undefined4 *)((undefined4 *)CONCAT31(local_8c._1_3_,2));
  FUN_00081a58(fVar20 / 2000.0 - fVar24,(int)((int)&local_7c),(byte *)((byte *)local_ac),(byte *)((byte *)&local_8c));
  local_8c = (undefined4 *)(BITCAST(undefined4 *, ((fVar23 - local_74) * local_7c)));
  local_88 = (fVar25 - local_70) * local_7c;
  fVar20 = FUN_000a2ae0();
  local_ac[0] = (uint)local_ac[0]._1_3_ << 8;
  FUN_0006aec8(fVar20 / 2000.0 - fVar24,(int)((int)&local_7c),(float *)((float *)&local_8c),(undefined1 *)((undefined1 *)local_ac));
  pbVar6 = (byte *)(local_5c);
  pbVar12 = (byte *)(local_60);
  pbVar11 = (byte *)(local_98);
  local_98 = (byte *)(local_64);
  local_60 = (byte *)(local_94);
  local_94 = (undefined1 *)(pbVar12);
  local_64 = (byte *)(pbVar11);
  local_5c = (byte *)(local_90);
  local_90 = (undefined1 *)(pbVar6);
  FUN_00096e84((int)((int)local_a4),(int)(local_dc),(int)(iVar22),(uint)(uVar16),(uint)(uVar15),(char)('\0'),(char)(-1));
  FUN_00096e84((int)((int)local_98),(int)(local_dc),(int)(iVar22),(uint)(uVar16),(uint)(uVar15),(char)('\0'),(char)(-1));
  if (local_dc < 1) {
LAB_00084d56:
    iVar14 = 1;
    iVar10 = 1;
    if (0 < iVar22) goto LAB_00084a3a;
LAB_00084d62:
    if (local_dc < 1) {
LAB_00084d68:
      iVar14 = 0;
      *param_4 = 0.0;
      goto LAB_00084ce2;
    }
LAB_00084a7c:
    if (*local_98 != 0xff) {
      iVar9 = local_dc * (iVar22 + -1);
      pbVar11 = (byte *)(local_98 + iVar9);
      if (local_98[iVar9] != 0xff) {
        pbVar12 = (byte *)(local_98);
        do {
          pbVar12 = (byte *)(pbVar12 + 1);
          if (pbVar12 == local_98 + local_dc) {
            if (iVar22 < 1) goto LAB_00084d68;
            goto LAB_00084d78;
          }
        } while ((*pbVar12 != 0xff) && (pbVar11 = (byte *)(pbVar11 + 1), *pbVar11 != 0xff));
      }
      if (0 < iVar22) {
        iVar9 = iVar10;
        iVar17 = iVar14;
        goto LAB_00084abe;
      }
    }
  }
  else {
    if ((*local_a4 != 0xff) &&
       (iVar14 = local_dc * (iVar22 + -1), pbVar11 = (byte *)(local_a4 + iVar14), local_a4[iVar14] != 0xff)) {
      pbVar12 = (byte *)(local_a4);
      do {
        pbVar12 = (byte *)(pbVar12 + 1);
        if (pbVar12 == local_a4 + local_dc) goto LAB_00084d56;
      } while ((*pbVar12 != 0xff) && (pbVar11 = (byte *)(pbVar11 + 1), *pbVar11 != 0xff));
    }
    iVar14 = 0;
    iVar10 = 0;
    if (iVar22 < 1) goto LAB_00084d62;
LAB_00084a3a:
    if ((*local_a4 != 0xff) && (local_a4[local_dc + -1] != 0xff)) {
      pbVar11 = (byte *)(local_a4 + local_dc * 2);
      iVar9 = 0;
      do {
        iVar9 = iVar9 + 1;
        if (iVar22 == iVar9) {
          if (local_dc < 1) goto LAB_00084d78;
          goto LAB_00084a7c;
        }
      } while ((pbVar11[-local_dc] != 0xff) &&
              (pbVar11 = (byte *)(pbVar11 + local_dc), pbVar11[-local_dc + -1] != 0xff));
    }
    if (0 < local_dc) {
      iVar14 = 0;
      iVar10 = 0;
      goto LAB_00084a7c;
    }
    iVar14 = 0;
    iVar10 = 0;
LAB_00084d78:
    if (*local_98 != 0xff) {
      iVar9 = 0;
      iVar17 = iVar9;
LAB_00084abe:
      if (local_98[local_dc + -1] != 0xff) {
        pbVar11 = (byte *)(local_98 + local_dc * 2);
        iVar13 = 0;
        while (iVar13 = iVar13 + 1, iVar13 < iVar22) {
          if ((pbVar11[-local_dc] == 0xff) ||
             (pbVar11 = (byte *)(pbVar11 + local_dc), pbVar11[-local_dc + -1] == 0xff)) goto LAB_00084aee;
        }
        iVar14 = iVar17;
        iVar10 = iVar9;
      }
    }
  }
LAB_00084aee:
  fVar20 = 0.0;
  *param_4 = 0.0;
  if (iVar10 != 0) {
    if (local_a0 != local_a4) {
      pbVar12 = (byte *)(local_a0 + -0x1f);
      pbVar11 = (byte *)(local_a4 + 1);
      bVar18 = pbVar11 <= pbVar12;
      bVar19 = pbVar12 == pbVar11;
      if (bVar18 && !bVar19) {
        bVar18 = &DAT_0000001d < local_a0;
        bVar19 = local_a0 == (byte *)0x1e;
      }
      if (bVar18 && !bVar19) {
        iVar22 = 0;
        pbVar6 = (byte *)(local_a4);
        do {
          pbVar5 = (byte *)(pbVar6 + 0x20);
          pbVar11 = (byte *)(pbVar6 + 0x21);
          if (*pbVar6 == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[1] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[2] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[3] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[4] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[5] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[6] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[7] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[8] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[9] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[10] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0xb] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0xc] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0xd] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0xe] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0xf] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x10] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x11] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x12] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x13] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x14] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x15] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x16] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x17] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x18] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x19] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x1a] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x1b] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x1c] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          HintPreloadData(pbVar6 + 0x22);
          if (pbVar6[0x1d] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x1e] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x1f] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          pbVar6 = (byte *)(pbVar5);
        } while (pbVar11 < pbVar12);
      }
      else {
        iVar22 = 0;
        pbVar5 = (byte *)(local_a4);
      }
      while( true ) {
        if (*pbVar5 == 0xff) {
          iVar22 = iVar22 + 1;
        }
        if (local_a0 == pbVar11) break;
        pbVar5 = (byte *)(pbVar11);
        pbVar11 = (byte *)(pbVar11 + 1);
      }
      fVar20 = BITCAST(float, VCVT_S32_TO_F32(iVar22,(byte)(in_fpscr >> 0x16) & 3));
    }
    *param_4 = fVar24 * fVar20 * fVar24;
  }
LAB_00084ce2:
  ceres_24f8a8((undefined4 *)(local_ac),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
               (undefined4)(0x2c07));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_ac)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"is_robot_trapped, trapped=",0x1a);
  poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,iVar14));
  std____ostream_insert_char_std__char_traits_char(poVar3,", trapped_area=",0xf);
  std__ostream___M_insert_double((double)*param_4);
  ceres_24ff84((undefined4 *)(local_ac));
  if (local_64 != (byte *)0x0) {
    operator_delete(local_64);
  }
  if (local_98 != (byte *)0x0) {
    operator_delete(local_98);
  }
  if (local_a4 != (byte *)0x0) {
    operator_delete(local_a4);
  }
  return iVar14;
}

