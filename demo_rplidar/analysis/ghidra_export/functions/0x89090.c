/* REVIEW(float-cast): pcode has 23 int->float and 23 float->int reinterpret casts; rewrote 23 and 20 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00089090(undefined4 param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  byte *pbVar1;
  float fVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  char cVar6;
  undefined1 uVar7;
  byte bVar8;
  ostream *poVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  float *pfVar15;
  byte *pbVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  byte *pbVar22;
  float *pfVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  float *pfVar27;
  undefined1 *puVar28;
  undefined4 uVar29;
  byte *pbVar30;
  short *psVar31;
  void *pvVar32;
  int iVar33;
  byte *pbVar34;
  byte *pbVar35;
  int iVar36;
  uint uVar37;
  byte *pbVar38;
  byte *pbVar39;
  bool bVar40;
  bool bVar41;
  uint in_fpscr;
  float fVar42;
  double dVar43;
  double __y;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  int local_15c;
  uint local_150;
  byte *local_14c;
  int local_148;
  uint local_140;
  byte *local_134;
  int local_124;
  float local_e0;
  float local_dc;
  undefined4 auStack_d8 [2];
  undefined4 auStack_d0 [2];
  undefined4 auStack_c8 [2];
  byte *local_c0;
  byte *local_bc;
  undefined1 *local_b8;
  float *local_b4;
  float *local_b0;
  float *local_ac;
  float local_a8;
  float local_a4;
  void *local_9c;
  undefined4 *local_98;
  undefined4 *local_94;
  undefined4 local_90;
  float local_8c;
  float local_7c;
  float local_78;
  byte *local_74;
  float local_70;
  byte *local_6c;
  byte *local_68;
  byte *local_64;
  undefined1 *local_60;
  undefined1 *local_5c;
  
  ceres_24f8a8((undefined4 *)(&local_7c),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
               (undefined4)(0x20e7));
  poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_7c)));
  std____ostream_insert_char_std__char_traits_char(poVar9,"get near obstacle in (",0x16);
  poVar9 = (ostream *)(std__ostream___M_insert_double((double)*(float *)*param_4));
  std____ostream_insert_char_std__char_traits_char(poVar9,",",1);
  poVar9 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(*param_4 + 4)));
  std____ostream_insert_char_std__char_traits_char(poVar9,")[",2);
  poVar9 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(*param_4 + 8)));
  std____ostream_insert_char_std__char_traits_char(poVar9,",",1);
  poVar9 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(*param_4 + 0xc)));
  std____ostream_insert_char_std__char_traits_char(poVar9,"]",1);
  ceres_24ff84((undefined4 *)(&local_7c));
  uVar37 = param_2[0xd];
  param_5[1] = *param_5;
  if (uVar37 == 0) {
    local_124 = param_2[0xe];
    if (local_124 == 0) {
      ceres_24f8a8((undefined4 *)(&local_7c),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x20ea)
                  );
      poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_7c)));
      std__operator(poVar9,"find_near_obstacle, map invalid");
      ceres_24ff84((undefined4 *)(&local_7c));
      return 0xffffffff;
    }
  }
  else {
    local_124 = param_2[0xe];
  }
  pfVar15 = (float *)((float *)*param_4);
  fVar50 = BITCAST(float, param_2[0xf]);
  FUN_00063a80(*pfVar15,pfVar15[1],pfVar15[2],pfVar15[3],pfVar15[4],pfVar15[5],(int *)((int *)&local_7c),
               (undefined4)(param_1),(int)((int)param_2));
  puVar5 = (undefined1 *)(local_60);
  pbVar35 = (byte *)(local_64);
  pbVar4 = (byte *)(local_68);
  pbVar3 = (byte *)(local_6c);
  fVar2 = local_70;
  pbVar1 = (byte *)(local_74);
  fVar48 = local_78;
  fVar49 = local_7c;
  puVar28 = (undefined1 *)(local_60);
  if (BITCAST(int, local_70) <= (int)local_60) {
    puVar28 = (undefined1 *)(BITCAST(undefined1 *, local_70));
  }
  pbVar34 = (byte *)(local_68);
  if ((int)local_68 < BITCAST(int, local_70)) {
    pbVar34 = (byte *)(BITCAST(byte *, local_70));
  }
  pbVar39 = (byte *)(local_64);
  if ((int)local_74 <= (int)local_64) {
    pbVar39 = (byte *)(local_74);
  }
  pbVar16 = (byte *)(local_6c);
  if ((int)local_6c < (int)local_74) {
    pbVar16 = (byte *)(local_74);
  }
  iVar24 = ((int)pbVar34 - (int)puVar28) + 1;
  fVar51 = *(float *)(*param_4 + 0x24);
  pbVar17 = (byte *)(pbVar16 + (1 - (int)pbVar39));
  iVar18 = BITCAST(int, local_70) - (int)puVar28;
  ceres_24f8a8((undefined4 *)(&local_7c),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
               (undefined4)(0x2110));
  iVar19 = (int)local_74 - (int)pbVar39;
  poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_7c)));
  std____ostream_insert_char_std__char_traits_char(poVar9,"  box(",6);
  poVar9 = (ostream *)((ostream *)std__ostream__operator(poVar9,(int)puVar28));
  std____ostream_insert_char_std__char_traits_char(poVar9,",",1);
  poVar9 = (ostream *)((ostream *)std__ostream__operator(poVar9,(int)pbVar39));
  std____ostream_insert_char_std__char_traits_char(poVar9,")(",2);
  poVar9 = (ostream *)((ostream *)std__ostream__operator(poVar9,(int)pbVar34));
  std____ostream_insert_char_std__char_traits_char(poVar9,",",1);
  poVar9 = (ostream *)((ostream *)std__ostream__operator(poVar9,(int)pbVar16));
  std____ostream_insert_char_std__char_traits_char(poVar9,")",1);
  ceres_24ff84((undefined4 *)(&local_7c));
  puVar10 = (undefined1 *)(FUN_00029f14());
  cVar6 = FUN_0010551c((undefined1 *)(puVar10));
  local_c0 = (byte *)((byte *)0x0);
  local_bc = (byte *)((undefined1 *)0x0);
  local_b8 = (undefined1 *)((undefined1 *)0x0);
  FUN_0002daec((undefined4 *)(&local_c0),(uint)((int)pbVar17 * iVar24));
  if ((int)pbVar39 <= (int)pbVar16) {
    iVar33 = BITCAST(int, fVar49) - (int)pbVar39;
    local_15c = uVar37 * (int)pbVar39;
    local_134 = (byte *)(pbVar39);
    do {
      if ((int)puVar28 <= (int)pbVar34) {
        uVar20 = ~(uint)local_134 >> 0x1f;
        if (local_124 <= (int)local_134) {
          uVar20 = 0;
        }
        uVar25 = (uint)puVar28;
        do {
          while( true ) {
            bVar40 = uVar25 == 0;
            if ((int)uVar25 >= 0) {
              bVar40 = uVar37 == uVar25;
            }
            uVar21 = BITCAST(uint, local_7c) >> 8;
            local_7c = BITCAST(float, (BITCAST(uint, local_7c) & 0xffffff00));
            if ((bVar40 || ((int)uVar25 < 0 || (int)uVar37 < (int)uVar25)) || (uVar20 == 0)) break;
            bVar8 = *(byte *)(param_2[3] + uVar25 + local_15c);
            if ((bVar8 & 10) == 0) {
              uVar7 = 8;
            }
            else {
              uVar7 = 0xc;
              local_7c = BITCAST(float, CONCAT31((int3)uVar21,4));
              bVar8 = *(byte *)(param_2[3] + uVar25 + local_15c);
            }
            if ((int)((uint)bVar8 << 0x1f) < 0) {
              local_7c = BITCAST(float, CONCAT31(local_7c._1_3_,uVar7));
            }
            DataMemoryBarrier(0x1b);
            uVar21 = DAT_00480c40 & 1;
            if (((DAT_00480c40 & 1) == 0) &&
               (iVar11 = __cxa_guard_acquire(&DAT_00480c40), iVar11 != 0)) {
              DAT_00480cb1 = (undefined1)uVar21;
              DAT_00480c98 = (undefined4 *)(&DAT_00480c90);
              DAT_00480c9c = (undefined4 *)(&DAT_00480c90);
              DAT_00480c68 = (undefined4 *)(&DAT_00480c60);
              DAT_00480c6c = (undefined4 *)(&DAT_00480c60);
              DAT_00480c80 = (undefined4 *)(&DAT_00480c78);
              DAT_00480c84 = (undefined4 *)(&DAT_00480c78);
              DAT_00480c44 = uVar21;
              DAT_00480c48 = uVar21;
              DAT_00480c4c = uVar21;
              DAT_00480c50 = uVar21;
              DAT_00480c54 = uVar21;
              DAT_00480c58 = uVar21;
              (*(uint *)&DAT_00480c60) = uVar21;
              DAT_00480c64 = uVar21;
              DAT_00480c70 = uVar21;
              (*(uint *)&DAT_00480c78) = uVar21;
              DAT_00480c7c = uVar21;
              DAT_00480c88 = uVar21;
              (*(uint *)&DAT_00480c90) = uVar21;
              DAT_00480c94 = uVar21;
              DAT_00480ca0 = uVar21;
              DAT_00480cbc = uVar21;
              DAT_00480ccc = uVar21;
              DAT_00480cd4 = uVar21;
              DAT_00480cd8 = uVar21;
              DAT_00480cdc = uVar21;
              DAT_00480ce0 = uVar21;
              DAT_00480ce4 = uVar21;
              DAT_00480ce8 = uVar21;
              DAT_00480cfc = DAT_00480cb1;
              DAT_00480d00 = uVar21;
              DAT_00480d04 = uVar21;
              DAT_00480d08 = uVar21;
              __cxa_guard_release(&DAT_00480c40);
              __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
            }
            iVar11 = FUN_000a7540((int *)((int *)&DAT_00480c44),(int)(4),(int)(uVar25 - BITCAST(int, local_78)),(int)(iVar33));
            if (iVar11 != 0) {
              local_7c = BITCAST(float, (BITCAST(uint, local_7c) | 4));
            }
            if (cVar6 == '\0') break;
            DataMemoryBarrier(0x1b);
            if ((-1 < (int)((uint)DAT_00480d1c << 0x1f)) &&
               (iVar11 = __cxa_guard_acquire(&DAT_00480d1c), iVar11 != 0)) {
              FUN_00108cac((undefined1 *)(&DAT_00480d20));
              __cxa_guard_release(&DAT_00480d1c);
              __aeabi_atexit(&DAT_00480d20,FUN_00109178 + 1,&DAT_004687e8);
            }
            bVar8 = FUN_00105b24((int)((int)&DAT_00480d20),(int)(uVar25 - BITCAST(int, local_78)),(int)(iVar33));
            if (bVar8 != 0) break;
            local_7c = BITCAST(float, CONCAT31(local_7c._1_3_,0x10));
            if (local_bc == local_b8) goto LAB_000894a6;
LAB_00089342:
            if (local_bc != (undefined1 *)0x0) {
              *local_bc = local_7c._0_1_;
            }
            uVar25 = uVar25 + 1;
            local_bc = (byte *)(local_bc + 1);
            if ((int)pbVar34 < (int)uVar25) goto LAB_000894b6;
          }
          if (local_bc != local_b8) goto LAB_00089342;
LAB_000894a6:
          FUN_00033be4((int *)((int *)&local_c0),(undefined1 *)((undefined1 *)&local_7c));
          uVar25 = uVar25 + 1;
        } while ((int)uVar25 <= (int)pbVar34);
      }
LAB_000894b6:
      iVar33 = iVar33 + -1;
      local_15c = local_15c + uVar37;
      local_134 = (byte *)(local_134 + 1);
    } while ((int)local_134 <= (int)pbVar16);
  }
  local_7c = BITCAST(float, param_2[0xf]);
  local_78 = 1.0 / local_7c;
  local_60 = (undefined1 *)(local_bc);
  local_90 = (void *)((void *)CONCAT31(local_90._1_3_,4));
  local_9c = (void *)((void *)CONCAT31(local_9c._1_3_,4));
  local_64 = (byte *)(local_c0);
  local_c0 = (byte *)((byte *)0x0);
  local_5c = (undefined1 *)(local_b8);
  local_74 = (byte *)((byte *)0x0);
  local_70 = 0.0;
  local_bc = (byte *)((byte *)0x0);
  local_b8 = (undefined1 *)((undefined1 *)0x0);
  local_6c = (byte *)((byte *)iVar24);
  local_68 = (byte *)(pbVar17);
  FUN_0007ed38(local_7c + local_7c,(int)((int)&local_7c),(byte *)((byte *)&local_9c),(undefined1 *)((undefined1 *)&local_90));
  pbVar14 = (byte *)(local_68);
  pbVar22 = (byte *)(local_6c);
  pbVar30 = (byte *)((byte *)0x0);
  fVar53 = fVar51 * 0.5;
  fVar52 = fVar53 * local_78;
  fVar42 = ceilf(fVar52);
  iVar33 = (int)fVar42;
  local_9c = (void *)((void *)0x0);
  local_98 = (undefined4 *)((undefined4 *)0x0);
  local_94 = (undefined4 *)((undefined4 *)0x0);
  if (0 < (int)pbVar14) {
    do {
      if (0 < (int)pbVar22) {
        iVar11 = 0;
LAB_00089582:
        do {
          if (-1 < (int)((uint)local_64[iVar11 + (int)local_6c * (int)pbVar30] << 0x1b)) {
            local_90 = (void *)((void *)CONCAT22((short)pbVar30,(short)iVar11));
            local_8c = BITCAST(float, CONCAT31(local_8c._1_3_,
                                       local_64[iVar11 + (int)local_6c * (int)pbVar30]));
            if (local_98 != local_94) {
              if (local_98 != (undefined4 *)0x0) {
                *local_98 = local_90;
                *(undefined2 *)(local_98 + 1) = local_8c._0_2_;
              }
              iVar11 = iVar11 + 1;
              local_98 = (undefined4 *)((undefined4 *)((int)local_98 + 6));
              if (pbVar22 == (byte *)iVar11) break;
              goto LAB_00089582;
            }
            FUN_00035ec8((int *)((int *)&local_9c),(undefined4 *)(&local_90));
          }
          iVar11 = iVar11 + 1;
        } while (pbVar22 != (byte *)iVar11);
      }
      pbVar30 = (byte *)(pbVar30 + 1);
    } while (pbVar14 != pbVar30);
  }
  local_a8 = BITCAST(float, (BITCAST(uint, local_a8) & 0xffffff00));
  FUN_000753a4((undefined4 *)(&local_90),(uint)((int)pbVar14 * (int)pbVar22),(byte *)((byte *)&local_a8));
  iVar11 = (int)local_98 - (int)local_9c;
  if ((iVar11 >> 1) * -0x55555555 != 0) {
    local_148 = 0;
    local_140 = 0;
    do {
      psVar31 = (short *)((short *)((int)local_9c + local_148));
      iVar26 = (int)psVar31[1];
      uVar20 = *(short *)((int)local_9c + local_148) - iVar33;
      iVar36 = *(short *)((int)local_9c + local_148) + iVar33;
      pbVar38 = (byte *)((byte *)(iVar26 - iVar33 & ~(iVar26 - iVar33 >> 0x1f)));
      uVar20 = uVar20 & ~((int)uVar20 >> 0x1f);
      pbVar30 = (byte *)((byte *)(iVar33 + iVar26));
      if ((int)(pbVar14 + -1) <= iVar33 + iVar26) {
        pbVar30 = (byte *)(pbVar14 + -1);
      }
      if ((int)pbVar22 + -1 <= iVar36) {
        iVar36 = (int)pbVar22 + -1;
      }
      if ((int)pbVar38 <= (int)pbVar30) {
        iVar11 = (int)pbVar22 * (int)pbVar38;
        while( true ) {
          if ((int)uVar20 <= iVar36) {
            uVar25 = uVar20;
            do {
              if ((int)((uVar25 - (int)*psVar31) * (uVar25 - (int)*psVar31) +
                       ((int)pbVar38 - iVar26) * ((int)pbVar38 - iVar26)) <=
                  (int)(longlong)(fVar52 * fVar52 + 0.5)) {
                uVar21 = uVar25 + iVar11 >> 5;
                uVar13 = 1 << (uVar25 + iVar11 & 0x1f);
                if ((uVar13 & *(uint *)((int)local_90 + uVar21 * 4)) == 0) {
                  iVar12 = (int)local_6c * (int)pbVar38 + uVar25;
                  local_64[iVar12] = local_64[iVar12] & 0xef;
                  *(uint *)((int)local_90 + uVar21 * 4) =
                       uVar13 | *(uint *)((int)local_90 + uVar21 * 4);
                }
              }
              uVar25 = uVar25 + 1;
            } while (uVar25 != iVar36 + 1U);
          }
          pbVar38 = (byte *)(pbVar38 + 1);
          iVar11 = iVar11 + (int)pbVar22;
          if (pbVar38 == pbVar30 + 1) break;
          iVar26 = (int)psVar31[1];
        }
        iVar11 = (int)local_98 - (int)local_9c;
      }
      local_148 = local_148 + 6;
      local_140 = local_140 + 1;
    } while (local_140 < (uint)((iVar11 >> 1) * -0x55555555));
  }
  if (local_90 != (void *)0x0) {
    operator_delete(local_90);
  }
  if (local_9c != (void *)0x0) {
    operator_delete(local_9c);
  }
  fVar42 = BITCAST(float, VCVT_S32_TO_F32(iVar18,(byte)(in_fpscr >> 0x16) & 3));
  fVar52 = BITCAST(float, VCVT_S32_TO_F32(iVar19,(byte)(in_fpscr >> 0x16) & 3));
  local_90 = (void *)(BITCAST(void *, ((fVar42 - BITCAST(float, local_74)) * local_7c)));
  local_8c = (fVar52 - local_70) * local_7c;
  local_9c = (void *)((void *)CONCAT31(local_9c._1_3_,8));
  FUN_0006aec8(fVar53,(int)((int)&local_7c),(float *)((float *)&local_90),(undefined1 *)((undefined1 *)&local_9c));
  FUN_0002dc6c((int *)((int *)&local_c0),(int *)((int *)&local_64));
  local_b4 = (float *)((float *)0x0);
  local_b0 = (float *)((float *)0x0);
  local_ac = (float *)((float *)0x0);
  local_9c = (void *)((void *)0x0);
  pbVar22 = (byte *)(local_c0);
  if (0 < (int)pbVar17) {
    do {
      local_90 = (void *)((void *)0x0);
      pvVar32 = (void *)(local_9c);
      if (0 < iVar24) {
LAB_000897a4:
        do {
          if ((int)((uint)pbVar22[(int)local_90 + (int)pvVar32 * iVar24] << 0x1c) < 0) {
            if (local_b0 != local_ac) {
              if (local_b0 != (float *)0x0) {
                *local_b0 = BITCAST(float, local_90);
                local_b0[1] = BITCAST(float, pvVar32);
              }
              local_b0 = (float *)(local_b0 + 2);
              local_90 = (void *)((void *)((int)local_90 + 1));
              if (iVar24 <= (int)local_90) break;
              goto LAB_000897a4;
            }
            FUN_00071ca8((undefined4 *)(&local_b4),(undefined4 *)(&local_90),(undefined4 *)(&local_9c));
            pbVar22 = (byte *)(local_c0);
            pvVar32 = (void *)(local_9c);
          }
          local_90 = (void *)((void *)((int)local_90 + 1));
        } while ((int)local_90 < iVar24);
      }
      local_9c = (void *)((void *)((int)pvVar32 + 1));
    } while ((int)local_9c < (int)pbVar17);
  }
  pfVar15 = (float *)(local_b0);
  if (local_bc != pbVar22) {
    pbVar14 = (byte *)(pbVar22 + 1);
    if (local_bc < (byte *)0x1f || local_bc + -0x1f <= pbVar14) goto LAB_0008999e;
    do {
      pbVar30 = (byte *)(pbVar22 + 0x20);
      pbVar14 = (byte *)(pbVar22 + 0x21);
      *pbVar22 = *pbVar22 & 0xf7;
      pbVar22[1] = pbVar22[1] & 0xf7;
      pbVar22[2] = pbVar22[2] & 0xf7;
      pbVar22[3] = pbVar22[3] & 0xf7;
      pbVar22[4] = pbVar22[4] & 0xf7;
      pbVar22[5] = pbVar22[5] & 0xf7;
      pbVar22[6] = pbVar22[6] & 0xf7;
      pbVar22[7] = pbVar22[7] & 0xf7;
      pbVar22[8] = pbVar22[8] & 0xf7;
      pbVar22[9] = pbVar22[9] & 0xf7;
      pbVar22[10] = pbVar22[10] & 0xf7;
      pbVar22[0xb] = pbVar22[0xb] & 0xf7;
      pbVar22[0xc] = pbVar22[0xc] & 0xf7;
      pbVar22[0xd] = pbVar22[0xd] & 0xf7;
      pbVar22[0xe] = pbVar22[0xe] & 0xf7;
      HintPreloadData(pbVar22 + 0x22);
      pbVar22[0xf] = pbVar22[0xf] & 0xf7;
      pbVar22[0x11] = pbVar22[0x11] & 0xf7;
      pbVar22[0x12] = pbVar22[0x12] & 0xf7;
      pbVar22[0x13] = pbVar22[0x13] & 0xf7;
      pbVar22[0x14] = pbVar22[0x14] & 0xf7;
      pbVar22[0x15] = pbVar22[0x15] & 0xf7;
      pbVar22[0x16] = pbVar22[0x16] & 0xf7;
      pbVar22[0x17] = pbVar22[0x17] & 0xf7;
      pbVar22[0x18] = pbVar22[0x18] & 0xf7;
      pbVar22[0x19] = pbVar22[0x19] & 0xf7;
      pbVar22[0x1a] = pbVar22[0x1a] & 0xf7;
      pbVar22[0x1b] = pbVar22[0x1b] & 0xf7;
      pbVar22[0x1c] = pbVar22[0x1c] & 0xf7;
      pbVar22[0x10] = pbVar22[0x10] & 0xf7;
      pbVar22[0x1d] = pbVar22[0x1d] & 0xf7;
      pbVar22[0x1e] = pbVar22[0x1e] & 0xf7;
      pbVar22[0x1f] = pbVar22[0x1f] & 0xf7;
      pbVar22 = (byte *)(pbVar30);
    } while (pbVar14 < local_bc + -0x1f);
    *pbVar30 = *pbVar30 & 0xf7;
    pbVar22 = (byte *)(pbVar14);
    while (local_bc != pbVar22) {
      pbVar14 = (byte *)(pbVar22 + 1);
LAB_0008999e:
      *pbVar22 = *pbVar22 & 0xf7;
      pbVar22 = (byte *)(pbVar14);
    }
  }
  if (local_b0 == local_b4) {
    iVar18 = 0;
  }
  else {
    pfVar27 = (float *)(local_b4 + 0xf);
    iVar18 = 0;
    do {
      while( true ) {
        HintPreloadData(pfVar27);
        if (local_c0[(int)pfVar27[-0xf] + (int)pfVar27[-0xe] * iVar24] != 0) break;
        FUN_00096e84((int)((int)local_c0),(int)(iVar24),(int)((int)pbVar17),(uint)((uint)pfVar27[-0xf]),(uint)((uint)pfVar27[-0xe]),(char)('\0'),
                     (char)('\x01'));
        pfVar23 = (float *)(pfVar27 + -0xd);
        iVar18 = iVar18 + 1;
        pfVar27 = (float *)(pfVar27 + 2);
        if (pfVar15 == pfVar23) goto LAB_00089a00;
      }
      pfVar23 = (float *)(pfVar27 + -0xd);
      pfVar27 = (float *)(pfVar27 + 2);
    } while (pfVar15 != pfVar23);
  }
LAB_00089a00:
  ceres_24f8a8((undefined4 *)(auStack_d8),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x217d));
  poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_d8)));
  std____ostream_insert_char_std__char_traits_char(poVar9,"  ff_count=",0xb);
  std__ostream__operator(poVar9,iVar18);
  ceres_24ff84((undefined4 *)(auStack_d8));
  FUN_001f90c0((undefined4 *)(&local_a8));
  iVar19 = 0;
  bVar40 = false;
  fVar42 = 0.0;
  iVar18 = *param_4;
  fVar54 = *(float *)(iVar18 + 0x18);
  fVar53 = *(float *)(iVar18 + 0x1c);
  fVar52 = *(float *)(iVar18 + 0x20);
  local_14c = (byte *)((byte *)0x0);
  local_150 = 0;
  do {
    fVar55 = *(float *)(*param_3 + iVar19 * 4);
    uVar20 = in_fpscr & 0xfffffff;
    in_fpscr = uVar20;
    if (fVar51 < fVar55) {
      fVar46 = BITCAST(float, VCVT_S32_TO_F32(iVar19,(byte)(uVar20 >> 0x16) & 3));
      sincosf(fVar52 - (fVar46 * 3.1415927) / 180.0,&local_dc,&local_e0);
      fVar44 = fVar54 + local_e0 * fVar55;
      fVar46 = fVar53 + local_dc * fVar55;
      fVar47 = BITCAST(float, VCVT_S32_TO_F32(fVar49,(byte)(uVar20 >> 0x16) & 3));
      fVar45 = BITCAST(float, VCVT_S32_TO_F32(fVar48,(byte)(uVar20 >> 0x16) & 3));
      uVar25 = (uint)(fVar44 / fVar50 + fVar45);
      pbVar17 = (byte *)((byte *)(int)(-fVar46 / fVar50 + fVar47));
      in_fpscr = uVar20;
      if ((int)pbVar17 <= (int)pbVar16 &&
          ((int)pbVar39 <= (int)pbVar17 &&
          ((int)puVar28 <= (int)uVar25 && (int)uVar25 <= (int)pbVar34))) {
        if (local_c0[(uVar25 - (int)puVar28) + iVar24 * ((int)pbVar17 - (int)pbVar39)] == 1) {
          fVar46 = hypotf(local_a8 - fVar44,local_a4 - fVar46);
          uVar21 = uVar20 & 0xfffffff | (uint)(fVar46 == 0.5) << 0x1e;
          in_fpscr = uVar21 | (uint)(0.5 <= fVar46) << 0x1d;
          if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar21 >> 0x1e,0)) {
            if (bVar40) {
              if (fVar55 < fVar42) {
                local_150 = uVar25;
                fVar42 = fVar55;
                local_14c = (byte *)(pbVar17);
              }
              in_fpscr = uVar20 & 0xfffffff;
            }
            else {
              bVar40 = true;
              fVar42 = fVar55;
              local_150 = uVar25;
              local_14c = (byte *)(pbVar17);
            }
          }
        }
      }
    }
    iVar19 = iVar19 + 1;
  } while (iVar19 != 0x168);
  if (bVar40) {
LAB_00089d74:
    fVar48 = BITCAST(float, VCVT_S32_TO_F32(local_150 - BITCAST(int, fVar48),(byte)(in_fpscr >> 0x16) & 3));
    local_90 = (void *)(BITCAST(void *, (fVar48 * fVar50)));
    FUN_0007546c((int *)(param_5),(undefined4 *)(&local_90));
    fVar49 = BITCAST(float, VCVT_S32_TO_F32(BITCAST(int, fVar49) - (int)local_14c,(byte)(in_fpscr >> 0x16) & 3));
    local_90 = (void *)(BITCAST(void *, (fVar49 * fVar50)));
    FUN_0007546c((int *)(param_5),(undefined4 *)(&local_90));
    ceres_24f8a8((undefined4 *)(auStack_c8),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x21e4));
    poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_c8)));
    std____ostream_insert_char_std__char_traits_char(poVar9,"  get near obstacle ",0x14);
    poVar9 = (ostream *)(std__ostream___M_insert_double((double)*(float *)*param_5));
    std____ostream_insert_char_std__char_traits_char(poVar9,",",1);
    std__ostream___M_insert_double((double)*(float *)(*param_5 + 4));
    uVar29 = 0;
    ceres_24ff84((undefined4 *)(auStack_c8));
  }
  else {
    if ((int)pbVar35 <= (int)pbVar3) {
      iVar33 = uVar37 * (int)pbVar35;
      iVar18 = BITCAST(int, fVar49) - (int)pbVar35;
      iVar19 = iVar24 * ((int)pbVar35 - (int)pbVar39) - (int)puVar28;
      bVar40 = false;
      do {
        if ((int)puVar5 <= (int)pbVar4) {
          uVar20 = ~(uint)pbVar35 >> 0x1f;
          if (local_124 <= (int)pbVar35) {
            uVar20 = 0;
          }
          puVar28 = (undefined1 *)(puVar5);
          do {
            while( true ) {
              uVar25 = ~(uint)puVar28 >> 0x1f;
              if ((int)uVar37 <= (int)puVar28) {
                uVar25 = 0;
              }
              if (uVar25 != 0) break;
LAB_00089ba2:
              puVar28 = (undefined1 *)((undefined1 *)((int)puVar28 + 1));
              if ((int)pbVar4 < (int)puVar28) goto LAB_00089c64;
            }
            if (uVar20 == 0) goto LAB_00089ba2;
            bVar8 = *(byte *)(*param_2 + (int)puVar28 + iVar33);
            bVar41 = bVar8 == 0x7f;
            if (bVar8 < 0x80) {
              bVar41 = local_c0[iVar19 + (int)puVar28] == 1;
            }
            if (!bVar41) goto LAB_00089ba2;
            __y = BITCAST(double, VCVT_S32_TO_F64((int)pbVar35 - (int)pbVar1,
                                              (byte)(in_fpscr >> 0x16) & 3));
            dVar43 = BITCAST(double, VCVT_S32_TO_F64((int)puVar28 - BITCAST(int, fVar2),
                                                 (byte)(in_fpscr >> 0x16) & 3));
            dVar43 = hypot(dVar43,__y);
            fVar51 = BITCAST(float, VCVT_S32_TO_F32((int)puVar28 - BITCAST(int, fVar48),
                                                (byte)(in_fpscr >> 0x16) & 3));
            fVar52 = BITCAST(float, VCVT_S32_TO_F32(iVar18,(byte)(in_fpscr >> 0x16) & 3));
            fVar51 = hypotf(local_a8 - fVar51 * fVar50,local_a4 - fVar52 * fVar50);
            uVar25 = in_fpscr & 0xfffffff;
            uVar21 = uVar25 | (uint)(fVar51 == 0.5) << 0x1e;
            in_fpscr = uVar21 | (uint)(0.5 <= fVar51) << 0x1d;
            if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar21 >> 0x1e,0)) goto LAB_00089ba2;
            fVar51 = (float)((double)fVar50 * dVar43);
            if (!bVar40) {
              bVar40 = true;
              fVar42 = fVar51;
              local_150 = (uint)puVar28;
              local_14c = (byte *)(pbVar35);
              goto LAB_00089ba2;
            }
            uVar25 = uVar25 | (uint)(fVar42 < fVar51) << 0x1f | (uint)(fVar42 == fVar51) << 0x1e;
            in_fpscr = uVar25 | (uint)(NAN(fVar42) || NAN(fVar51)) << 0x1c;
            bVar8 = (byte)(uVar25 >> 0x18);
            if (!(bool)(bVar8 >> 6 & 1) && bVar8 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
              local_150 = (uint)puVar28;
              fVar42 = fVar51;
              local_14c = (byte *)(pbVar35);
            }
            puVar28 = (undefined1 *)((undefined1 *)((int)puVar28 + 1));
          } while ((int)puVar28 <= (int)pbVar4);
        }
LAB_00089c64:
        pbVar35 = (byte *)(pbVar35 + 1);
        iVar18 = iVar18 + -1;
        iVar33 = iVar33 + uVar37;
        iVar19 = iVar19 + iVar24;
      } while ((int)pbVar35 <= (int)pbVar3);
      if (bVar40) goto LAB_00089d74;
    }
    ceres_24f8a8((undefined4 *)(auStack_d0),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x21df));
    poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_d0)));
    std__operator(poVar9,"  no obstacle");
    uVar29 = 0xffffffff;
    ceres_24ff84((undefined4 *)(auStack_d0));
  }
  if (local_b4 != (float *)0x0) {
    operator_delete(local_b4);
  }
  if (local_64 != (byte *)0x0) {
    operator_delete(local_64);
  }
  if (local_c0 != (byte *)0x0) {
    operator_delete(local_c0);
  }
  return uVar29;
}

