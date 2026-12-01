
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00083808(undefined4 param_1,int *param_2,int *param_3,int *param_4,float *param_5)

{
  byte *pbVar1;
  uint *puVar2;
  uint *puVar3;
  ostream *poVar4;
  int iVar5;
  byte *pbVar6;
  uint *puVar7;
  undefined1 *puVar8;
  byte *extraout_r0;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  int iVar17;
  int iVar18;
  byte *pbVar19;
  float *pfVar20;
  undefined4 uVar21;
  int iVar22;
  uint uVar23;
  float *pfVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  byte *pbVar29;
  int iVar30;
  bool bVar31;
  bool bVar32;
  uint in_fpscr;
  float fVar33;
  int iVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  int local_cc;
  int local_c8;
  byte *local_c0;
  int local_bc;
  int local_b8;
  undefined4 auStack_8c [2];
  uint local_84;
  uint local_80;
  byte *local_7c;
  byte *local_78;
  byte *local_74;
  uint *local_70;
  uint *local_6c;
  uint *local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  int local_54;
  int local_50;
  byte *local_4c;
  byte *local_48;
  byte *local_44;
  
  ceres_24f8a8((undefined4 *)(&local_64),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
               (undefined4)(0x3649));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_64)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"find_remote_corner_pose(",0x18);
  poVar4 = (ostream *)(std__ostream___M_insert_double((double)*(float *)*param_3));
  std____ostream_insert_char_std__char_traits_char(poVar4,",",1);
  poVar4 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(*param_3 + 4)));
  std____ostream_insert_char_std__char_traits_char(poVar4,")",1);
  ceres_24ff84((undefined4 *)(&local_64));
  ceres_24f8a8((undefined4 *)(&local_64),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
               (undefined4)(0x364a));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_64)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"  anchors:",10);
  ceres_24ff84((undefined4 *)(&local_64));
  iVar22 = param_4[1];
  if (*param_4 != iVar22) {
    iVar17 = *param_4 + 0x14;
    do {
      ceres_24f8a8((undefined4 *)(&local_64),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x364c)
                  );
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_64)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"    (",5);
      poVar4 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar17 + -0x14)));
      std____ostream_insert_char_std__char_traits_char(poVar4,",",1);
      HintPreloadData(iVar17);
      poVar4 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar17 + -0x10)));
      std____ostream_insert_char_std__char_traits_char(poVar4,")",1);
      ceres_24ff84((undefined4 *)(&local_64));
      iVar13 = iVar17 + -0xc;
      iVar17 = iVar17 + 8;
    } while (iVar22 != iVar13);
  }
  iVar22 = param_2[0xe];
  fVar35 = BITCAST(float, param_2[0xf]);
  iVar17 = param_2[0xd];
  fVar33 = BITCAST(float, VCVT_S32_TO_F32(iVar22 + -1,(byte)(in_fpscr >> 0x16) & 3));
  iVar13 = (int)BITCAST(float, param_2[0xb]);
  local_c0 = (byte *)((byte *)(uint)(iVar22 == 0 || iVar17 == 0));
  iVar34 = (int)(fVar33 - BITCAST(float, param_2[0xc]));
  if (iVar22 == 0 || iVar17 == 0) {
    ceres_24f8a8((undefined4 *)(&local_64),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3654));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_64)));
    std__operator(poVar4,"  map invalid");
    ceres_24ff84((undefined4 *)(&local_64));
    return 0xffffffff;
  }
  local_7c = (byte *)(local_c0);
  local_78 = (byte *)(local_c0);
  local_74 = (byte *)(local_c0);
  FUN_0002daec((undefined4 *)(&local_7c),(uint)(iVar22 * iVar17));
  if (0 < iVar22) {
    iVar27 = iVar34;
    iVar28 = iVar13;
    do {
      if (0 < iVar17) {
        iVar18 = -iVar13;
        do {
          while( true ) {
            local_64 = BITCAST(float, CONCAT31(local_64._1_3_,2));
            DataMemoryBarrier(0x1b);
            uVar15 = DAT_00480c40 & 1;
            if (((DAT_00480c40 & 1) == 0) &&
               (iVar5 = __cxa_guard_acquire(&DAT_00480c40), iVar5 != 0)) {
              DAT_00480c68 = (undefined4 *)(&DAT_00480c60);
              DAT_00480c6c = (undefined4 *)(&DAT_00480c60);
              DAT_00480cb1 = (undefined1)uVar15;
              DAT_00480c98 = (undefined4 *)(&DAT_00480c90);
              DAT_00480c9c = (undefined4 *)(&DAT_00480c90);
              DAT_00480c80 = (undefined4 *)(&DAT_00480c78);
              DAT_00480c84 = (undefined4 *)(&DAT_00480c78);
              DAT_00480c44 = uVar15;
              DAT_00480c48 = uVar15;
              DAT_00480c4c = uVar15;
              DAT_00480c50 = uVar15;
              DAT_00480c54 = uVar15;
              DAT_00480c58 = uVar15;
              (*(uint *)&DAT_00480c60) = uVar15;
              DAT_00480c64 = uVar15;
              DAT_00480c70 = uVar15;
              (*(uint *)&DAT_00480c78) = uVar15;
              DAT_00480c7c = uVar15;
              DAT_00480c88 = uVar15;
              (*(uint *)&DAT_00480c90) = uVar15;
              DAT_00480c94 = uVar15;
              DAT_00480ca0 = uVar15;
              DAT_00480cbc = uVar15;
              DAT_00480ccc = uVar15;
              DAT_00480cd4 = uVar15;
              DAT_00480cd8 = uVar15;
              DAT_00480cdc = uVar15;
              DAT_00480ce0 = uVar15;
              DAT_00480ce4 = uVar15;
              DAT_00480ce8 = uVar15;
              DAT_00480cfc = DAT_00480cb1;
              DAT_00480d00 = uVar15;
              DAT_00480d04 = uVar15;
              DAT_00480d08 = uVar15;
              __cxa_guard_release(&DAT_00480c40);
              __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
            }
            uVar15 = FUN_000a7540((int *)((int *)&DAT_00480c44),(int)(4),(int)(iVar18),(int)(iVar27));
            uVar14 = (uint)((*(byte *)(param_2[3] + iVar18 + iVar28) & 10) == 0);
            if (*(byte *)(*param_2 + iVar18 + iVar28) < 0x81) {
              uVar14 = 0;
            }
            if ((uVar14 & (uVar15 ^ 1)) != 0) {
              local_64 = BITCAST(float, (BITCAST(uint, local_64) & 0xffffff00));
            }
            if (local_78 == local_74) break;
            if (local_78 != (byte *)0x0) {
              *local_78 = local_64._0_1_;
            }
            iVar18 = iVar18 + 1;
            local_78 = (byte *)(local_78 + 1);
            if (iVar18 == iVar17 - iVar13) goto LAB_00083af6;
          }
          FUN_00033be4((int *)((int *)&local_7c),(undefined1 *)((undefined1 *)&local_64));
          iVar18 = iVar18 + 1;
        } while (iVar18 != iVar17 - iVar13);
      }
LAB_00083af6:
      iVar28 = iVar28 + iVar17;
      iVar27 = iVar27 + -1;
    } while (iVar27 != iVar34 - iVar22);
  }
  local_64 = BITCAST(float, param_2[0xf]);
  local_60 = 1.0 / local_64;
  fVar37 = BITCAST(float, VCVT_S32_TO_F32(iVar34,(byte)(in_fpscr >> 0x16) & 3));
  fVar36 = BITCAST(float, VCVT_S32_TO_F32(iVar13,(byte)(in_fpscr >> 0x16) & 3));
  local_4c = (byte *)(local_7c);
  local_70 = (uint *)((uint *)CONCAT31(local_70._1_3_,2));
  local_48 = (byte *)(local_78);
  uVar15 = (uint)(-((float *)*param_3)[1] / fVar35 + fVar37);
  local_44 = (byte *)(local_74);
  uVar14 = (uint)(*(float *)*param_3 / fVar35 + fVar36);
  local_5c = 0.0;
  local_58 = 0.0;
  local_7c = (byte *)((byte *)0x0);
  local_78 = (byte *)((byte *)0x0);
  local_74 = (byte *)((byte *)0x0);
  local_54 = iVar17;
  local_50 = iVar22;
  FUN_00081a58(local_64 + local_64,(int)((int)&local_64),(byte *)((byte *)&local_84),(byte *)((byte *)&local_70));
  fVar33 = BITCAST(float, VCVT_S32_TO_F32(uVar15,(byte)(in_fpscr >> 0x16) & 3));
  fVar38 = BITCAST(float, VCVT_S32_TO_F32(uVar14,(byte)(in_fpscr >> 0x16) & 3));
  local_6c = (uint *)(BITCAST(uint *, ((fVar33 - local_58) * local_64)));
  local_70 = (uint *)(BITCAST(uint *, ((fVar38 - local_5c) * local_64)));
  local_84 = local_84 & 0xffffff00;
  FUN_0006aec8(local_64,(int)((int)&local_64),(float *)((float *)&local_70),(undefined1 *)((undefined1 *)&local_84));
  local_70 = (uint *)(BITCAST(uint *, ((fVar38 - local_5c) * local_64)));
  local_6c = (uint *)(BITCAST(uint *, ((fVar33 - local_58) * local_64)));
  fVar33 = FUN_000a2ae0();
  local_84 = CONCAT22(local_84._2_2_,2);
  FUN_0006b6b4(fVar33 / 2000.0,(int)((int)&local_64),(float *)((float *)&local_70),(byte *)((byte *)&local_84));
  pbVar6 = (byte *)(local_44);
  pbVar19 = (byte *)(local_48);
  pbVar1 = (byte *)(local_4c);
  bVar31 = local_4c != local_48;
  local_4c = (byte *)(local_7c);
  local_7c = (byte *)(pbVar1);
  local_48 = (byte *)(local_78);
  local_78 = (byte *)(pbVar19);
  local_44 = (byte *)(local_74);
  local_74 = (byte *)(pbVar6);
  if (bVar31) {
    pbVar10 = (byte *)(pbVar1 + 1);
    pbVar29 = (byte *)(pbVar19 + (1 - (int)pbVar10));
    pbVar6 = (byte *)((byte *)(1U - (int)pbVar10 & 3));
    if (pbVar29 <= pbVar6) {
      pbVar6 = (byte *)(pbVar29);
    }
    if (pbVar29 < (byte *)0x5) {
      pbVar6 = (byte *)(pbVar29);
    }
    if (pbVar6 == (byte *)0x0) {
      pbVar11 = (byte *)(pbVar1);
LAB_00083ca2:
      uVar9 = ((int)pbVar29 - (int)pbVar6) - 4U >> 2;
      iVar27 = (uVar9 + 1) * 4;
      if ((byte *)0x2 < pbVar19 + (-(int)pbVar6 - (int)pbVar10)) {
        puVar16 = (uint *)((uint *)(pbVar1 + (int)pbVar6));
        if (uVar9 - 8 < 0xfffffff6 || uVar9 == 0xfffffffe) {
          uVar23 = (uVar9 - 8 & 0xfffffff8) + 8;
          uVar25 = 0;
          puVar2 = (uint *)(puVar16 + 8);
          puVar3 = (uint *)(puVar16 + 8);
          do {
            puVar7 = (uint *)(puVar3);
            puVar16 = (uint *)(puVar2);
            uVar25 = uVar25 + 8;
            HintPreloadData(puVar7 + 0x11);
            puVar16[-8] = puVar7[-8] & 0x2020202;
            puVar16[-7] = puVar7[-7] & 0x2020202;
            puVar16[-6] = puVar7[-6] & 0x2020202;
            puVar16[-5] = puVar7[-5] & 0x2020202;
            puVar16[-4] = puVar7[-4] & 0x2020202;
            puVar16[-3] = puVar7[-3] & 0x2020202;
            puVar16[-2] = puVar7[-2] & 0x2020202;
            puVar16[-1] = puVar7[-1] & 0x2020202;
            puVar2 = (uint *)(puVar16 + 8);
            puVar3 = (uint *)(puVar7 + 8);
          } while (uVar25 != uVar23);
        }
        else {
          uVar23 = 0;
          puVar7 = (uint *)(puVar16);
        }
        puVar7 = (uint *)(puVar7 + -1);
        do {
          puVar7 = (uint *)(puVar7 + 1);
          uVar23 = uVar23 + 1;
          *puVar16 = *puVar7 & 0x2020202;
          puVar16 = (uint *)(puVar16 + 1);
        } while (uVar23 < uVar9 + 1);
        pbVar11 = (byte *)(pbVar11 + iVar27);
        if (iVar27 == (int)pbVar29 - (int)pbVar6) goto LAB_00083d94;
      }
      *pbVar11 = *pbVar11 & 2;
      if ((pbVar19 != pbVar11 + 1) && (pbVar11[1] = pbVar11[1] & 2, pbVar19 != pbVar11 + 2)) {
        pbVar11[2] = pbVar11[2] & 2;
      }
    }
    else {
      *pbVar1 = *pbVar1 & 2;
      pbVar11 = (byte *)(pbVar10);
      if (pbVar6 != (byte *)0x1) {
        pbVar11 = (byte *)(pbVar1 + 2);
        pbVar1[1] = pbVar1[1] & 2;
        if (pbVar6 != (byte *)0x2) {
          pbVar11 = (byte *)(pbVar1 + 3);
          if (pbVar6 == (byte *)0x4) {
            pbVar11 = (byte *)(pbVar1 + 4);
          }
          pbVar1[2] = pbVar1[2] & 2;
          if (pbVar6 == (byte *)0x4) {
            pbVar1[3] = pbVar1[3] & 2;
          }
        }
      }
      if (pbVar6 != pbVar29) goto LAB_00083ca2;
    }
LAB_00083d94:
    pbVar19 = (byte *)(pbVar1);
  }
  FUN_00096e84((int)((int)pbVar19),(int)(iVar17),(int)(iVar22),(uint)(uVar14),(uint)(uVar15),(char)('\0'),(char)(-1));
  local_70 = (uint *)((uint *)0x0);
  local_6c = (uint *)((uint *)0x0);
  pfVar20 = (float *)((float *)*param_4);
  pfVar24 = (float *)((float *)param_4[1]);
  local_68 = (uint *)((uint *)0x0);
  if (pfVar20 == pfVar24) {
LAB_00084152:
    local_84 = uVar14;
    local_80 = uVar15;
    FUN_0001b80e((int *)((int *)&local_70),(undefined4 *)(&local_84));
  }
  else {
    while( true ) {
      HintPreloadData(pfVar20 + 9);
      local_84 = (uint)(*pfVar20 / fVar35 + fVar36);
      local_80 = (uint)(-pfVar20[1] / fVar35 + fVar37);
      if (local_6c == local_68) {
        FUN_0001b80e((int *)((int *)&local_70),(undefined4 *)(&local_84));
      }
      else {
        if (local_6c != (uint *)0x0) {
          *local_6c = local_84;
          local_6c[1] = local_80;
        }
        local_6c = (uint *)(local_6c + 2);
      }
      if (pfVar20 + 2 == pfVar24) break;
      pfVar20 = (float *)(pfVar20 + 2);
    }
    if (local_70 == local_6c) {
      if (local_6c == local_68) goto LAB_00084152;
      if (local_6c != (uint *)0x0) {
        *local_6c = uVar14;
        local_6c[1] = uVar15;
      }
      local_6c = (uint *)(local_6c + 2);
      local_84 = uVar14;
      local_80 = uVar15;
    }
  }
  if (0 < iVar22) {
    iVar27 = 0;
    local_cc = 0;
    local_c8 = -0x80000000;
    do {
      if (0 < iVar17) {
        iVar28 = 0;
LAB_00083e74:
        do {
          if (local_7c[iVar28 + local_cc] == 0xff) {
            if (local_6c == local_70) {
              iVar18 = 0;
            }
            else {
              puVar7 = (uint *)(local_6c + -6);
              puVar16 = (uint *)(local_70 + 2);
              bVar32 = puVar16 <= puVar7;
              bVar31 = puVar7 == puVar16;
              if (bVar32 && !bVar31) {
                bVar32 = (uint *)0x16 < local_6c;
                bVar31 = local_6c == (uint *)&DAT_00000017;
              }
              if (bVar32 && !bVar31) {
                iVar18 = 0;
                puVar16 = (uint *)(local_70);
                do {
                  puVar2 = (uint *)(puVar16);
                  HintPreloadData(puVar2 + 0x27);
                  iVar5 = (iVar28 - *puVar2) * (iVar28 - *puVar2) +
                          (iVar27 - puVar2[1]) * (iVar27 - puVar2[1]);
                  iVar26 = (iVar27 - puVar2[3]) * (iVar27 - puVar2[3]) +
                           (iVar28 - puVar2[2]) * (iVar28 - puVar2[2]);
                  iVar30 = (iVar27 - puVar2[5]) * (iVar27 - puVar2[5]) +
                           (iVar28 - puVar2[4]) * (iVar28 - puVar2[4]);
                  iVar12 = (iVar27 - puVar2[7]) * (iVar27 - puVar2[7]) +
                           (iVar28 - puVar2[6]) * (iVar28 - puVar2[6]);
                  if (iVar5 < iVar26) {
                    iVar5 = iVar26;
                  }
                  if (iVar5 < iVar30) {
                    iVar5 = iVar30;
                  }
                  if (iVar5 < iVar12) {
                    iVar5 = iVar12;
                  }
                  if (iVar18 < iVar5) {
                    iVar18 = iVar5;
                  }
                  puVar16 = (uint *)(puVar2 + 8);
                } while (puVar2 + 10 < puVar7);
                puVar7 = (uint *)(puVar2 + 8);
                puVar16 = (uint *)(puVar2 + 10);
              }
              else {
                iVar18 = 0;
                puVar7 = (uint *)(local_70);
              }
              while( true ) {
                iVar5 = (iVar27 - puVar7[1]) * (iVar27 - puVar7[1]) +
                        (iVar28 - *puVar7) * (iVar28 - *puVar7);
                if (iVar18 < iVar5) {
                  iVar18 = iVar5;
                }
                if (local_6c == puVar16) break;
                puVar7 = (uint *)(puVar16);
                puVar16 = (uint *)(puVar16 + 2);
              }
            }
            if (iVar18 < (int)((5.0 / fVar35) * (5.0 / fVar35))) {
              uVar15 = (uint)local_c0 ^ 1;
              if (local_c8 < iVar18) {
                uVar15 = uVar15 | 1;
              }
              if ((uVar15 & 0xff) == 0) {
                iVar28 = iVar28 + 1;
                local_c0 = (byte *)((byte *)0x1);
                if (iVar17 == iVar28) break;
                goto LAB_00083e74;
              }
              puVar8 = (undefined1 *)(FUN_00030b88());
              fVar36 = BITCAST(float, VCVT_S32_TO_F32(iVar34 - iVar27,(byte)(in_fpscr >> 0x16) & 3));
              fVar33 = BITCAST(float, VCVT_S32_TO_F32(iVar28 - iVar13,(byte)(in_fpscr >> 0x16) & 3));
              FUN_000b07ac((undefined4)(fVar33 * fVar35),(undefined4)(fVar36 * fVar35),(int)((int)puVar8));
              if (extraout_r0 != (byte *)0x0) {
                local_bc = iVar28;
                local_b8 = iVar27;
                local_c8 = iVar18;
                local_c0 = (byte *)(extraout_r0);
              }
            }
          }
          iVar28 = iVar28 + 1;
        } while (iVar17 != iVar28);
      }
      iVar27 = iVar27 + 1;
      local_cc = local_cc + iVar17;
    } while (iVar22 != iVar27);
    if (local_c0 != (byte *)0x0) {
      fVar33 = BITCAST(float, VCVT_S32_TO_F32(local_bc - iVar13,(byte)(in_fpscr >> 0x16) & 3));
      fVar36 = BITCAST(float, VCVT_S32_TO_F32(iVar34 - local_b8,(byte)(in_fpscr >> 0x16) & 3));
      *param_5 = fVar33 * fVar35;
      param_5[1] = fVar36 * fVar35;
      ceres_24f8a8((undefined4 *)(&local_84),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x36c5)
                  );
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_84)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"  get remote corner ",0x14);
      poVar4 = (ostream *)(std__ostream___M_insert_double((double)*param_5));
      std____ostream_insert_char_std__char_traits_char(poVar4,",",1);
      std__ostream___M_insert_double((double)param_5[1]);
      uVar21 = 0;
      ceres_24ff84((undefined4 *)(&local_84));
      goto LAB_00084000;
    }
  }
  ceres_24f8a8((undefined4 *)(auStack_8c),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x36c0));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_8c)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"  no remote found",0x11);
  uVar21 = 0xffffffff;
  ceres_24ff84((undefined4 *)(auStack_8c));
LAB_00084000:
  if (local_70 != (uint *)0x0) {
    operator_delete(local_70);
  }
  if (local_4c != (byte *)0x0) {
    operator_delete(local_4c);
  }
  if (local_7c != (byte *)0x0) {
    operator_delete(local_7c);
  }
  return uVar21;
}

