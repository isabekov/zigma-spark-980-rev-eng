// rea decompile_all
// name: FUN_00083808
// address: 0x83808
// body: available
// range: 0x83808-0x83f33 inclusive
// range: 0x83f74-0x840f5 inclusive
// range: 0x8412a-0x8415b inclusive
// range: 0x8415e-0x84163 inclusive
// range: 0x84168-0x8419b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00083808(undefined4 param_1,int *param_2,int *param_3,int *param_4,float *param_5)

{
  uint *puVar1;
  uint *puVar2;
  byte bVar3;
  ostream *poVar4;
  int iVar5;
  byte *pbVar6;
  uint *puVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint *puVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  float *pfVar19;
  undefined4 uVar20;
  int iVar21;
  uint uVar22;
  float *pfVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  byte *pbVar28;
  int iVar29;
  bool bVar30;
  bool bVar31;
  uint in_fpscr;
  float fVar32;
  int iVar33;
  float fVar34;
  uint uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  int local_cc;
  int local_c8;
  byte *local_c0;
  int local_bc;
  int local_b8;
  undefined1 auStack_8c [8];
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
  
  FUN_0024f8a8(&local_64,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x3649);
  poVar4 = (ostream *)FUN_0024ffcc(&local_64);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"find_remote_corner_pose(",0x18);
  poVar4 = std::ostream::_M_insert<double>((double)*(float *)*param_3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
  poVar4 = std::ostream::_M_insert<double>((double)*(float *)(*param_3 + 4));
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,")",1);
  FUN_0024ff84(&local_64);
  FUN_0024f8a8(&local_64,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x364a);
  poVar4 = (ostream *)FUN_0024ffcc(&local_64);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"  anchors:",10);
  FUN_0024ff84(&local_64);
  iVar21 = param_4[1];
  if (*param_4 != iVar21) {
    iVar16 = *param_4 + 0x14;
    do {
      FUN_0024f8a8(&local_64,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x364c
                  );
      poVar4 = (ostream *)FUN_0024ffcc(&local_64);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,"    (",5);
      poVar4 = std::ostream::_M_insert<double>((double)*(float *)(iVar16 + -0x14));
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
      HintPreloadData(iVar16);
      poVar4 = std::ostream::_M_insert<double>((double)*(float *)(iVar16 + -0x10));
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,")",1);
      FUN_0024ff84(&local_64);
      iVar13 = iVar16 + -0xc;
      iVar16 = iVar16 + 8;
    } while (iVar21 != iVar13);
  }
  iVar21 = param_2[0xe];
  fVar34 = (float)param_2[0xf];
  iVar16 = param_2[0xd];
  fVar32 = (float)VectorSignedToFloat(iVar21 + -1,(byte)(in_fpscr >> 0x16) & 3);
  iVar13 = (int)(float)param_2[0xb];
  local_c0 = (byte *)(uint)(iVar21 == 0 || iVar16 == 0);
  iVar33 = (int)(fVar32 - (float)param_2[0xc]);
  if (iVar21 == 0 || iVar16 == 0) {
    FUN_0024f8a8(&local_64,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x3654);
    poVar4 = (ostream *)FUN_0024ffcc(&local_64);
    std::operator<<(poVar4,"  map invalid");
    FUN_0024ff84(&local_64);
    return 0xffffffff;
  }
  local_7c = local_c0;
  local_78 = local_c0;
  local_74 = local_c0;
  FUN_0002daec(&local_7c,iVar21 * iVar16);
  if (0 < iVar21) {
    iVar26 = iVar33;
    iVar27 = iVar13;
    do {
      if (0 < iVar16) {
        iVar17 = -iVar13;
        do {
          while( true ) {
            local_64 = (float)CONCAT31(local_64._1_3_,2);
            DataMemoryBarrier(0x1b);
            uVar14 = DAT_00480c40 & 1;
            if (((DAT_00480c40 & 1) == 0) &&
               (iVar5 = __cxa_guard_acquire(&DAT_00480c40), iVar5 != 0)) {
              DAT_00480c68 = &DAT_00480c60;
              DAT_00480c6c = &DAT_00480c60;
              DAT_00480cb1 = (undefined1)uVar14;
              DAT_00480c98 = &DAT_00480c90;
              DAT_00480c9c = &DAT_00480c90;
              DAT_00480c80 = &DAT_00480c78;
              DAT_00480c84 = &DAT_00480c78;
              DAT_00480c44 = uVar14;
              DAT_00480c48 = uVar14;
              DAT_00480c4c = uVar14;
              DAT_00480c50 = uVar14;
              DAT_00480c54 = uVar14;
              DAT_00480c58 = uVar14;
              DAT_00480c60 = uVar14;
              DAT_00480c64 = uVar14;
              DAT_00480c70 = uVar14;
              DAT_00480c78 = uVar14;
              DAT_00480c7c = uVar14;
              DAT_00480c88 = uVar14;
              DAT_00480c90 = uVar14;
              DAT_00480c94 = uVar14;
              DAT_00480ca0 = uVar14;
              DAT_00480cbc = uVar14;
              DAT_00480ccc = uVar14;
              DAT_00480cd4 = uVar14;
              DAT_00480cd8 = uVar14;
              DAT_00480cdc = uVar14;
              DAT_00480ce0 = uVar14;
              DAT_00480ce4 = uVar14;
              DAT_00480ce8 = uVar14;
              DAT_00480cfc = DAT_00480cb1;
              DAT_00480d00 = uVar14;
              DAT_00480d04 = uVar14;
              DAT_00480d08 = uVar14;
              __cxa_guard_release(&DAT_00480c40);
              __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
            }
            bVar3 = FUN_000a7540(&DAT_00480c44,4,iVar17,iVar26);
            if (((0x80 < *(byte *)(*param_2 + iVar17 + iVar27) &&
                 (*(byte *)(param_2[3] + iVar17 + iVar27) & 10) == 0) & (bVar3 ^ 1)) != 0) {
              local_64 = (float)((uint)local_64 & 0xffffff00);
            }
            if (local_78 == local_74) break;
            if (local_78 != (byte *)0x0) {
              *local_78 = local_64._0_1_;
            }
            iVar17 = iVar17 + 1;
            local_78 = local_78 + 1;
            if (iVar17 == iVar16 - iVar13) goto LAB_00083af6;
          }
          FUN_00033be4(&local_7c,&local_64);
          iVar17 = iVar17 + 1;
        } while (iVar17 != iVar16 - iVar13);
      }
LAB_00083af6:
      iVar27 = iVar27 + iVar16;
      iVar26 = iVar26 + -1;
    } while (iVar26 != iVar33 - iVar21);
  }
  local_64 = (float)param_2[0xf];
  local_60 = 1.0 / local_64;
  fVar37 = (float)VectorSignedToFloat(iVar33,(byte)(in_fpscr >> 0x16) & 3);
  fVar36 = (float)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
  local_4c = local_7c;
  local_70 = (uint *)CONCAT31(local_70._1_3_,2);
  local_48 = local_78;
  uVar14 = (uint)(-((float *)*param_3)[1] / fVar34 + fVar37);
  local_44 = local_74;
  uVar35 = (uint)(*(float *)*param_3 / fVar34 + fVar36);
  local_5c = 0.0;
  local_58 = 0.0;
  local_7c = (byte *)0x0;
  local_78 = (byte *)0x0;
  local_74 = (byte *)0x0;
  local_54 = iVar16;
  local_50 = iVar21;
  FUN_00081a58(local_64 + local_64,&local_64,&local_84,&local_70);
  fVar32 = (float)VectorSignedToFloat(uVar14,(byte)(in_fpscr >> 0x16) & 3);
  fVar38 = (float)VectorSignedToFloat(uVar35,(byte)(in_fpscr >> 0x16) & 3);
  local_6c = (uint *)((fVar32 - local_58) * local_64);
  local_70 = (uint *)((fVar38 - local_5c) * local_64);
  local_84 = local_84 & 0xffffff00;
  FUN_0006aec8(local_64,&local_64,&local_70,&local_84);
  local_70 = (uint *)((fVar38 - local_5c) * local_64);
  local_6c = (uint *)((fVar32 - local_58) * local_64);
  fVar32 = (float)FUN_000a2ae0();
  local_84 = CONCAT22(local_84._2_2_,2);
  FUN_0006b6b4(fVar32 / 2000.0,&local_64,&local_70,&local_84);
  pbVar6 = local_44;
  pbVar18 = local_48;
  pbVar8 = local_4c;
  bVar30 = local_4c != local_48;
  local_4c = local_7c;
  local_7c = pbVar8;
  local_48 = local_78;
  local_78 = pbVar18;
  local_44 = local_74;
  local_74 = pbVar6;
  if (bVar30) {
    pbVar10 = pbVar8 + 1;
    pbVar28 = pbVar18 + (1 - (int)pbVar10);
    pbVar6 = (byte *)(1U - (int)pbVar10 & 3);
    if (pbVar28 <= pbVar6) {
      pbVar6 = pbVar28;
    }
    if (pbVar28 < (byte *)0x5) {
      pbVar6 = pbVar28;
    }
    if (pbVar6 == (byte *)0x0) {
      pbVar11 = pbVar8;
LAB_00083ca2:
      uVar9 = ((int)pbVar28 - (int)pbVar6) - 4U >> 2;
      iVar26 = (uVar9 + 1) * 4;
      if ((byte *)0x2 < pbVar18 + (-(int)pbVar6 - (int)pbVar10)) {
        puVar15 = (uint *)(pbVar8 + (int)pbVar6);
        if (uVar9 - 8 < 0xfffffff6 || uVar9 == 0xfffffffe) {
          uVar22 = (uVar9 - 8 & 0xfffffff8) + 8;
          uVar24 = 0;
          puVar1 = puVar15 + 8;
          puVar2 = puVar15 + 8;
          do {
            puVar7 = puVar2;
            puVar15 = puVar1;
            uVar24 = uVar24 + 8;
            HintPreloadData(puVar7 + 0x11);
            puVar15[-8] = puVar7[-8] & 0x2020202;
            puVar15[-7] = puVar7[-7] & 0x2020202;
            puVar15[-6] = puVar7[-6] & 0x2020202;
            puVar15[-5] = puVar7[-5] & 0x2020202;
            puVar15[-4] = puVar7[-4] & 0x2020202;
            puVar15[-3] = puVar7[-3] & 0x2020202;
            puVar15[-2] = puVar7[-2] & 0x2020202;
            puVar15[-1] = puVar7[-1] & 0x2020202;
            puVar1 = puVar15 + 8;
            puVar2 = puVar7 + 8;
          } while (uVar24 != uVar22);
        }
        else {
          uVar22 = 0;
          puVar7 = puVar15;
        }
        puVar7 = puVar7 + -1;
        do {
          puVar7 = puVar7 + 1;
          uVar22 = uVar22 + 1;
          *puVar15 = *puVar7 & 0x2020202;
          puVar15 = puVar15 + 1;
        } while (uVar22 < uVar9 + 1);
        pbVar11 = pbVar11 + iVar26;
        if (iVar26 == (int)pbVar28 - (int)pbVar6) goto LAB_00083d94;
      }
      *pbVar11 = *pbVar11 & 2;
      if ((pbVar18 != pbVar11 + 1) && (pbVar11[1] = pbVar11[1] & 2, pbVar18 != pbVar11 + 2)) {
        pbVar11[2] = pbVar11[2] & 2;
      }
    }
    else {
      *pbVar8 = *pbVar8 & 2;
      pbVar11 = pbVar10;
      if (pbVar6 != (byte *)0x1) {
        pbVar11 = pbVar8 + 2;
        pbVar8[1] = pbVar8[1] & 2;
        if (pbVar6 != (byte *)0x2) {
          pbVar11 = pbVar8 + 3;
          if (pbVar6 == (byte *)0x4) {
            pbVar11 = pbVar8 + 4;
          }
          pbVar8[2] = pbVar8[2] & 2;
          if (pbVar6 == (byte *)0x4) {
            pbVar8[3] = pbVar8[3] & 2;
          }
        }
      }
      if (pbVar6 != pbVar28) goto LAB_00083ca2;
    }
LAB_00083d94:
    pbVar18 = pbVar8;
  }
  FUN_00096e84(pbVar18,iVar16,iVar21,uVar35,uVar14,0,0xff);
  local_70 = (uint *)0x0;
  local_6c = (uint *)0x0;
  pfVar19 = (float *)*param_4;
  pfVar23 = (float *)param_4[1];
  local_68 = (uint *)0x0;
  if (pfVar19 == pfVar23) {
LAB_00084152:
    local_84 = uVar35;
    local_80 = uVar14;
    FUN_0001b80e(&local_70,&local_84);
  }
  else {
    while( true ) {
      HintPreloadData(pfVar19 + 9);
      local_84 = (uint)(*pfVar19 / fVar34 + fVar36);
      local_80 = (uint)(-pfVar19[1] / fVar34 + fVar37);
      if (local_6c == local_68) {
        FUN_0001b80e(&local_70,&local_84);
      }
      else {
        if (local_6c != (uint *)0x0) {
          *local_6c = local_84;
          local_6c[1] = local_80;
        }
        local_6c = local_6c + 2;
      }
      if (pfVar19 + 2 == pfVar23) break;
      pfVar19 = pfVar19 + 2;
    }
    if (local_70 == local_6c) {
      if (local_6c == local_68) goto LAB_00084152;
      if (local_6c != (uint *)0x0) {
        *local_6c = uVar35;
        local_6c[1] = uVar14;
      }
      local_6c = local_6c + 2;
      local_84 = uVar35;
      local_80 = uVar14;
    }
  }
  if (0 < iVar21) {
    iVar26 = 0;
    local_cc = 0;
    local_c8 = -0x80000000;
    do {
      if (0 < iVar16) {
        iVar27 = 0;
LAB_00083e74:
        do {
          if (local_7c[iVar27 + local_cc] == 0xff) {
            if (local_6c == local_70) {
              iVar17 = 0;
            }
            else {
              puVar7 = local_6c + -6;
              puVar15 = local_70 + 2;
              bVar31 = puVar15 <= puVar7;
              bVar30 = puVar7 == puVar15;
              if (bVar31 && !bVar30) {
                bVar31 = (uint *)0x16 < local_6c;
                bVar30 = local_6c == (uint *)&DAT_00000017;
              }
              if (bVar31 && !bVar30) {
                iVar17 = 0;
                puVar15 = local_70;
                do {
                  puVar1 = puVar15;
                  HintPreloadData(puVar1 + 0x27);
                  iVar5 = (iVar27 - *puVar1) * (iVar27 - *puVar1) +
                          (iVar26 - puVar1[1]) * (iVar26 - puVar1[1]);
                  iVar25 = (iVar26 - puVar1[3]) * (iVar26 - puVar1[3]) +
                           (iVar27 - puVar1[2]) * (iVar27 - puVar1[2]);
                  iVar29 = (iVar26 - puVar1[5]) * (iVar26 - puVar1[5]) +
                           (iVar27 - puVar1[4]) * (iVar27 - puVar1[4]);
                  iVar12 = (iVar26 - puVar1[7]) * (iVar26 - puVar1[7]) +
                           (iVar27 - puVar1[6]) * (iVar27 - puVar1[6]);
                  if (iVar5 < iVar25) {
                    iVar5 = iVar25;
                  }
                  if (iVar5 < iVar29) {
                    iVar5 = iVar29;
                  }
                  if (iVar5 < iVar12) {
                    iVar5 = iVar12;
                  }
                  if (iVar17 < iVar5) {
                    iVar17 = iVar5;
                  }
                  puVar15 = puVar1 + 8;
                } while (puVar1 + 10 < puVar7);
                puVar7 = puVar1 + 8;
                puVar15 = puVar1 + 10;
              }
              else {
                iVar17 = 0;
                puVar7 = local_70;
              }
              while( true ) {
                iVar5 = (iVar26 - puVar7[1]) * (iVar26 - puVar7[1]) +
                        (iVar27 - *puVar7) * (iVar27 - *puVar7);
                if (iVar17 < iVar5) {
                  iVar17 = iVar5;
                }
                if (local_6c == puVar15) break;
                puVar7 = puVar15;
                puVar15 = puVar15 + 2;
              }
            }
            if (iVar17 < (int)((5.0 / fVar34) * (5.0 / fVar34))) {
              uVar14 = (uint)local_c0 ^ 1;
              if (local_c8 < iVar17) {
                uVar14 = uVar14 | 1;
              }
              if ((uVar14 & 0xff) == 0) {
                iVar27 = iVar27 + 1;
                local_c0 = (byte *)0x1;
                if (iVar16 == iVar27) break;
                goto LAB_00083e74;
              }
              FUN_00030b88();
              VectorSignedToFloat(iVar33 - iVar26,(byte)(in_fpscr >> 0x16) & 3);
              fVar32 = (float)VectorSignedToFloat(iVar27 - iVar13,(byte)(in_fpscr >> 0x16) & 3);
              pbVar8 = (byte *)FUN_000b07ac(fVar32 * fVar34);
              if (pbVar8 != (byte *)0x0) {
                local_bc = iVar27;
                local_b8 = iVar26;
                local_c8 = iVar17;
                local_c0 = pbVar8;
              }
            }
          }
          iVar27 = iVar27 + 1;
        } while (iVar16 != iVar27);
      }
      iVar26 = iVar26 + 1;
      local_cc = local_cc + iVar16;
    } while (iVar21 != iVar26);
    if (local_c0 != (byte *)0x0) {
      fVar32 = (float)VectorSignedToFloat(local_bc - iVar13,(byte)(in_fpscr >> 0x16) & 3);
      fVar36 = (float)VectorSignedToFloat(iVar33 - local_b8,(byte)(in_fpscr >> 0x16) & 3);
      *param_5 = fVar32 * fVar34;
      param_5[1] = fVar36 * fVar34;
      FUN_0024f8a8(&local_84,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x36c5
                  );
      poVar4 = (ostream *)FUN_0024ffcc(&local_84);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,"  get remote corner ",0x14);
      poVar4 = std::ostream::_M_insert<double>((double)*param_5);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
      std::ostream::_M_insert<double>((double)param_5[1]);
      uVar20 = 0;
      FUN_0024ff84(&local_84);
      goto LAB_00084000;
    }
  }
  FUN_0024f8a8(auStack_8c,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
               ,0x36c0);
  poVar4 = (ostream *)FUN_0024ffcc(auStack_8c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"  no remote found",0x11);
  uVar20 = 0xffffffff;
  FUN_0024ff84(auStack_8c);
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
  return uVar20;
}

