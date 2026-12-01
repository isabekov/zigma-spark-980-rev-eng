// rea decompile_all
// name: FUN_0007c688
// address: 0x7c688
// body: available
// range: 0x7c688-0x7ca5d inclusive
// range: 0x7caa0-0x7cf31 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0007c780 */
/* WARNING: Removing unreachable block (ram,0x0007cace) */
/* WARNING: Restarted to delay deadcode elimination for space: register */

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
  float extraout_s15;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float unaff_s18;
  float fVar34;
  float unaff_s22;
  float fVar35;
  float fVar36;
  int local_e8;
  int local_d4;
  float local_b0;
  undefined1 auStack_ac [8];
  undefined1 auStack_a4 [8];
  undefined1 auStack_9c [8];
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
  
  FUN_0024f8a8(&local_74,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               12999);
  poVar3 = (ostream *)FUN_0024ffcc(&local_74);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"get_open_enter_point (",0x16);
  poVar3 = std::ostream::_M_insert<double>((double)*param_3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
  poVar3 = std::ostream::_M_insert<double>((double)param_3[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,")(",2);
  poVar3 = std::ostream::_M_insert<double>((double)*param_4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
  fVar24 = param_4[1];
  poVar3 = std::ostream::_M_insert<double>((double)fVar24);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,")",1);
  FUN_0024ff84(&local_74);
  iVar19 = param_2[0xd];
  if ((iVar19 == 0) || (iVar9 = param_2[0xe], iVar9 == 0)) {
    FUN_0024f8a8(&local_74,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x32c9);
    poVar3 = (ostream *)FUN_0024ffcc(&local_74);
    std::operator<<(poVar3,"get_open_enter_point, map invalid");
    uVar17 = 0;
    FUN_0024ff84(&local_74);
  }
  else {
    fVar34 = (float)param_2[0xf];
    fVar33 = (float)*(undefined8 *)param_3;
    FUN_00063a80(fVar33,(int)((ulonglong)(double)fVar24 >> 0x20),*param_4 - *param_3,
                 param_3[1] - param_4[1],*param_6,param_6[1],&local_74,param_1,param_2);
    fVar36 = local_70;
    fVar24 = local_74;
    local_8c = (void *)0x0;
    puVar6 = local_58;
    if ((int)local_68 <= (int)local_58) {
      puVar6 = (undefined1 *)local_68;
    }
    fVar31 = (float)local_60;
    if (local_60 < (int)local_68) {
      fVar31 = local_68;
    }
    local_88 = (undefined1 *)0x0;
    iVar7 = ((int)fVar31 - (int)puVar6) + 1;
    pvVar14 = local_5c;
    if ((int)local_6c <= (int)local_5c) {
      pvVar14 = (void *)local_6c;
    }
    local_84 = (undefined1 *)0x0;
    fVar29 = (float)local_64;
    if (local_64 < (int)local_6c) {
      fVar29 = local_6c;
    }
    iVar10 = ((int)fVar29 - (int)pvVar14) + 1;
    FUN_0002daec(&local_8c,iVar10 * iVar7);
    if ((int)pvVar14 <= (int)fVar29) {
      iVar20 = (int)fVar24 - (int)pvVar14;
      local_e8 = (int)pvVar14 * iVar19;
      local_d4 = (int)pvVar14;
      do {
        if ((int)puVar6 <= (int)fVar31) {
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
              bVar22 = iVar15 == 0;
              if (-1 < iVar15) {
                bVar22 = iVar19 == iVar15;
              }
              uVar12 = (uint)local_74 >> 8;
              local_74 = (float)((uint)local_74 & 0xffffff00);
              if ((!bVar22 && (-1 < iVar15 && iVar15 <= iVar19)) && (iVar11 != 0)) {
                if ((*(byte *)(param_2[3] + local_e8 + iVar15) & 10) != 0) {
                  local_74 = (float)CONCAT31((int3)uVar12,0xff);
                }
                if (*(byte *)(*param_2 + local_e8 + iVar15) < 0x80) {
                  local_74 = (float)CONCAT31(local_74._1_3_,0xff);
                }
                DataMemoryBarrier(0x1b);
                uVar12 = DAT_00480c40 & 1;
                if (((DAT_00480c40 & 1) == 0) &&
                   (iVar4 = __cxa_guard_acquire(&DAT_00480c40), iVar4 != 0)) {
                  DAT_00480cb1 = (undefined1)uVar12;
                  DAT_00480c98 = &DAT_00480c90;
                  DAT_00480c9c = &DAT_00480c90;
                  DAT_00480c68 = &DAT_00480c60;
                  DAT_00480c6c = &DAT_00480c60;
                  DAT_00480c80 = &DAT_00480c78;
                  DAT_00480c84 = &DAT_00480c78;
                  DAT_00480c44 = uVar12;
                  DAT_00480c48 = uVar12;
                  DAT_00480c4c = uVar12;
                  DAT_00480c50 = uVar12;
                  DAT_00480c54 = uVar12;
                  DAT_00480c58 = uVar12;
                  DAT_00480c60 = uVar12;
                  DAT_00480c64 = uVar12;
                  DAT_00480c70 = uVar12;
                  DAT_00480c78 = uVar12;
                  DAT_00480c7c = uVar12;
                  DAT_00480c88 = uVar12;
                  DAT_00480c90 = uVar12;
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
                iVar4 = FUN_000a7540(&DAT_00480c44,4,iVar15 - (int)local_70,iVar20);
                if (iVar4 != 0) {
                  local_74 = (float)CONCAT31(local_74._1_3_,0xff);
                }
              }
              if (local_88 != local_84) break;
              FUN_00033be4(&local_8c,&local_74);
              iVar15 = iVar15 + 1;
              if ((int)fVar31 < iVar15) goto LAB_0007c97c;
            }
            if (local_88 != (undefined1 *)0x0) {
              *local_88 = local_74._0_1_;
            }
            iVar15 = iVar15 + 1;
            local_88 = local_88 + 1;
          } while (iVar15 <= (int)fVar31);
        }
LAB_0007c97c:
        iVar20 = iVar20 + -1;
        local_e8 = local_e8 + iVar19;
        local_d4 = local_d4 + 1;
      } while (local_d4 <= (int)fVar29);
    }
    FUN_000a2ae0();
    local_94 = (float)VectorSignedToFloat((int)local_68 - (int)puVar6,(byte)(in_fpscr >> 0x16) & 3);
    local_74 = (float)param_2[0xf];
    fVar31 = fVar33 / 2000.0;
    local_70 = 1.0 / local_74;
    local_90 = (float)VectorSignedToFloat((int)local_6c - (int)pvVar14,(byte)(in_fpscr >> 0x16) & 3)
    ;
    local_94 = local_94 * local_74;
    local_90 = local_90 * local_74;
    local_5c = local_8c;
    local_58 = local_88;
    local_54 = local_84;
    local_6c = 0.0;
    local_68 = 0.0;
    local_80 = &local_b0;
    local_b0 = 0.0;
    local_8c = (void *)0x0;
    local_88 = (undefined1 *)0x0;
    local_84 = (undefined1 *)0x0;
    local_7c = (float *)CONCAT31(local_7c._1_3_,0xff);
    local_64 = iVar7;
    local_60 = iVar10;
    FUN_0006c308(fVar31 * 1.5,&local_74,&local_94,&local_80);
    if (local_b0 == 0.0) {
      FUN_0024f8a8(auStack_ac,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x3308
                  );
      poVar3 = (ostream *)FUN_0024ffcc(auStack_ac);
      std::operator<<(poVar3," already open");
      uVar17 = 1;
      FUN_0024ff84(auStack_ac);
    }
    else {
      local_80 = (float *)0x0;
      local_7c = (float *)0x0;
      local_78 = (float *)0x0;
      FUN_001fb9d0(param_6,param_5 + 8);
      FUN_001fb9d0(param_6,param_5 + 0x10);
      in_fpscr = in_fpscr & 0xfffffff;
      fVar29 = extraout_s15;
      if (-1 < (int)(in_fpscr | 0x60000000)) {
        fVar33 = *(float *)(param_5 + 0x10);
        unaff_s18 = *(float *)(param_5 + 0x14);
        unaff_s22 = *(float *)(param_5 + 8);
        fVar29 = *(float *)(param_5 + 0xc);
      }
      if ((*(uint *)(param_5 + 0x18) & 0xfffffffd) == 0) {
        fVar26 = 1.0;
        if (fVar29 - unaff_s18 <= 0.0) {
          fVar26 = -1.0;
        }
        fVar35 = ABS(fVar29 - unaff_s18);
        fVar32 = fVar26 * fVar31 + unaff_s18;
        fVar29 = ABS(fVar32 - unaff_s18);
        uVar5 = in_fpscr | (uint)(fVar35 < fVar29) << 0x1f | (uint)(fVar35 == fVar29) << 0x1e;
        uVar12 = uVar5 | (uint)(NAN(fVar35) || NAN(fVar29)) << 0x1c;
        bVar1 = (byte)(uVar5 >> 0x18);
        if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar12 >> 0x1c) & 1)) {
          do {
            local_94 = fVar33;
            local_90 = fVar32;
            if (local_78 == local_7c) {
              FUN_0007a854(&local_80,&local_94);
            }
            else {
              if (local_7c != (float *)0x0) {
                *local_7c = fVar33;
                local_7c[1] = fVar32;
              }
              local_7c = local_7c + 2;
            }
            fVar32 = fVar32 + fVar26 * fVar31;
            fVar29 = ABS(fVar32 - unaff_s18);
            uVar5 = uVar12 & 0xfffffff | (uint)(fVar35 < fVar29) << 0x1f |
                    (uint)(fVar35 == fVar29) << 0x1e;
            uVar12 = uVar5 | (uint)(NAN(fVar35) || NAN(fVar29)) << 0x1c;
            bVar1 = (byte)(uVar5 >> 0x18);
          } while (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar12 >> 0x1c) & 1));
        }
      }
      else {
        fVar29 = 1.0;
        if (unaff_s22 - fVar33 <= 0.0) {
          fVar29 = -1.0;
        }
        fVar35 = ABS(unaff_s22 - fVar33);
        fVar32 = fVar29 * fVar31 + fVar33;
        fVar26 = ABS(fVar32 - fVar33);
        uVar12 = in_fpscr | (uint)(fVar26 < fVar35) << 0x1f | (uint)(fVar26 == fVar35) << 0x1e |
                 (uint)(fVar35 <= fVar26) << 0x1d;
        if ((int)uVar12 < 0) {
          do {
            local_94 = fVar32;
            local_90 = unaff_s18;
            if (local_78 == local_7c) {
              FUN_0007a854(&local_80,&local_94);
            }
            else {
              if (local_7c != (float *)0x0) {
                *local_7c = fVar32;
                local_7c[1] = unaff_s18;
              }
              local_7c = local_7c + 2;
            }
            fVar32 = fVar32 + fVar29 * fVar31;
            fVar26 = ABS(fVar32 - fVar33);
            uVar5 = uVar12 & 0xfffffff | (uint)(fVar35 < fVar26) << 0x1f |
                    (uint)(fVar35 == fVar26) << 0x1e;
            uVar12 = uVar5 | (uint)(NAN(fVar35) || NAN(fVar26)) << 0x1c;
            bVar1 = (byte)(uVar5 >> 0x18);
          } while (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar12 >> 0x1c) & 1));
        }
      }
      pfVar2 = local_7c;
      if (local_80 != local_7c) {
        pfVar18 = local_80 + 3;
        fVar24 = (float)VectorSignedToFloat(fVar24,(byte)(uVar12 >> 0x16) & 3);
        fVar33 = (float)VectorSignedToFloat(fVar36,(byte)(uVar12 >> 0x16) & 3);
        fVar36 = (float)VectorSignedToFloat(puVar6,(byte)(uVar12 >> 0x16) & 3);
        fVar29 = (float)VectorSignedToFloat(pvVar14,(byte)(uVar12 >> 0x16) & 3);
        pfVar16 = local_80;
        do {
          fVar26 = (float)VectorSignedToFloat(local_64,(byte)(uVar12 >> 0x16) & 3);
          HintPreloadData(pfVar18);
          local_b0 = 0.0;
          fVar35 = fVar31 * 1.5 * local_70;
          iVar19 = (int)((pfVar18[-3] / fVar34 + fVar33) - fVar36);
          iVar9 = (int)((-pfVar16[1] / fVar34 + fVar24) - fVar29);
          fVar32 = (float)VectorSignedToFloat(iVar19,(byte)(uVar12 >> 0x16) & 3);
          fVar30 = (float)VectorSignedToFloat((int)(local_6c +
                                                   (fVar32 - local_6c) * local_74 * local_70),
                                              (byte)(uVar12 >> 0x16) & 3);
          fVar32 = fVar30 - fVar35;
          uVar5 = uVar12 & 0xfffffff;
          uVar21 = uVar5 | (uint)(fVar32 < fVar26) << 0x1f;
          uVar12 = uVar21 | (uint)(NAN(fVar32) || NAN(fVar26)) << 0x1c;
          if ((byte)(uVar21 >> 0x1f) != ((byte)(uVar12 >> 0x1c) & 1)) {
            fVar26 = fVar30 + fVar35;
            uVar12 = uVar5 | (uint)(fVar26 < 0.0) << 0x1f | (uint)(fVar26 == 0.0) << 0x1e |
                     (uint)(0.0 <= fVar26) << 0x1d;
            if (-1 < (int)uVar12) {
              fVar27 = (float)VectorSignedToFloat(iVar9,(byte)(uVar12 >> 0x16) & 3);
              fVar25 = (float)VectorSignedToFloat(local_60,(byte)(uVar12 >> 0x16) & 3);
              fVar28 = (float)VectorSignedToFloat((int)(local_68 +
                                                       (fVar27 - local_68) * local_74 * local_70),
                                                  (byte)(uVar12 >> 0x16) & 3);
              fVar27 = fVar28 - fVar35;
              uVar21 = uVar5 | (uint)(fVar27 < fVar25) << 0x1f;
              uVar12 = uVar21 | (uint)(NAN(fVar27) || NAN(fVar25)) << 0x1c;
              if ((byte)(uVar21 >> 0x1f) != ((byte)(uVar12 >> 0x1c) & 1)) {
                fVar25 = fVar28 + fVar35;
                uVar12 = uVar5 | (uint)(fVar25 < 0.0) << 0x1f | (uint)(fVar25 == 0.0) << 0x1e |
                         (uint)(0.0 <= fVar25) << 0x1d;
                if (-1 < (int)uVar12) {
                  fVar35 = fVar35 * fVar35;
                  uVar5 = (int)fVar27 & ~((int)fVar27 >> 0x1f);
                  iVar7 = (int)fVar25;
                  if (local_60 + -1 <= (int)fVar25) {
                    iVar7 = local_60 + -1;
                  }
                  uVar21 = (int)fVar32 & ~((int)fVar32 >> 0x1f);
                  fVar32 = (float)VectorSignedToFloat((int)(short)uVar5,(byte)(uVar12 >> 0x16) & 3);
                  iVar10 = local_64 + -1;
                  if ((int)fVar26 <= local_64 + -1) {
                    iVar10 = (int)fVar26;
                  }
                  fVar26 = (float)VectorSignedToFloat((int)(short)uVar21,(byte)(uVar12 >> 0x16) & 3)
                  ;
                  fVar28 = (fVar32 + 0.5) - fVar28;
                  if (((int)uVar5 <= iVar7) && ((int)uVar21 <= iVar10)) {
                    pcVar8 = (char *)((int)local_5c + local_64 * uVar5 + iVar10 + 1);
                    do {
                      pcVar13 = pcVar8 + ((uVar21 - 1) - iVar10);
                      fVar32 = (fVar26 + 0.5) - fVar30;
                      do {
                        fVar25 = (float)VectorSignedToFloat((int)(fVar28 * fVar28 + fVar32 * fVar32)
                                                            ,(byte)(uVar12 >> 0x16) & 3);
                        uVar12 = uVar12 & 0xfffffff | (uint)(fVar35 < fVar25) << 0x1f |
                                 (uint)(fVar35 == fVar25) << 0x1e | (uint)(fVar25 <= fVar35) << 0x1d
                        ;
                        if ((-1 < (int)uVar12) && (*pcVar13 == -1)) {
                          local_b0 = (float)((int)local_b0 + 1);
                        }
                        pcVar13 = pcVar13 + 1;
                        fVar32 = fVar32 + 1.0;
                      } while (pcVar13 != pcVar8);
                      uVar5 = uVar5 + 1;
                      fVar28 = fVar28 + 1.0;
                      pcVar8 = pcVar8 + local_64;
                    } while (uVar5 != iVar7 + 1U);
                  }
                }
              }
            }
          }
          FUN_0024f8a8(auStack_a4,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                       0x332e);
          poVar3 = (ostream *)FUN_0024ffcc(auStack_a4);
          std::__ostream_insert<char,std::char_traits<char>>(poVar3," check (",8);
          poVar3 = std::ostream::_M_insert<double>((double)pfVar18[-3]);
          std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
          poVar3 = std::ostream::_M_insert<double>((double)pfVar16[1]);
          std::__ostream_insert<char,std::char_traits<char>>(poVar3,")(",2);
          poVar3 = (ostream *)std::ostream::operator<<(poVar3,iVar19);
          std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
          poVar3 = (ostream *)std::ostream::operator<<(poVar3,iVar9);
          std::__ostream_insert<char,std::char_traits<char>>(poVar3,")=>",3);
          std::ostream::operator<<(poVar3,(int)local_b0);
          FUN_0024ff84(auStack_a4);
          if (local_b0 == 0.0) {
            FUN_0024f8a8(auStack_9c,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                         0x3330);
            poVar3 = (ostream *)FUN_0024ffcc(auStack_9c);
            std::__ostream_insert<char,std::char_traits<char>>(poVar3," enter change(",0xe);
            poVar3 = std::ostream::_M_insert<double>((double)*param_6);
            std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
            poVar3 = std::ostream::_M_insert<double>((double)param_6[1]);
            std::__ostream_insert<char,std::char_traits<char>>(poVar3,")=>(",4);
            poVar3 = std::ostream::_M_insert<double>((double)*pfVar16);
            std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
            poVar3 = std::ostream::_M_insert<double>((double)pfVar16[1]);
            std::operator<<(poVar3,")");
            uVar17 = 1;
            FUN_0024ff84(auStack_9c);
            fVar24 = pfVar16[1];
            *param_6 = *pfVar16;
            param_6[1] = fVar24;
            goto LAB_0007cdc8;
          }
          pfVar16 = pfVar16 + 2;
          pfVar18 = pfVar18 + 2;
        } while (pfVar16 != pfVar2);
      }
      FUN_0024f8a8(&local_94,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x3337
                  );
      poVar3 = (ostream *)FUN_0024ffcc(&local_94);
      std::operator<<(poVar3," not found");
      uVar17 = 0;
      FUN_0024ff84(&local_94);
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

