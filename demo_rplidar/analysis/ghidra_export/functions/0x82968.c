
undefined4 FUN_00082968(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  uint *puVar4;
  uint *puVar5;
  ostream *poVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint *puVar20;
  uint *puVar21;
  float fVar22;
  float fVar23;
  int iVar24;
  int iVar25;
  undefined4 uVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  byte *pbVar31;
  int iVar32;
  byte *pbVar33;
  bool bVar34;
  bool bVar35;
  uint in_fpscr;
  float extraout_s8;
  float extraout_s9;
  float fVar36;
  float fVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  float fVar41;
  float fVar42;
  int local_d4;
  int local_d0;
  int local_c0;
  int local_9c;
  int local_98;
  byte local_78 [8];
  float local_70;
  float local_6c;
  byte *local_68;
  byte *local_64;
  byte *local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  int local_4c;
  int local_48;
  byte *local_44;
  byte *local_40;
  byte *local_3c;
  
  ceres_24f8a8((undefined4 *)(&local_5c),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
               (undefined4)(0x2606));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_5c)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"get center free in (",0x14);
  poVar6 = (ostream *)(std__ostream___M_insert_double((double)*(float *)*param_3));
  std____ostream_insert_char_std__char_traits_char(poVar6,",",1);
  poVar6 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(*param_3 + 4)));
  std____ostream_insert_char_std__char_traits_char(poVar6,")[",2);
  poVar6 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(*param_3 + 8)));
  std____ostream_insert_char_std__char_traits_char(poVar6,",",1);
  poVar6 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(*param_3 + 0xc)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"]",1);
  ceres_24ff84((undefined4 *)(&local_5c));
  iVar32 = param_2[0xd];
  param_4[1] = *param_4;
  iVar13 = param_2[0xe];
  if ((iVar32 == 0) && (iVar13 == 0)) {
    ceres_24f8a8((undefined4 *)(&local_5c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2609));
    poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_5c)));
    std__operator(poVar6,"find_center_free, map invalid");
    ceres_24ff84((undefined4 *)(&local_5c));
    return 0xffffffff;
  }
  pfVar14 = (float *)((float *)*param_3);
  fVar42 = BITCAST(float, param_2[0xf]);
  FUN_00063a80(*pfVar14,pfVar14[1],pfVar14[2],pfVar14[3],pfVar14[4],pfVar14[5],(int *)((int *)&local_5c),
               (undefined4)(param_1),(int)((int)param_2));
  fVar3 = local_58;
  fVar2 = local_5c;
  fVar41 = *(float *)(*param_3 + 0x18) * 3.0 * 0.5;
  fVar36 = BITCAST(float, VCVT_S32_TO_F32(local_58,(byte)(in_fpscr >> 0x16) & 3));
  fVar37 = BITCAST(float, VCVT_S32_TO_F32(local_5c,(byte)(in_fpscr >> 0x16) & 3));
  pbVar31 = (byte *)(BITCAST(byte *, local_50));
  if ((int)local_40 <= BITCAST(int, local_50)) {
    pbVar31 = (byte *)(local_40);
  }
  iVar15 = (int)local_40 + local_48;
  fVar22 = local_50;
  if (BITCAST(int, local_50) < local_48) {
    fVar22 = BITCAST(float, local_48);
  }
  iVar38 = (int)((extraout_s8 - fVar41) / fVar42 + fVar36);
  pbVar12 = (byte *)(BITCAST(byte *, local_54));
  if ((int)local_44 <= BITCAST(int, local_54)) {
    pbVar12 = (byte *)(local_44);
  }
  iVar39 = (int)((-extraout_s9 - fVar41) / fVar42 + fVar37);
  fVar23 = local_54;
  if (BITCAST(int, local_54) < local_4c) {
    fVar23 = BITCAST(float, local_4c);
  }
  iVar16 = local_4c + (int)local_44;
  iVar27 = BITCAST(int, fVar22);
  if (BITCAST(int, fVar22) <= iVar38) {
    iVar27 = 0;
  }
  if (iVar38 < BITCAST(int, fVar22)) {
    iVar27 = 1;
  }
  iVar40 = (int)((extraout_s8 + fVar41) / fVar42 + fVar36);
  if (iVar38 <= (int)pbVar31) {
    iVar27 = 0;
  }
  if (iVar27 == 0) {
    iVar38 = (int)pbVar31;
  }
  iVar27 = (int)((fVar41 - extraout_s9) / fVar42 + fVar37);
  if (BITCAST(int, fVar23) <= iVar39 || iVar39 <= (int)pbVar12) {
    iVar39 = (int)pbVar12;
  }
  if (iVar40 <= iVar38 || BITCAST(int, fVar22) <= iVar40) {
    iVar40 = BITCAST(int, fVar22);
  }
  if (iVar27 <= iVar39 || BITCAST(int, fVar23) <= iVar27) {
    iVar27 = BITCAST(int, fVar23);
  }
  iVar24 = (iVar40 - iVar38) + 1;
  iVar17 = (iVar27 - iVar39) + 1;
  ceres_24f8a8((undefined4 *)(&local_5c),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
               (undefined4)(0x2639));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_5c)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"  box(",6);
  poVar6 = (ostream *)((ostream *)std__ostream__operator(poVar6,iVar38));
  std____ostream_insert_char_std__char_traits_char(poVar6,",",1);
  poVar6 = (ostream *)((ostream *)std__ostream__operator(poVar6,iVar39));
  std____ostream_insert_char_std__char_traits_char(poVar6,")(",2);
  poVar6 = (ostream *)((ostream *)std__ostream__operator(poVar6,iVar40));
  std____ostream_insert_char_std__char_traits_char(poVar6,",",1);
  poVar6 = (ostream *)((ostream *)std__ostream__operator(poVar6,iVar27));
  std____ostream_insert_char_std__char_traits_char(poVar6,")",1);
  ceres_24ff84((undefined4 *)(&local_5c));
  local_68 = (byte *)((byte *)0x0);
  local_64 = (byte *)((byte *)0x0);
  local_60 = (byte *)((byte *)0x0);
  FUN_0002daec((undefined4 *)(&local_68),(uint)(iVar17 * iVar24));
  if (iVar39 <= iVar27) {
    local_d4 = iVar39 * iVar32;
    local_d0 = BITCAST(int, fVar2) - iVar39;
    local_c0 = iVar39;
    do {
      if (iVar38 <= iVar40) {
        bVar34 = -1 < local_c0;
        bVar35 = local_c0 == 0;
        if (bVar34) {
          bVar35 = iVar13 == local_c0;
        }
        iVar18 = local_c0;
        if (!bVar35 && (bVar34 && local_c0 <= iVar13)) {
          iVar18 = 1;
        }
        if (bVar35 || (!bVar34 || iVar13 < local_c0)) {
          iVar18 = 0;
        }
        iVar25 = iVar38;
        do {
          while( true ) {
            bVar35 = iVar25 == 0;
            if (-1 < iVar25) {
              bVar35 = iVar32 == iVar25;
            }
            local_5c = BITCAST(float, CONCAT31(local_5c._1_3_,2));
            if ((!bVar35 && (-1 < iVar25 && iVar25 <= iVar32)) && (iVar18 != 0)) {
              DataMemoryBarrier(0x1b);
              uVar29 = DAT_00480c40 & 1;
              if (((DAT_00480c40 & 1) == 0) &&
                 (iVar7 = __cxa_guard_acquire(&DAT_00480c40), iVar7 != 0)) {
                DAT_00480c98 = (undefined4 *)(&DAT_00480c90);
                DAT_00480c9c = (undefined4 *)(&DAT_00480c90);
                DAT_00480c68 = (undefined4 *)(&DAT_00480c60);
                DAT_00480c6c = (undefined4 *)(&DAT_00480c60);
                DAT_00480c80 = (undefined4 *)(&DAT_00480c78);
                DAT_00480c84 = (undefined4 *)(&DAT_00480c78);
                DAT_00480cb1 = (undefined1)uVar29;
                DAT_00480c44 = uVar29;
                DAT_00480c48 = uVar29;
                DAT_00480c4c = uVar29;
                DAT_00480c50 = uVar29;
                DAT_00480c54 = uVar29;
                DAT_00480c58 = uVar29;
                (*(uint *)&DAT_00480c60) = uVar29;
                DAT_00480c64 = uVar29;
                DAT_00480c70 = uVar29;
                (*(uint *)&DAT_00480c78) = uVar29;
                DAT_00480c7c = uVar29;
                DAT_00480c88 = uVar29;
                (*(uint *)&DAT_00480c90) = uVar29;
                DAT_00480c94 = uVar29;
                DAT_00480ca0 = uVar29;
                DAT_00480cbc = uVar29;
                DAT_00480ccc = uVar29;
                DAT_00480cd4 = uVar29;
                DAT_00480cd8 = uVar29;
                DAT_00480cdc = uVar29;
                DAT_00480ce0 = uVar29;
                DAT_00480ce4 = uVar29;
                DAT_00480ce8 = uVar29;
                DAT_00480cfc = DAT_00480cb1;
                DAT_00480d00 = uVar29;
                DAT_00480d04 = uVar29;
                DAT_00480d08 = uVar29;
                __cxa_guard_release(&DAT_00480c40);
                __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
              }
              uVar29 = FUN_000a7540((int *)((int *)&DAT_00480c44),(int)(4),(int)(iVar25 - BITCAST(int, local_58)),(int)(local_d0));
              uVar19 = (uint)((*(byte *)(param_2[3] + iVar25 + local_d4) & 10) == 0);
              if (*(byte *)(*param_2 + iVar25 + local_d4) < 0x80) {
                uVar19 = 0;
              }
              if ((uVar19 & (uVar29 ^ 1)) != 0) {
                local_5c = BITCAST(float, (BITCAST(uint, local_5c) & 0xffffff00));
              }
            }
            if (local_64 != local_60) break;
            FUN_00033be4((int *)((int *)&local_68),(undefined1 *)((undefined1 *)&local_5c));
            iVar25 = iVar25 + 1;
            if (iVar40 < iVar25) goto LAB_00082df6;
          }
          if (local_64 != (byte *)0x0) {
            *local_64 = local_5c._0_1_;
          }
          iVar25 = iVar25 + 1;
          local_64 = (byte *)(local_64 + 1);
        } while (iVar25 <= iVar40);
      }
LAB_00082df6:
      local_d4 = local_d4 + iVar32;
      local_c0 = local_c0 + 1;
      local_d0 = local_d0 + -1;
    } while (local_c0 <= iVar27);
  }
  local_5c = BITCAST(float, param_2[0xf]);
  local_58 = 1.0 / local_5c;
  uVar29 = BITCAST(int, local_50) - iVar38;
  uVar19 = BITCAST(int, local_54) - iVar39;
  local_70 = BITCAST(float, CONCAT31(local_70._1_3_,2));
  local_78[0] = 2;
  local_44 = (byte *)(local_68);
  local_40 = (byte *)(local_64);
  local_3c = (byte *)(local_60);
  local_68 = (byte *)((byte *)0x0);
  local_64 = (byte *)((byte *)0x0);
  local_54 = 0.0;
  local_50 = 0.0;
  local_60 = (byte *)((byte *)0x0);
  local_4c = iVar24;
  local_48 = iVar17;
  FUN_00081a58(local_5c + local_5c,(int)((int)&local_5c),(byte *)(local_78),(byte *)((byte *)&local_70));
  fVar37 = BITCAST(float, VCVT_S32_TO_F32(uVar29,(byte)(in_fpscr >> 0x16) & 3));
  fVar36 = BITCAST(float, VCVT_S32_TO_F32(uVar19,(byte)(in_fpscr >> 0x16) & 3));
  local_70 = (fVar37 - local_54) * local_5c;
  local_6c = (fVar36 - local_50) * local_5c;
  local_78[0] = 0;
  FUN_0006aec8(local_5c,(int)((int)&local_5c),(float *)(&local_70),(undefined1 *)(local_78));
  local_70 = (fVar37 - local_54) * local_5c;
  local_6c = (fVar36 - local_50) * local_5c;
  fVar36 = FUN_000a2ae0();
  local_78[0] = 2;
  local_78[1] = 0;
  FUN_0006b6b4(fVar36 / 2000.0,(int)((int)&local_5c),(float *)(&local_70),(byte *)(local_78));
  pbVar8 = (byte *)(local_3c);
  pbVar12 = (byte *)(local_40);
  pbVar31 = (byte *)(local_44);
  bVar35 = local_44 != local_40;
  local_44 = (byte *)(local_68);
  local_68 = (byte *)(pbVar31);
  local_40 = (byte *)(local_64);
  local_64 = (byte *)(pbVar12);
  local_3c = (byte *)(local_60);
  local_60 = (byte *)(pbVar8);
  if (bVar35) {
    pbVar10 = (byte *)(pbVar31 + 1);
    pbVar33 = (byte *)(pbVar12 + (1 - (int)pbVar10));
    pbVar8 = (byte *)((byte *)(1U - (int)pbVar10 & 3));
    if (pbVar33 <= pbVar8) {
      pbVar8 = (byte *)(pbVar33);
    }
    if (pbVar33 < (byte *)0x5) {
      pbVar8 = (byte *)(pbVar33);
    }
    if (pbVar8 == (byte *)0x0) {
      pbVar11 = (byte *)(pbVar31);
LAB_00082f8a:
      uVar9 = ((int)pbVar33 - (int)pbVar8) - 4U >> 2;
      iVar13 = (uVar9 + 1) * 4;
      if ((byte *)0x2 < pbVar12 + (-(int)pbVar8 - (int)pbVar10)) {
        puVar20 = (uint *)((uint *)(pbVar31 + (int)pbVar8));
        if (uVar9 - 8 < 0xfffffff6 || uVar9 == 0xfffffffe) {
          uVar28 = (uVar9 - 8 & 0xfffffff8) + 8;
          uVar30 = 0;
          puVar4 = (uint *)(puVar20 + 8);
          puVar5 = (uint *)(puVar20 + 8);
          do {
            puVar21 = (uint *)(puVar5);
            puVar20 = (uint *)(puVar4);
            uVar30 = uVar30 + 8;
            HintPreloadData(puVar21 + 0x11);
            puVar20[-8] = puVar21[-8] & 0x2020202;
            puVar20[-7] = puVar21[-7] & 0x2020202;
            puVar20[-6] = puVar21[-6] & 0x2020202;
            puVar20[-5] = puVar21[-5] & 0x2020202;
            puVar20[-4] = puVar21[-4] & 0x2020202;
            puVar20[-3] = puVar21[-3] & 0x2020202;
            puVar20[-2] = puVar21[-2] & 0x2020202;
            puVar20[-1] = puVar21[-1] & 0x2020202;
            puVar4 = (uint *)(puVar20 + 8);
            puVar5 = (uint *)(puVar21 + 8);
          } while (uVar30 != uVar28);
        }
        else {
          uVar28 = 0;
          puVar21 = (uint *)(puVar20);
        }
        puVar21 = (uint *)(puVar21 + -1);
        do {
          puVar21 = (uint *)(puVar21 + 1);
          uVar28 = uVar28 + 1;
          *puVar20 = *puVar21 & 0x2020202;
          puVar20 = (uint *)(puVar20 + 1);
        } while (uVar28 < uVar9 + 1);
        pbVar11 = (byte *)(pbVar11 + iVar13);
        if (iVar13 == (int)pbVar33 - (int)pbVar8) goto LAB_00083078;
      }
      *pbVar11 = *pbVar11 & 2;
      if ((pbVar12 != pbVar11 + 1) && (pbVar11[1] = pbVar11[1] & 2, pbVar12 != pbVar11 + 2)) {
        pbVar11[2] = pbVar11[2] & 2;
      }
    }
    else {
      *pbVar31 = *pbVar31 & 2;
      pbVar11 = (byte *)(pbVar10);
      if (pbVar8 != (byte *)0x1) {
        pbVar11 = (byte *)(pbVar31 + 2);
        pbVar31[1] = pbVar31[1] & 2;
        if (pbVar8 != (byte *)0x2) {
          pbVar11 = (byte *)(pbVar31 + 3);
          if (pbVar8 == (byte *)0x4) {
            pbVar11 = (byte *)(pbVar31 + 4);
          }
          pbVar31[2] = pbVar31[2] & 2;
          if (pbVar8 == (byte *)0x4) {
            pbVar31[3] = pbVar31[3] & 2;
          }
        }
      }
      if (pbVar8 != pbVar33) goto LAB_00082f8a;
    }
LAB_00083078:
    pbVar12 = (byte *)(pbVar31);
  }
  FUN_00096e84((int)((int)pbVar12),(int)(iVar24),(int)(iVar17),(uint)(uVar29),(uint)(uVar19),(char)('\0'),(char)(-1));
  fVar36 = (fVar41 / fVar42) * (fVar41 / fVar42);
  if (0 < iVar17) {
    iVar32 = 0;
    iVar13 = 0;
    bVar35 = false;
    pbVar31 = (byte *)(local_68);
    do {
      if (0 < iVar24) {
        iVar40 = iVar32 - (iVar16 / 2 - iVar39);
        pbVar12 = (byte *)(pbVar31);
        iVar27 = 0;
        do {
          while( true ) {
            iVar18 = iVar27;
            if (*pbVar12 == 0xff) break;
LAB_000830da:
            pbVar12 = (byte *)(pbVar12 + 1);
            iVar27 = iVar18 + 1;
            if (iVar18 + 1 == iVar24) goto LAB_00083126;
          }
          fVar37 = BITCAST(float, VCVT_S32_TO_F32((iVar18 - uVar29) * (iVar18 - uVar29) +
                                              (iVar32 - uVar19) * (iVar32 - uVar19),
                                              (byte)(in_fpscr >> 0x16) & 3));
          uVar9 = in_fpscr & 0xfffffff | (uint)(fVar36 < fVar37) << 0x1f |
                  (uint)(fVar36 == fVar37) << 0x1e;
          in_fpscr = uVar9 | (uint)(NAN(fVar36) || NAN(fVar37)) << 0x1c;
          bVar1 = (byte)(uVar9 >> 0x18);
          if (!(!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)))
          goto LAB_000830da;
          iVar27 = iVar18 - (iVar15 / 2 - iVar38);
          bVar35 = (bool)(bVar35 ^ 1);
          iVar25 = iVar27 * iVar27 + iVar40 * iVar40;
          if (iVar25 < iVar13) {
            bVar35 = true;
          }
          if (!bVar35) {
            bVar35 = true;
            goto LAB_000830da;
          }
          bVar35 = true;
          pbVar12 = (byte *)(pbVar12 + 1);
          iVar27 = iVar18 + 1;
          iVar13 = iVar25;
          local_9c = iVar18;
          local_98 = iVar32;
        } while (iVar18 + 1 != iVar24);
      }
LAB_00083126:
      iVar32 = iVar32 + 1;
      pbVar31 = (byte *)(pbVar31 + iVar24);
    } while (iVar32 != iVar17);
    if (bVar35) {
      local_70 = BITCAST(float, VCVT_S32_TO_F32((local_9c + iVar38) - BITCAST(int, fVar3),
                                            (byte)(in_fpscr >> 0x16) & 3));
      local_70 = local_70 * fVar42;
      FUN_0007546c((int *)(param_4),(undefined4 *)(&local_70));
      local_70 = BITCAST(float, VCVT_S32_TO_F32(BITCAST(int, fVar2) - (iVar39 + local_98),
                                            (byte)(in_fpscr >> 0x16) & 3));
      local_70 = local_70 * fVar42;
      FUN_0007546c((int *)(param_4),(undefined4 *)(&local_70));
      ceres_24f8a8((undefined4 *)(&local_70),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2689)
                  );
      poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_70)));
      std____ostream_insert_char_std__char_traits_char(poVar6,"  get center free ",0x12);
      poVar6 = (ostream *)(std__ostream___M_insert_double((double)*(float *)*param_4));
      std____ostream_insert_char_std__char_traits_char(poVar6,",",1);
      std__ostream___M_insert_double((double)*(float *)(*param_4 + 4));
      uVar26 = 0;
      ceres_24ff84((undefined4 *)(&local_70));
      goto LAB_000831d4;
    }
  }
  ceres_24f8a8((undefined4 *)((undefined4 *)local_78),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2684));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_78)));
  std__operator(poVar6,"  no free found");
  uVar26 = 0xffffffff;
  ceres_24ff84((undefined4 *)((undefined4 *)local_78));
LAB_000831d4:
  if (local_44 != (byte *)0x0) {
    operator_delete(local_44);
  }
  if (local_68 != (byte *)0x0) {
    operator_delete(local_68);
  }
  return uVar26;
}

