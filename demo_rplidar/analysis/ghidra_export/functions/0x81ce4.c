
bool FUN_00081ce4(undefined4 param_1,int *param_2,int *param_3)

{
  byte *pbVar1;
  uint *puVar2;
  uint *puVar3;
  byte bVar4;
  ostream *poVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  uint uVar15;
  byte *pbVar16;
  uint *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint *puVar24;
  uint uVar25;
  byte *pbVar26;
  byte *pbVar27;
  byte *pbVar28;
  bool bVar29;
  uint in_fpscr;
  float extraout_s9;
  float fVar30;
  float fVar31;
  int iVar32;
  float fVar33;
  uint uVar34;
  float fVar35;
  int local_bc;
  uint local_b4;
  byte local_74 [4];
  float local_70;
  float local_6c;
  byte *local_68;
  byte *local_64;
  byte *local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  uint local_4c;
  int local_48;
  byte *local_44;
  byte *local_40;
  byte *local_3c;
  
  iVar20 = param_2[0xd];
  iVar12 = param_2[0xe];
  if ((iVar20 == 0) && (iVar12 == 0)) {
    ceres_24f8a8((undefined4 *)(&local_5c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2692));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_5c)));
    std____ostream_insert_char_std__char_traits_char(poVar5,"is_in_sub_region, map invalid",0x1d);
    ceres_24ff84((undefined4 *)(&local_5c));
    return false;
  }
  pfVar13 = (float *)((float *)*param_3);
  FUN_00063a80(*pfVar13,pfVar13[1],pfVar13[2],pfVar13[3],pfVar13[6],pfVar13[7],(int *)((int *)&local_5c),
               (undefined4)(param_1),(int)((int)param_2));
  fVar33 = local_5c;
  if ((int)local_4c < BITCAST(int, local_54) ||
      (BITCAST(int, local_54) < (int)local_44 || (BITCAST(int, local_50) < (int)local_40 || local_48 < BITCAST(int, local_50)))
     ) {
    return false;
  }
  fVar30 = BITCAST(float, VCVT_S32_TO_F32(local_58,(byte)(in_fpscr >> 0x16) & 3));
  fVar31 = BITCAST(float, VCVT_S32_TO_F32(local_5c,(byte)(in_fpscr >> 0x16) & 3));
  iVar32 = (int)(*(float *)(*param_3 + 0x10) / extraout_s9 + fVar30);
  pbVar26 = (byte *)(local_40);
  if (iVar32 <= (int)local_40) {
    pbVar26 = (byte *)((byte *)iVar32);
  }
  uVar34 = (uint)(-*(float *)(*param_3 + 0x14) / extraout_s9 + fVar31);
  iVar21 = local_48;
  if (local_48 < iVar32) {
    iVar21 = iVar32;
  }
  pbVar28 = (byte *)(local_44);
  if ((int)uVar34 <= (int)local_44) {
    pbVar28 = (byte *)((byte *)uVar34);
  }
  uVar7 = local_4c;
  if ((int)local_4c < (int)uVar34) {
    uVar7 = uVar34;
  }
  iVar18 = (uVar7 - (int)pbVar28) + 1;
  iVar14 = (iVar21 - (int)pbVar26) + 1;
  ceres_24f8a8((undefined4 *)(&local_5c),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
               (undefined4)(0x26b1));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_5c)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"  box(",6);
  poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,(int)pbVar26));
  std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
  poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,(int)pbVar28));
  std____ostream_insert_char_std__char_traits_char(poVar5,")(",2);
  poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,iVar21));
  std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
  poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,uVar7));
  std__operator(poVar5,")");
  ceres_24ff84((undefined4 *)(&local_5c));
  local_68 = (byte *)((byte *)0x0);
  local_64 = (byte *)((byte *)0x0);
  local_60 = (byte *)((byte *)0x0);
  FUN_0002daec((undefined4 *)(&local_68),(uint)(iVar18 * iVar14));
  if ((int)pbVar28 <= (int)uVar7) {
    iVar23 = (int)pbVar28 * iVar20;
    local_bc = BITCAST(int, fVar33) - (int)pbVar28;
    local_b4 = (uint)pbVar28;
    do {
      if ((int)pbVar26 <= iVar21) {
        uVar25 = ~local_b4 >> 0x1f;
        iVar19 = (int)pbVar26;
        if (iVar12 <= (int)local_b4) {
          uVar25 = 0;
        }
        do {
          while( true ) {
            bVar29 = iVar19 == 0;
            if (iVar19 >= 0) {
              bVar29 = iVar20 == iVar19;
            }
            if ((((bVar29 || (iVar19 < 0 || iVar20 < iVar19)) || (uVar25 == 0)) ||
                (*(byte *)(*param_2 + iVar19 + iVar23) < 0x81)) ||
               ((*(byte *)(param_2[3] + iVar19 + iVar23) & 10) != 0)) break;
            DataMemoryBarrier(0x1b);
            uVar15 = DAT_00480c40 & 1;
            if (((DAT_00480c40 & 1) == 0) &&
               (iVar6 = __cxa_guard_acquire(&DAT_00480c40), iVar6 != 0)) {
              DAT_00480cb1 = (undefined1)uVar15;
              DAT_00480c98 = (undefined4 *)(&DAT_00480c90);
              DAT_00480c9c = (undefined4 *)(&DAT_00480c90);
              DAT_00480c68 = (undefined4 *)(&DAT_00480c60);
              DAT_00480c6c = (undefined4 *)(&DAT_00480c60);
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
            iVar6 = FUN_000a7540((int *)((int *)&DAT_00480c44),(int)(4),(int)(iVar19 - BITCAST(int, local_58)),(int)(local_bc));
            if (iVar6 != 0) break;
            local_5c = BITCAST(float, (BITCAST(uint, local_5c) & 0xffffff00));
            bVar4 = 0;
            if (local_64 != local_60) goto LAB_00081f1e;
LAB_00081f90:
            FUN_00033be4((int *)((int *)&local_68),(undefined1 *)((undefined1 *)&local_5c));
            iVar19 = iVar19 + 1;
            if (iVar21 < iVar19) goto LAB_00081f9e;
          }
          bVar4 = 2;
          local_5c = BITCAST(float, CONCAT31(local_5c._1_3_,2));
          if (local_64 == local_60) goto LAB_00081f90;
LAB_00081f1e:
          if (local_64 != (byte *)0x0) {
            *local_64 = bVar4;
          }
          iVar19 = iVar19 + 1;
          local_64 = (byte *)(local_64 + 1);
        } while (iVar19 <= iVar21);
      }
LAB_00081f9e:
      iVar23 = iVar23 + iVar20;
      local_bc = local_bc + -1;
      local_b4 = local_b4 + 1;
    } while ((int)local_b4 <= (int)uVar7);
  }
  local_5c = BITCAST(float, param_2[0xf]);
  local_58 = 1.0 / local_5c;
  uVar7 = BITCAST(int, local_50) - (int)pbVar26;
  uVar25 = BITCAST(int, local_54) - (int)pbVar28;
  local_70 = BITCAST(float, CONCAT31(local_70._1_3_,2));
  local_74[0] = 2;
  local_44 = (byte *)(local_68);
  local_40 = (byte *)(local_64);
  local_3c = (byte *)(local_60);
  local_54 = 0.0;
  local_50 = 0.0;
  local_68 = (byte *)((byte *)0x0);
  local_64 = (byte *)((byte *)0x0);
  local_60 = (byte *)((byte *)0x0);
  local_4c = iVar14;
  local_48 = iVar18;
  FUN_00081a58(local_5c + local_5c,(int)((int)&local_5c),(byte *)(local_74),(byte *)((byte *)&local_70));
  fVar35 = BITCAST(float, VCVT_S32_TO_F32(uVar7,(byte)(in_fpscr >> 0x16) & 3));
  fVar31 = BITCAST(float, VCVT_S32_TO_F32(uVar25,(byte)(in_fpscr >> 0x16) & 3));
  local_74[0] = 0;
  local_70 = (fVar35 - local_54) * local_5c;
  local_6c = (fVar31 - local_50) * local_5c;
  FUN_0006aec8(local_5c,(int)((int)&local_5c),(float *)(&local_70),(undefined1 *)(local_74));
  fVar33 = BITCAST(float, VCVT_S32_TO_F32(iVar32 - (int)pbVar26,(byte)(in_fpscr >> 0x16) & 3));
  fVar30 = BITCAST(float, VCVT_S32_TO_F32(uVar34 - (int)pbVar28,(byte)(in_fpscr >> 0x16) & 3));
  local_70 = (fVar33 - local_54) * local_5c;
  local_6c = (fVar30 - local_50) * local_5c;
  fVar33 = FUN_000a2ae0();
  local_74[0] = 0;
  FUN_0006aec8(fVar33 / 2000.0,(int)((int)&local_5c),(float *)(&local_70),(undefined1 *)(local_74));
  local_70 = (fVar35 - local_54) * local_5c;
  local_6c = (fVar31 - local_50) * local_5c;
  fVar33 = FUN_000a2ae0();
  local_74[0] = 2;
  local_74[1] = 0;
  FUN_0006b6b4(fVar33 / 2000.0,(int)((int)&local_5c),(float *)(&local_70),(byte *)(local_74));
  pbVar16 = (byte *)(local_3c);
  pbVar8 = (byte *)(local_40);
  pbVar1 = (byte *)(local_44);
  bVar29 = local_44 == local_40;
  local_44 = (byte *)(local_68);
  local_68 = (byte *)(pbVar1);
  local_40 = (byte *)(local_64);
  local_64 = (byte *)(pbVar8);
  local_3c = (byte *)(local_60);
  local_60 = (byte *)(pbVar16);
  if (bVar29) goto LAB_0008226e;
  pbVar10 = (byte *)(pbVar1 + 1);
  pbVar27 = (byte *)(pbVar8 + (1 - (int)pbVar10));
  pbVar16 = (byte *)((byte *)(1U - (int)pbVar10 & 3));
  if (pbVar27 <= pbVar16) {
    pbVar16 = (byte *)(pbVar27);
  }
  if (pbVar27 < (byte *)0x5) {
    pbVar16 = (byte *)(pbVar27);
  }
  if (pbVar16 == (byte *)0x0) {
    pbVar11 = (byte *)(pbVar1);
LAB_0008217e:
    uVar15 = ((int)pbVar27 - (int)pbVar16) - 4U >> 2;
    iVar12 = (uVar15 + 1) * 4;
    if ((byte *)0x2 < pbVar8 + (-(int)pbVar16 - (int)pbVar10)) {
      puVar17 = (uint *)((uint *)(pbVar1 + (int)pbVar16));
      if (uVar15 - 8 < 0xfffffff6 || uVar15 == 0xfffffffe) {
        uVar9 = (uVar15 - 8 & 0xfffffff8) + 8;
        uVar22 = 0;
        puVar2 = (uint *)(puVar17 + 8);
        puVar3 = (uint *)(puVar17 + 8);
        do {
          puVar24 = (uint *)(puVar3);
          puVar17 = (uint *)(puVar2);
          uVar22 = uVar22 + 8;
          HintPreloadData(puVar17 + 0x11);
          puVar24[-8] = puVar17[-8] & 0x2020202;
          puVar24[-7] = puVar17[-7] & 0x2020202;
          puVar24[-6] = puVar17[-6] & 0x2020202;
          puVar24[-5] = puVar17[-5] & 0x2020202;
          puVar24[-4] = puVar17[-4] & 0x2020202;
          puVar24[-3] = puVar17[-3] & 0x2020202;
          puVar24[-2] = puVar17[-2] & 0x2020202;
          puVar24[-1] = puVar17[-1] & 0x2020202;
          puVar2 = (uint *)(puVar17 + 8);
          puVar3 = (uint *)(puVar24 + 8);
        } while (uVar22 != uVar9);
      }
      else {
        uVar9 = 0;
        puVar24 = (uint *)(puVar17);
      }
      puVar17 = (uint *)(puVar17 + -1);
      do {
        puVar17 = (uint *)(puVar17 + 1);
        uVar9 = uVar9 + 1;
        *puVar24 = *puVar17 & 0x2020202;
        puVar24 = (uint *)(puVar24 + 1);
      } while (uVar9 < uVar15 + 1);
      pbVar11 = (byte *)(pbVar11 + iVar12);
      if ((int)pbVar27 - (int)pbVar16 == iVar12) goto LAB_0008226c;
    }
    *pbVar11 = *pbVar11 & 2;
    if ((pbVar8 != pbVar11 + 1) && (pbVar11[1] = pbVar11[1] & 2, pbVar8 != pbVar11 + 2)) {
      pbVar11[2] = pbVar11[2] & 2;
    }
  }
  else {
    *pbVar1 = *pbVar1 & 2;
    pbVar11 = (byte *)(pbVar10);
    if (pbVar16 != (byte *)0x1) {
      pbVar11 = (byte *)(pbVar1 + 2);
      pbVar1[1] = pbVar1[1] & 2;
      if (pbVar16 != (byte *)0x2) {
        pbVar11 = (byte *)(pbVar1 + 3);
        if (pbVar16 == (byte *)0x4) {
          pbVar11 = (byte *)(pbVar1 + 4);
        }
        pbVar1[2] = pbVar1[2] & 2;
        if (pbVar16 == (byte *)0x4) {
          pbVar1[3] = pbVar1[3] & 2;
        }
      }
    }
    if (pbVar27 != pbVar16) goto LAB_0008217e;
  }
LAB_0008226c:
  pbVar8 = (byte *)(pbVar1);
LAB_0008226e:
  FUN_00096e84((int)((int)pbVar8),(int)(iVar14),(int)(iVar18),(uint)(uVar7),(uint)(uVar25),(char)('\0'),(char)(-1));
  bVar4 = local_68[(iVar32 - (int)pbVar26) + (uVar34 - (int)pbVar28) * iVar14];
  if (local_44 != (byte *)0x0) {
    operator_delete(local_44);
  }
  if (local_68 != (byte *)0x0) {
    operator_delete(local_68);
  }
  return bVar4 == 0xff;
}

