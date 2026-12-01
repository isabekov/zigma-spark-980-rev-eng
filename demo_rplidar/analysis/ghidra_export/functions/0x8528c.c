
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

float FUN_0008528c(undefined4 param_1,int *param_2,int *param_3)

{
  undefined1 *puVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  ostream *poVar6;
  void *pvVar7;
  byte *pbVar8;
  char cVar9;
  char *extraout_r2;
  char *pcVar10;
  uint uVar11;
  char *extraout_r2_00;
  char *extraout_r2_01;
  byte bVar12;
  float *pfVar13;
  char *pcVar14;
  undefined1 *puVar15;
  char *pcVar16;
  int iVar17;
  char *pcVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  char *pcVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  byte *pbVar30;
  short *psVar31;
  int iVar32;
  char *pcVar33;
  int iVar34;
  char *pcVar35;
  bool bVar36;
  bool bVar37;
  uint in_fpscr;
  float fVar38;
  float fVar39;
  int iVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  char *local_13c;
  undefined4 auStack_ec [2];
  char *local_e4;
  char *local_e0;
  char *local_dc;
  void *local_d8;
  undefined1 *local_d4;
  undefined1 *local_d0;
  byte *local_cc;
  undefined1 *local_c8;
  undefined1 *local_c4;
  void *local_c0;
  void *local_bc;
  char *local_b4;
  char *local_b0;
  undefined4 local_ac;
  void *local_a8;
  undefined4 *local_a4;
  undefined4 *local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  void *local_94;
  uint local_90;
  void *local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  int local_78;
  char *local_74;
  char *local_70;
  char *local_6c;
  char *local_68;
  float local_64;
  float local_60;
  char *local_5c;
  int local_58;
  char *local_54;
  char *local_50;
  char *local_4c;
  undefined1 *local_48;
  undefined1 *local_44;
  
  ceres_24f8a8((undefined4 *)(&local_64),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
               (undefined4)(0x2577));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_64)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"get_uncovered_area in (",0x17);
  poVar6 = (ostream *)(std__ostream___M_insert_double((double)*(float *)*param_3));
  std____ostream_insert_char_std__char_traits_char(poVar6,",",1);
  poVar6 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(*param_3 + 4)));
  std____ostream_insert_char_std__char_traits_char(poVar6,")[",2);
  poVar6 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(*param_3 + 8)));
  std____ostream_insert_char_std__char_traits_char(poVar6,",",1);
  poVar6 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(*param_3 + 0xc)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"]",1);
  ceres_24ff84((undefined4 *)(&local_64));
  if ((param_2[0xd] == 0) && (param_2[0xe] == 0)) {
    ceres_24f8a8((undefined4 *)(&local_64),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2579));
    poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_64)));
    std__operator(poVar6,"get_uncovered_area, map invalid");
    ceres_24ff84((undefined4 *)(&local_64));
    return 0.0;
  }
  fVar38 = FUN_000a2ae0();
  pfVar13 = (float *)((float *)*param_3);
  fVar43 = BITCAST(float, param_2[0xf]);
  iVar29 = param_2[0xd];
  pcVar14 = (char *)((char *)param_2[0xe]);
  FUN_00063a80(*pfVar13,pfVar13[1],pfVar13[2],pfVar13[3],pfVar13[4],pfVar13[5],(int *)((int *)&local_64),
               (undefined4)(param_1),(int)((int)param_2));
  fVar41 = local_60;
  fVar39 = local_64;
  ceres_24f8a8((undefined4 *)(&local_64),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
               (undefined4)(0x2599));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_64)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"  box(",6);
  puVar15 = (undefined1 *)(local_48);
  if (local_58 <= (int)local_48) {
    puVar15 = (undefined1 *)((undefined1 *)local_58);
  }
  poVar6 = (ostream *)((ostream *)std__ostream__operator(poVar6,(int)puVar15));
  std____ostream_insert_char_std__char_traits_char(poVar6,",",1);
  pcVar10 = (char *)(local_4c);
  if ((int)local_5c <= (int)local_4c) {
    pcVar10 = (char *)(local_5c);
  }
  poVar6 = (ostream *)((ostream *)std__ostream__operator(poVar6,(int)pcVar10));
  std____ostream_insert_char_std__char_traits_char(poVar6,")(",2);
  pcVar23 = (char *)((char *)local_58);
  if (local_58 < (int)local_50) {
    pcVar23 = (char *)(local_50);
  }
  poVar6 = (ostream *)((ostream *)std__ostream__operator(poVar6,(int)pcVar23));
  std____ostream_insert_char_std__char_traits_char(poVar6,",",1);
  pcVar35 = (char *)(local_5c);
  if ((int)local_5c < (int)local_54) {
    pcVar35 = (char *)(local_54);
  }
  poVar6 = (ostream *)((ostream *)std__ostream__operator(poVar6,(int)pcVar35));
  std__operator(poVar6,")");
  pcVar16 = (char *)(pcVar35 + (1 - (int)pcVar10));
  iVar17 = ((int)pcVar23 - (int)puVar15) + 1;
  ceres_24ff84((undefined4 *)(&local_64));
  local_e4 = (char *)((char *)0x0);
  local_e0 = (char *)((char *)0x0);
  local_dc = (char *)((char *)0x0);
  local_d8 = (void *)((void *)0x0);
  local_d4 = (undefined1 *)((undefined1 *)0x0);
  local_d0 = (undefined1 *)((undefined1 *)0x0);
  local_cc = (byte *)((byte *)0x0);
  local_c8 = (undefined1 *)((undefined1 *)0x0);
  local_c4 = (undefined1 *)((undefined1 *)0x0);
  FUN_0002daec((undefined4 *)(&local_e4),(uint)((int)pcVar16 * iVar17));
  if ((int)pcVar10 <= (int)pcVar35) {
    iVar32 = iVar29 * (int)pcVar10;
    pcVar18 = (char *)(pcVar10);
    pcVar33 = (char *)(pcVar10);
    do {
      if ((int)puVar15 <= (int)pcVar23) {
        bVar37 = pcVar33 == (char *)0x0;
        if (-1 < (int)pcVar33) {
          bVar37 = pcVar14 == pcVar33;
        }
        iVar24 = (int)puVar15;
        if (!bVar37 && (-1 < (int)pcVar33 && (int)pcVar33 <= (int)pcVar14)) {
          do {
            bVar36 = -1 < iVar24;
            bVar37 = iVar24 == 0;
            if (bVar36) {
              bVar37 = iVar29 == iVar24;
            }
            if (!bVar37 && (bVar36 && iVar24 <= iVar29)) {
              pcVar18 = (char *)((char *)0x1);
            }
            if (bVar37 || (!bVar36 || iVar29 < iVar24)) {
              pcVar18 = (char *)((char *)0x0);
            }
            if (!bVar37 && (bVar36 && iVar24 <= iVar29)) {
              if (local_e0 != local_dc) {
                pcVar18 = (char *)((char *)(uint)*(byte *)(param_2[3] + iVar24 + iVar32));
                goto joined_r0x000855fa;
              }
              FUN_00033be4((int *)((int *)&local_e4),(undefined1 *)((undefined1 *)(param_2[3] + iVar24 + iVar32)));
              pcVar18 = (char *)(extraout_r2_00);
            }
            else {
              local_64 = BITCAST(float, CONCAT31(local_64._1_3_,(char)pcVar18));
              if (local_e0 == local_dc) {
                FUN_00033be4((int *)((int *)&local_e4),(undefined1 *)((undefined1 *)&local_64));
                pcVar18 = (char *)(extraout_r2_01);
              }
              else {
joined_r0x000855fa:
                if (local_e0 != (char *)0x0) {
                  *local_e0 = (char)pcVar18;
                }
                local_e0 = (char *)(local_e0 + 1);
              }
            }
            iVar24 = iVar24 + 1;
          } while (iVar24 <= (int)pcVar23);
        }
        else {
          do {
            while (local_64 = BITCAST(float, (BITCAST(uint, local_64) & 0xffffff00)), local_dc == local_e0) {
              FUN_00033be4((int *)((int *)&local_e4),(undefined1 *)((undefined1 *)&local_64));
              iVar24 = iVar24 + 1;
              pcVar18 = (char *)(extraout_r2);
              if ((int)pcVar23 < iVar24) goto LAB_000854c4;
            }
            if (local_e0 != (char *)0x0) {
              *local_e0 = '\0';
            }
            iVar24 = iVar24 + 1;
            local_e0 = (char *)(local_e0 + 1);
            pcVar18 = (char *)(local_dc);
          } while (iVar24 <= (int)pcVar23);
        }
      }
LAB_000854c4:
      pcVar33 = (char *)(pcVar33 + 1);
      iVar32 = iVar32 + iVar29;
    } while ((int)pcVar33 <= (int)pcVar35);
  }
  iVar40 = (int)((fVar38 / 1000.0) / fVar43);
  iVar24 = iVar40 * 2;
  iVar32 = iVar17 + iVar24;
  pcVar18 = (char *)(pcVar16 + iVar24);
  uVar19 = (int)pcVar18 * iVar32;
  FUN_0002daec((undefined4 *)(&local_d8),(uint)(uVar19));
  FUN_0002daec((undefined4 *)(&local_cc),(uint)(uVar19));
  local_13c = (char *)(pcVar10 + -iVar40);
  if ((int)local_13c <= (int)(pcVar35 + iVar40)) {
    iVar34 = iVar29 * (int)local_13c;
    iVar28 = (int)pcVar23 + iVar40;
    do {
      if ((int)puVar15 - iVar40 <= iVar28) {
        bVar36 = -1 < (int)local_13c;
        bVar37 = local_13c == (char *)0x0;
        if (bVar36) {
          bVar37 = pcVar14 == local_13c;
        }
        pcVar33 = (char *)(local_13c);
        if (!bVar37 && (bVar36 && (int)local_13c <= (int)pcVar14)) {
          pcVar33 = (char *)((char *)0x1);
        }
        if (bVar37 || (!bVar36 || (int)pcVar14 < (int)local_13c)) {
          pcVar33 = (char *)((char *)0x0);
        }
        iVar25 = (int)puVar15 - iVar40;
        do {
          while( true ) {
            bVar37 = iVar25 == 0;
            if (-1 < iVar25) {
              bVar37 = iVar29 == iVar25;
            }
            if ((!(!bVar37 && (-1 < iVar25 && iVar25 <= iVar29))) || (pcVar33 == (char *)0x0))
            break;
            iVar26 = iVar25 + iVar34;
            if (local_d4 == local_d0) {
              FUN_00033be4((int *)((int *)&local_d8),(undefined1 *)((undefined1 *)(param_2[3] + iVar26)));
            }
            else {
              if (local_d4 != (undefined1 *)0x0) {
                *local_d4 = *(undefined1 *)(param_2[3] + iVar26);
              }
              local_d4 = (undefined1 *)(local_d4 + 1);
            }
            pfVar13 = (float *)((float *)(*param_2 + iVar26));
            if (local_c8 == local_c4) goto LAB_000856aa;
            if (local_c8 != (undefined1 *)0x0) {
              *local_c8 = *(undefined1 *)(*param_2 + iVar26);
            }
LAB_0008559c:
            iVar25 = iVar25 + 1;
            local_c8 = (undefined1 *)(local_c8 + 1);
            if (iVar28 < iVar25) goto LAB_000856b8;
          }
          local_64 = BITCAST(float, (BITCAST(uint, local_64) & 0xffffff00));
          if (local_d4 == local_d0) {
            FUN_00033be4((int *)((int *)&local_d8),(undefined1 *)((undefined1 *)&local_64));
          }
          else {
            if (local_d4 != (undefined1 *)0x0) {
              *local_d4 = 0;
            }
            local_d4 = (undefined1 *)(local_d4 + 1);
          }
          local_64 = BITCAST(float, CONCAT31(local_64._1_3_,0x80));
          if (local_c8 != local_c4) {
            if (local_c8 != (undefined1 *)0x0) {
              *local_c8 = 0x80;
            }
            goto LAB_0008559c;
          }
          pfVar13 = (float *)(&local_64);
LAB_000856aa:
          FUN_00033be4((int *)((int *)&local_cc),(undefined1 *)((undefined1 *)pfVar13));
          iVar25 = iVar25 + 1;
        } while (iVar25 <= iVar28);
      }
LAB_000856b8:
      iVar34 = iVar34 + iVar29;
      local_13c = (char *)(local_13c + 1);
    } while ((int)local_13c <= (int)(pcVar35 + iVar40));
  }
  uVar20 = local_58 - (int)puVar15;
  uVar21 = (int)local_5c - (int)pcVar10;
  FUN_0002d528((undefined4 *)(&local_c0),(int *)((int *)&local_e4));
  local_88 = BITCAST(float, param_2[0xf]);
  local_64 = BITCAST(float, VCVT_S32_TO_F32(uVar20,(byte)(in_fpscr >> 0x16) & 3));
  local_84 = 1.0 / local_88;
  local_60 = BITCAST(float, VCVT_S32_TO_F32(uVar21,(byte)(in_fpscr >> 0x16) & 3));
  local_64 = local_64 * local_88;
  local_60 = local_60 * local_88;
  local_70 = (char *)(local_e4);
  local_6c = (char *)(local_e0);
  local_68 = (char *)(local_dc);
  local_80 = 0.0;
  local_7c = 0.0;
  local_e4 = (char *)((char *)0x0);
  local_e0 = (char *)((char *)0x0);
  local_dc = (char *)((char *)0x0);
  local_78 = iVar17;
  local_74 = (char *)(pcVar16);
  fVar38 = FUN_000a2ae0();
  local_9c = (void *)((void *)((uint)local_9c & 0xffffff00));
  FUN_0006aec8(fVar38 / 2000.0,(int)((int)&local_88),(float *)(&local_64),(undefined1 *)((undefined1 *)&local_9c));
  iVar29 = *param_3;
  if (0x23 < (uint)(param_3[1] - iVar29)) {
    fVar38 = *(float *)(iVar29 + 0x18);
    uVar22 = in_fpscr & 0xfffffff | (uint)(fVar38 < 0.0) << 0x1f | (uint)(fVar38 == 0.0) << 0x1e;
    in_fpscr = uVar22 | (uint)NAN(fVar38) << 0x1c;
    bVar12 = (byte)(uVar22 >> 0x18);
    if (!(bool)(bVar12 >> 6 & 1) && bVar12 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar38 = BITCAST(float, VCVT_S32_TO_F32(fVar39,(byte)(in_fpscr >> 0x16) & 3));
      fVar42 = BITCAST(float, VCVT_S32_TO_F32(fVar41,(byte)(in_fpscr >> 0x16) & 3));
      fVar39 = BITCAST(float, VCVT_S32_TO_F32(pcVar10,(byte)(in_fpscr >> 0x16) & 3));
      fVar41 = BITCAST(float, VCVT_S32_TO_F32(puVar15,(byte)(in_fpscr >> 0x16) & 3));
      local_9c = (void *)((void *)CONCAT31(local_9c._1_3_,0x20));
      fVar41 = BITCAST(float, VCVT_S32_TO_F32((int)((*(float *)(iVar29 + 0x1c) / fVar43 + fVar42) -
                                               fVar41),(byte)(in_fpscr >> 0x16) & 3));
      fVar39 = BITCAST(float, VCVT_S32_TO_F32((int)((-*(float *)(iVar29 + 0x20) / fVar43 + fVar38) -
                                               fVar39),(byte)(in_fpscr >> 0x16) & 3));
      local_64 = (fVar41 - local_80) * local_88;
      local_60 = (fVar39 - local_7c) * local_88;
      FUN_0006aec8(0.5,(int)((int)&local_88),(float *)(&local_64),(undefined1 *)((undefined1 *)&local_9c));
    }
  }
  pcVar35 = (char *)(local_68);
  pcVar10 = (char *)(local_6c);
  pcVar14 = (char *)(local_70);
  local_64 = BITCAST(float, param_2[0xf]);
  local_60 = 1.0 / local_64;
  local_70 = (char *)(local_e4);
  local_e4 = (char *)(pcVar14);
  local_6c = (char *)(local_e0);
  local_68 = (char *)(local_dc);
  local_a8 = (void *)((void *)CONCAT31(local_a8._1_3_,10));
  local_dc = (char *)(pcVar35);
  local_4c = (char *)(local_d8);
  local_e0 = (char *)(pcVar10);
  local_9c = (void *)((void *)CONCAT31(local_9c._1_3_,2));
  local_48 = (undefined1 *)(local_d4);
  local_44 = (undefined1 *)(local_d0);
  local_d8 = (void *)((void *)0x0);
  local_5c = (char *)((char *)0x0);
  local_58 = 0;
  local_d4 = (undefined1 *)((undefined1 *)0x0);
  local_d0 = (undefined1 *)((undefined1 *)0x0);
  local_54 = (char *)((char *)iVar32);
  local_50 = (char *)(pcVar18);
  FUN_00081a58(local_64 + local_64,(int)((int)&local_64),(byte *)((byte *)&local_a8),(byte *)((byte *)&local_9c));
  puVar5 = (undefined1 *)(local_48);
  puVar4 = (undefined1 *)(local_c4);
  puVar3 = (undefined1 *)(local_c8);
  pbVar2 = (byte *)(local_cc);
  puVar1 = (undefined1 *)(local_d0);
  pvVar7 = (void *)(local_d8);
  pcVar14 = (char *)((char *)0x0);
  local_d0 = (undefined1 *)(local_44);
  local_d8 = (void *)(local_4c);
  local_4c = (char *)(pvVar7);
  local_48 = (undefined1 *)(local_d4);
  local_d4 = (undefined1 *)(puVar5);
  fVar41 = (1.0 / BITCAST(float, param_2[0xf])) * BITCAST(float, param_2[0xf]);
  local_44 = (undefined1 *)(puVar1);
  local_cc = (byte *)((byte *)0x0);
  local_c8 = (undefined1 *)((undefined1 *)0x0);
  local_c4 = (undefined1 *)((undefined1 *)0x0);
  fVar39 = ceilf(fVar41);
  iVar29 = (int)fVar39;
  local_a8 = (void *)((void *)0x0);
  local_a4 = (undefined4 *)((undefined4 *)0x0);
  local_a0 = (undefined4 *)((undefined4 *)0x0);
  if (0 < (int)pcVar18) {
    pbVar30 = (byte *)(pbVar2);
    do {
      if (0 < iVar32) {
        iVar28 = 0;
        pbVar8 = (byte *)(pbVar30);
        do {
          while( true ) {
            if (*pbVar8 < 0x7b) break;
LAB_00085866:
            iVar28 = iVar28 + 1;
            pbVar8 = (byte *)(pbVar8 + 1);
            if (iVar32 == iVar28) goto LAB_000858a2;
          }
          local_9c = (void *)((void *)CONCAT22((short)pcVar14,(short)iVar28));
          local_98 = CONCAT31(local_98._1_3_,*pbVar8);
          if (local_a4 == local_a0) {
            FUN_00035ec8((int *)((int *)&local_a8),(undefined4 *)(&local_9c));
            goto LAB_00085866;
          }
          if (local_a4 != (undefined4 *)0x0) {
            *local_a4 = local_9c;
            *(undefined2 *)(local_a4 + 1) = (undefined2)local_98;
          }
          iVar28 = iVar28 + 1;
          local_a4 = (undefined4 *)((undefined4 *)((int)local_a4 + 6));
          pbVar8 = (byte *)(pbVar8 + 1);
        } while (iVar32 != iVar28);
      }
LAB_000858a2:
      pcVar14 = (char *)(pcVar14 + 1);
      pbVar30 = (byte *)(pbVar30 + iVar32);
    } while (pcVar18 != pcVar14);
  }
  local_9c = (void *)((void *)0x0);
  local_98 = 0;
  local_94 = (void *)((void *)0x0);
  local_90 = 0;
  local_8c = (void *)((void *)0x0);
  uVar27 = (uVar19 + 0x1f >> 5) * 4;
  pvVar7 = (void *)(operator_new(uVar27));
  uVar22 = uVar19 & ~((int)uVar19 >> 0x20);
  if ((int)uVar19 < 0) {
    uVar22 = uVar19 + 0x1f;
  }
  local_90 = uVar19 & 0x1f;
  if (-1 < (int)-uVar19) {
    local_90 = -(-uVar19 & 0x1f);
  }
  local_8c = (void *)((void *)((int)pvVar7 + uVar27));
  local_94 = (void *)((void *)((int)pvVar7 + ((int)uVar22 >> 5) * 4));
  local_98 = 0;
  if ((int)local_90 < 0) {
    local_90 = local_90 + 0x20;
    local_94 = (void *)((void *)((int)local_94 + -4));
  }
  local_9c = (void *)(pvVar7);
  if (pvVar7 != local_8c) {
    memset(pvVar7,0,uVar27);
  }
  iVar28 = (int)local_a4 - (int)local_a8;
  if ((iVar28 >> 1) * -0x55555555 != 0) {
    local_13c = (char *)((char *)0x0);
    do {
      psVar31 = (short *)((short *)((int)local_a8 + (int)local_13c * 6));
      iVar34 = (int)*(short *)((int)local_a8 + (int)local_13c * 6);
      iVar25 = (int)psVar31[1];
      uVar19 = iVar34 - iVar29;
      iVar34 = iVar34 + iVar29;
      uVar19 = uVar19 & ~((int)uVar19 >> 0x1f);
      pcVar14 = (char *)((char *)(iVar25 - iVar29 & ~(iVar25 - iVar29 >> 0x1f)));
      if (iVar32 + -1 <= iVar34) {
        iVar34 = iVar32 + -1;
      }
      pcVar10 = (char *)((char *)(iVar29 + iVar25));
      if ((int)(pcVar18 + -1) <= iVar29 + iVar25) {
        pcVar10 = (char *)(pcVar18 + -1);
      }
      if ((int)pcVar14 <= (int)pcVar10) {
        iVar28 = iVar32 * (int)pcVar14;
        while( true ) {
          if ((int)uVar19 <= iVar34) {
            uVar22 = uVar19;
            do {
              if ((int)((uVar22 - (int)*psVar31) * (uVar22 - (int)*psVar31) +
                       ((int)pcVar14 - iVar25) * ((int)pcVar14 - iVar25)) <=
                  (int)(longlong)(fVar41 * fVar41 + 0.5)) {
                uVar27 = iVar28 + uVar22 >> 5;
                uVar11 = 1 << (iVar28 + uVar22 & 0x1f);
                if ((uVar11 & *(uint *)((int)pvVar7 + uVar27 * 4)) == 0) {
                  pbVar2[uVar22 + iVar28] = 0x7a;
                  *(uint *)((int)local_9c + uVar27 * 4) =
                       uVar11 | *(uint *)((int)local_9c + uVar27 * 4);
                  pvVar7 = (void *)(local_9c);
                }
              }
              uVar22 = uVar22 + 1;
            } while (uVar22 != iVar34 + 1U);
          }
          pcVar14 = (char *)(pcVar14 + 1);
          iVar28 = iVar28 + iVar32;
          if (pcVar14 == pcVar10 + 1) break;
          iVar25 = (int)psVar31[1];
        }
        iVar28 = (int)local_a4 - (int)local_a8;
      }
      local_13c = (char *)((char *)((int)local_13c + 1));
    } while (local_13c < (uint)((iVar28 >> 1) * -0x55555555));
    if (pvVar7 == (void *)0x0) goto LAB_00085a54;
  }
  operator_delete(pvVar7);
LAB_00085a54:
  if (local_a8 != (void *)0x0) {
    operator_delete(local_a8);
  }
  pbVar30 = (byte *)(local_cc);
  if ((0 < (int)pcVar16) && (0 < iVar17)) {
    pcVar14 = (char *)((char *)0x0);
    iVar40 = iVar32 * iVar40 + iVar40;
    iVar29 = iVar17;
    do {
      iVar32 = ~((int)pcVar23 - (int)puVar15) + iVar29;
      do {
        while( true ) {
          iVar28 = iVar40 + iVar32;
          pbVar8 = (byte *)((byte *)(local_e4 + iVar32));
          bVar12 = local_e4[iVar32];
          if ((*(byte *)((int)local_d8 + iVar28) & 10) == 0) break;
          if (bVar12 != 1) {
            if (pbVar2[iVar28] < 0x7b) goto LAB_00085ac4;
            break;
          }
          *pbVar8 = 0x21;
          if (((*(byte *)((int)local_d8 + iVar28) & 10) != 0) && (pbVar2[iVar28] < 0x7b)) {
            bVar12 = 0x21;
LAB_00085ac4:
            bVar12 = bVar12 | 2;
            *pbVar8 = bVar12;
            break;
          }
LAB_00085ad2:
          iVar32 = iVar32 + 1;
          *pbVar8 = 0x20;
          if (iVar29 == iVar32) goto LAB_00085ada;
        }
        if ((bVar12 & 0x2a) != 0) goto LAB_00085ad2;
        iVar32 = iVar32 + 1;
        *pbVar8 = 0;
      } while (iVar29 != iVar32);
LAB_00085ada:
      pcVar14 = (char *)(pcVar14 + 1);
      iVar29 = iVar29 + iVar17;
      iVar40 = iVar40 + iVar24;
    } while (pcVar14 != pcVar16);
  }
  local_cc = (byte *)(pbVar2);
  local_c8 = (undefined1 *)(puVar3);
  local_c4 = (undefined1 *)(puVar4);
  FUN_00096e84((int)((int)local_e4),(int)(iVar17),(int)((int)pcVar16),(uint)(uVar20),(uint)(uVar21),(char)('\0'),(char)(-1));
  FUN_0002d528((undefined4 *)(&local_b4),(int *)((int *)&local_c0));
  pcVar23 = (char *)(local_68);
  pcVar10 = (char *)(local_6c);
  pcVar14 = (char *)(local_70);
  if (local_c0 != local_bc) {
    uVar19 = 0;
    do {
      if (local_e4[uVar19] == -1) {
        if (*(char *)((int)local_c0 + uVar19) == '\0') {
          cVar9 = -1;
        }
        else {
          cVar9 = '\0';
        }
      }
      else {
        cVar9 = '\0';
      }
      local_b4[uVar19] = cVar9;
      uVar19 = uVar19 + 1;
    } while (uVar19 < (uint)((int)local_bc - (int)local_c0));
  }
  local_70 = (char *)(local_b4);
  local_6c = (char *)(local_b0);
  local_b4 = (char *)(pcVar14);
  local_b0 = (char *)(pcVar10);
  local_68 = (char *)((char *)local_ac);
  local_ac = pcVar23;
  local_a8 = (void *)((void *)((uint)local_a8 & 0xffffff00));
  local_9c = (void *)((void *)((uint)local_9c & 0xffffff00));
  FUN_00085018(local_88,(int)((int)&local_88),(char *)((char *)&local_a8),(undefined1 *)((undefined1 *)&local_9c));
  pcVar23 = (char *)(local_68);
  pcVar10 = (char *)(local_6c);
  pcVar14 = (char *)(local_70);
  local_70 = (char *)(local_b4);
  local_b4 = (char *)(pcVar14);
  local_6c = (char *)(local_b0);
  local_b0 = (char *)(pcVar10);
  local_68 = (char *)((char *)local_ac);
  local_ac = pcVar23;
  if (local_e0 == local_e4) {
    iVar29 = 0;
  }
  else {
    pcVar35 = (char *)(local_e0 + -0x1f);
    pcVar23 = (char *)(local_e4 + 1);
    bVar36 = pcVar23 <= pcVar35;
    bVar37 = pcVar35 == pcVar23;
    if (bVar36 && !bVar37) {
      bVar36 = &DAT_0000001d < local_e0;
      bVar37 = local_e0 == (char *)0x1e;
    }
    if (bVar36 && !bVar37) {
      iVar29 = 0;
      pcVar16 = (char *)(local_e4);
      do {
        pcVar18 = (char *)(pcVar16 + 0x20);
        pcVar23 = (char *)(pcVar16 + 0x21);
        if (*pcVar16 == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[1] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[2] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[3] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[4] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[5] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[6] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[7] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[8] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[9] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[10] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[0xb] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[0xc] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[0xd] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[0xe] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[0xf] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[0x10] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[0x11] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[0x12] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[0x13] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[0x14] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[0x15] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[0x16] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[0x17] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[0x18] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[0x19] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[0x1a] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[0x1b] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[0x1c] == -1) {
          iVar29 = iVar29 + 1;
        }
        HintPreloadData(pcVar16 + 0x22);
        if (pcVar16[0x1d] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[0x1e] == -1) {
          iVar29 = iVar29 + 1;
        }
        if (pcVar16[0x1f] == -1) {
          iVar29 = iVar29 + 1;
        }
        pcVar16 = (char *)(pcVar18);
      } while (pcVar23 < pcVar35);
    }
    else {
      iVar29 = 0;
      pcVar18 = (char *)(local_e4);
    }
    while( true ) {
      if (*pcVar18 == -1) {
        iVar29 = iVar29 + 1;
      }
      if (local_e0 == pcVar23) break;
      pcVar18 = (char *)(pcVar23);
      pcVar23 = (char *)(pcVar23 + 1);
    }
  }
  if (pcVar14 == pcVar10) {
    fVar39 = 0.0;
    iVar17 = 0;
  }
  else {
    pcVar35 = (char *)(pcVar10 + -0x1f);
    pcVar23 = (char *)(pcVar14 + 1);
    bVar36 = pcVar23 <= pcVar35;
    bVar37 = pcVar35 == pcVar23;
    if (bVar36 && !bVar37) {
      bVar36 = &DAT_0000001d < pcVar10;
      bVar37 = pcVar10 == (char *)0x1e;
    }
    if (bVar36 && !bVar37) {
      iVar17 = 0;
      do {
        pcVar16 = (char *)(pcVar14 + 0x20);
        pcVar23 = (char *)(pcVar14 + 0x21);
        if (*pcVar14 == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[1] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[2] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[3] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[4] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[5] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[6] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[7] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[8] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[9] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[10] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[0xb] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[0xc] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[0xd] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[0xe] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[0xf] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[0x10] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[0x11] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[0x12] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[0x13] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[0x14] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[0x15] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[0x16] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[0x17] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[0x18] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[0x19] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[0x1a] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[0x1b] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[0x1c] == -1) {
          iVar17 = iVar17 + 1;
        }
        HintPreloadData(pcVar14 + 0x22);
        if (pcVar14[0x1d] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[0x1e] == -1) {
          iVar17 = iVar17 + 1;
        }
        if (pcVar14[0x1f] == -1) {
          iVar17 = iVar17 + 1;
        }
        pcVar14 = (char *)(pcVar16);
      } while (pcVar23 < pcVar35);
    }
    else {
      iVar17 = 0;
      pcVar16 = (char *)(pcVar14);
    }
    while( true ) {
      if (*pcVar16 == -1) {
        iVar17 = iVar17 + 1;
      }
      if (pcVar10 == pcVar23) break;
      pcVar16 = (char *)(pcVar23);
      pcVar23 = (char *)(pcVar23 + 1);
    }
    fVar39 = BITCAST(float, VCVT_S32_TO_F32(iVar17,(byte)(in_fpscr >> 0x16) & 3));
  }
  fVar39 = BITCAST(float, param_2[0xf]) * fVar39 * BITCAST(float, param_2[0xf]);
  ceres_24f8a8((undefined4 *)(auStack_ec),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x25fd));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_ec)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"  unex=",7);
  poVar6 = (ostream *)((ostream *)std__ostream__operator(poVar6,iVar17));
  std____ostream_insert_char_std__char_traits_char(poVar6,"/",1);
  poVar6 = (ostream *)((ostream *)std__ostream__operator(poVar6,iVar29));
  std____ostream_insert_char_std__char_traits_char(poVar6,": ",2);
  std__ostream___M_insert_double((double)fVar39);
  ceres_24ff84((undefined4 *)(auStack_ec));
  if (local_b4 != (char *)0x0) {
    operator_delete(local_b4);
  }
  if (pbVar30 != (byte *)0x0) {
    operator_delete(pbVar30);
  }
  if (local_4c != (void *)0x0) {
    operator_delete(local_4c);
  }
  if (local_70 != (char *)0x0) {
    operator_delete(local_70);
  }
  if (local_c0 != (void *)0x0) {
    operator_delete(local_c0);
  }
  if (local_cc != (byte *)0x0) {
    operator_delete(local_cc);
  }
  if (local_d8 != (void *)0x0) {
    operator_delete(local_d8);
  }
  if (local_e4 == (char *)0x0) {
    return fVar39;
  }
  operator_delete(local_e4);
  return fVar39;
}

