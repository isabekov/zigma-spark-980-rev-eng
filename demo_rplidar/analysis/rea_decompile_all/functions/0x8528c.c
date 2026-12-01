// rea decompile_all
// name: FUN_0008528c
// address: 0x8528c
// body: available
// range: 0x8528c-0x85663 inclusive
// range: 0x856a8-0x8605b inclusive
// range: 0x860d2-0x860e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00085382 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

float FUN_0008528c(undefined4 param_1,int *param_2,int *param_3)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  ostream *poVar7;
  void *pvVar8;
  byte *pbVar9;
  char cVar10;
  float *pfVar11;
  char *extraout_r2;
  int iVar12;
  char *pcVar13;
  uint uVar14;
  char *extraout_r2_00;
  char *extraout_r2_01;
  byte bVar15;
  undefined8 *puVar16;
  char *pcVar17;
  undefined1 *puVar18;
  char *pcVar19;
  int iVar20;
  char *pcVar21;
  uint uVar22;
  uint uVar23;
  char *pcVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  byte *pbVar31;
  short *psVar32;
  int iVar33;
  char *pcVar34;
  int iVar35;
  char *pcVar36;
  bool bVar37;
  bool bVar38;
  uint in_fpscr;
  float fVar39;
  double dVar40;
  int iVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  char *local_13c;
  undefined1 auStack_ec [8];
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
  
  FUN_0024f8a8(&local_64,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x2577);
  poVar7 = (ostream *)FUN_0024ffcc(&local_64);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,"get_uncovered_area in (",0x17);
  poVar7 = std::ostream::_M_insert<double>((double)*(float *)*param_3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,",",1);
  poVar7 = std::ostream::_M_insert<double>((double)*(float *)(*param_3 + 4));
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,")[",2);
  poVar7 = std::ostream::_M_insert<double>((double)*(float *)(*param_3 + 8));
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,",",1);
  dVar40 = (double)*(float *)(*param_3 + 0xc);
  poVar7 = std::ostream::_M_insert<double>(dVar40);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,"]",1);
  FUN_0024ff84(&local_64);
  if ((param_2[0xd] == 0) && (param_2[0xe] == 0)) {
    FUN_0024f8a8(&local_64,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2579);
    poVar7 = (ostream *)FUN_0024ffcc(&local_64);
    std::operator<<(poVar7,"get_uncovered_area, map invalid");
    FUN_0024ff84(&local_64);
    return 0.0;
  }
  FUN_000a2ae0();
  puVar16 = (undefined8 *)*param_3;
  fVar45 = (float)param_2[0xf];
  iVar30 = param_2[0xd];
  uVar1 = *puVar16;
  pcVar17 = (char *)param_2[0xe];
  FUN_00063a80((float)uVar1,(int)((ulonglong)dVar40 >> 0x20),*(undefined4 *)(puVar16 + 1),
               *(undefined4 *)((int)puVar16 + 0xc),*(undefined4 *)(puVar16 + 2),
               *(undefined4 *)((int)puVar16 + 0x14),&local_64,param_1,param_2);
  fVar43 = local_60;
  fVar39 = local_64;
  FUN_0024f8a8(&local_64,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x2599);
  poVar7 = (ostream *)FUN_0024ffcc(&local_64);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,"  box(",6);
  puVar18 = local_48;
  if (local_58 <= (int)local_48) {
    puVar18 = (undefined1 *)local_58;
  }
  poVar7 = (ostream *)std::ostream::operator<<(poVar7,(int)puVar18);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,",",1);
  pcVar13 = local_4c;
  if ((int)local_5c <= (int)local_4c) {
    pcVar13 = local_5c;
  }
  poVar7 = (ostream *)std::ostream::operator<<(poVar7,(int)pcVar13);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,")(",2);
  pcVar24 = (char *)local_58;
  if (local_58 < (int)local_50) {
    pcVar24 = local_50;
  }
  poVar7 = (ostream *)std::ostream::operator<<(poVar7,(int)pcVar24);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,",",1);
  pcVar36 = local_5c;
  if ((int)local_5c < (int)local_54) {
    pcVar36 = local_54;
  }
  poVar7 = (ostream *)std::ostream::operator<<(poVar7,(int)pcVar36);
  std::operator<<(poVar7,")");
  pcVar19 = pcVar36 + (1 - (int)pcVar13);
  iVar20 = ((int)pcVar24 - (int)puVar18) + 1;
  FUN_0024ff84(&local_64);
  local_e4 = (char *)0x0;
  local_e0 = (char *)0x0;
  local_dc = (char *)0x0;
  local_d8 = (void *)0x0;
  local_d4 = (undefined1 *)0x0;
  local_d0 = (undefined1 *)0x0;
  local_cc = (byte *)0x0;
  local_c8 = (undefined1 *)0x0;
  local_c4 = (undefined1 *)0x0;
  FUN_0002daec(&local_e4,(int)pcVar19 * iVar20);
  if ((int)pcVar13 <= (int)pcVar36) {
    iVar33 = iVar30 * (int)pcVar13;
    pcVar21 = pcVar13;
    pcVar34 = pcVar13;
    do {
      if ((int)puVar18 <= (int)pcVar24) {
        bVar37 = pcVar34 == (char *)0x0;
        if (-1 < (int)pcVar34) {
          bVar37 = pcVar17 == pcVar34;
        }
        iVar25 = (int)puVar18;
        if (!bVar37 && (-1 < (int)pcVar34 && (int)pcVar34 <= (int)pcVar17)) {
          do {
            bVar37 = -1 < iVar25;
            bVar38 = iVar25 == 0;
            if (bVar37) {
              bVar38 = iVar30 == iVar25;
            }
            if (!bVar38 && (bVar37 && iVar25 <= iVar30)) {
              pcVar21 = (char *)0x1;
            }
            if (bVar38 || (!bVar37 || iVar30 < iVar25)) {
              pcVar21 = (char *)0x0;
            }
            if (!bVar38 && (bVar37 && iVar25 <= iVar30)) {
              if (local_e0 != local_dc) {
                pcVar21 = (char *)(uint)*(byte *)(param_2[3] + iVar25 + iVar33);
                goto joined_r0x000855fa;
              }
              FUN_00033be4(&local_e4,param_2[3] + iVar25 + iVar33);
              pcVar21 = extraout_r2_00;
            }
            else {
              local_64 = (float)CONCAT31(local_64._1_3_,(char)pcVar21);
              if (local_e0 == local_dc) {
                FUN_00033be4(&local_e4,&local_64);
                pcVar21 = extraout_r2_01;
              }
              else {
joined_r0x000855fa:
                if (local_e0 != (char *)0x0) {
                  *local_e0 = (char)pcVar21;
                }
                local_e0 = local_e0 + 1;
              }
            }
            iVar25 = iVar25 + 1;
          } while (iVar25 <= (int)pcVar24);
        }
        else {
          do {
            while (local_64 = (float)((uint)local_64 & 0xffffff00), local_dc != local_e0) {
              if (local_e0 != (char *)0x0) {
                *local_e0 = '\0';
              }
              iVar25 = iVar25 + 1;
              local_e0 = local_e0 + 1;
              pcVar21 = local_dc;
              if ((int)pcVar24 < iVar25) goto LAB_000854c4;
            }
            FUN_00033be4(&local_e4,&local_64);
            iVar25 = iVar25 + 1;
            pcVar21 = extraout_r2;
          } while (iVar25 <= (int)pcVar24);
        }
      }
LAB_000854c4:
      pcVar34 = pcVar34 + 1;
      iVar33 = iVar33 + iVar30;
    } while ((int)pcVar34 <= (int)pcVar36);
  }
  iVar41 = (int)((SUB84(dVar40,0) / 1000.0) / fVar45);
  iVar25 = iVar41 * 2;
  iVar33 = iVar20 + iVar25;
  pcVar21 = pcVar19 + iVar25;
  uVar22 = (int)pcVar21 * iVar33;
  FUN_0002daec(&local_d8,uVar22);
  FUN_0002daec(&local_cc,uVar22);
  local_13c = pcVar13 + -iVar41;
  if ((int)local_13c <= (int)(pcVar36 + iVar41)) {
    iVar35 = iVar30 * (int)local_13c;
    iVar29 = (int)pcVar24 + iVar41;
    do {
      if ((int)puVar18 - iVar41 <= iVar29) {
        bVar37 = -1 < (int)local_13c;
        bVar38 = local_13c == (char *)0x0;
        if (bVar37) {
          bVar38 = pcVar17 == local_13c;
        }
        pcVar34 = local_13c;
        if (!bVar38 && (bVar37 && (int)local_13c <= (int)pcVar17)) {
          pcVar34 = (char *)0x1;
        }
        if (bVar38 || (!bVar37 || (int)pcVar17 < (int)local_13c)) {
          pcVar34 = (char *)0x0;
        }
        iVar26 = (int)puVar18 - iVar41;
        do {
          while( true ) {
            bVar37 = iVar26 == 0;
            if (-1 < iVar26) {
              bVar37 = iVar30 == iVar26;
            }
            if ((!(bVar37 || (-1 >= iVar26 || iVar30 < iVar26))) && (pcVar34 != (char *)0x0)) break;
            local_64 = (float)((uint)local_64 & 0xffffff00);
            if (local_d4 == local_d0) {
              FUN_00033be4(&local_d8,&local_64);
            }
            else {
              if (local_d4 != (undefined1 *)0x0) {
                *local_d4 = 0;
              }
              local_d4 = local_d4 + 1;
            }
            local_64 = (float)CONCAT31(local_64._1_3_,0x80);
            if (local_c8 == local_c4) {
              pfVar11 = &local_64;
              goto LAB_000856aa;
            }
            if (local_c8 != (undefined1 *)0x0) {
              *local_c8 = 0x80;
            }
LAB_0008559c:
            iVar26 = iVar26 + 1;
            local_c8 = local_c8 + 1;
            if (iVar29 < iVar26) goto LAB_000856b8;
          }
          iVar12 = iVar26 + iVar35;
          if (local_d4 == local_d0) {
            FUN_00033be4(&local_d8,param_2[3] + iVar12);
          }
          else {
            if (local_d4 != (undefined1 *)0x0) {
              *local_d4 = *(undefined1 *)(param_2[3] + iVar12);
            }
            local_d4 = local_d4 + 1;
          }
          pfVar11 = (float *)(*param_2 + iVar12);
          if (local_c8 != local_c4) {
            if (local_c8 != (undefined1 *)0x0) {
              *local_c8 = *(undefined1 *)(*param_2 + iVar12);
            }
            goto LAB_0008559c;
          }
LAB_000856aa:
          FUN_00033be4(&local_cc,pfVar11);
          iVar26 = iVar26 + 1;
        } while (iVar26 <= iVar29);
      }
LAB_000856b8:
      iVar35 = iVar35 + iVar30;
      local_13c = local_13c + 1;
    } while ((int)local_13c <= (int)(pcVar36 + iVar41));
  }
  iVar29 = local_58 - (int)puVar18;
  iVar35 = (int)local_5c - (int)pcVar13;
  FUN_0002d528(&local_c0,&local_e4);
  local_88 = (float)param_2[0xf];
  local_64 = (float)VectorSignedToFloat(iVar29,(byte)(in_fpscr >> 0x16) & 3);
  local_84 = 1.0 / local_88;
  local_60 = (float)VectorSignedToFloat(iVar35,(byte)(in_fpscr >> 0x16) & 3);
  local_64 = local_64 * local_88;
  local_60 = local_60 * local_88;
  local_70 = local_e4;
  local_6c = local_e0;
  local_68 = local_dc;
  local_80 = 0.0;
  local_7c = 0.0;
  local_e4 = (char *)0x0;
  local_e0 = (char *)0x0;
  local_dc = (char *)0x0;
  local_78 = iVar20;
  local_74 = pcVar19;
  FUN_000a2ae0();
  local_9c = (void *)((uint)local_9c & 0xffffff00);
  FUN_0006aec8((float)uVar1 / 2000.0,&local_88,&local_64);
  iVar30 = *param_3;
  if (0x23 < (uint)(param_3[1] - iVar30)) {
    fVar42 = *(float *)(iVar30 + 0x18);
    uVar23 = in_fpscr & 0xfffffff | (uint)(fVar42 < 0.0) << 0x1f | (uint)(fVar42 == 0.0) << 0x1e;
    in_fpscr = uVar23 | (uint)NAN(fVar42) << 0x1c;
    bVar15 = (byte)(uVar23 >> 0x18);
    if (!(bool)(bVar15 >> 6 & 1) && bVar15 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar42 = (float)VectorSignedToFloat(fVar39,(byte)(in_fpscr >> 0x16) & 3);
      fVar44 = (float)VectorSignedToFloat(fVar43,(byte)(in_fpscr >> 0x16) & 3);
      fVar39 = (float)VectorSignedToFloat(pcVar13,(byte)(in_fpscr >> 0x16) & 3);
      fVar43 = (float)VectorSignedToFloat(puVar18,(byte)(in_fpscr >> 0x16) & 3);
      local_9c = (void *)CONCAT31(local_9c._1_3_,0x20);
      fVar43 = (float)VectorSignedToFloat((int)(((float)*(undefined8 *)(iVar30 + 0x1c) / fVar45 +
                                                fVar44) - fVar43),(byte)(in_fpscr >> 0x16) & 3);
      fVar39 = (float)VectorSignedToFloat((int)((-(float)((ulonglong)*(undefined8 *)(iVar30 + 0x1c)
                                                         >> 0x20) / fVar45 + fVar42) - fVar39),
                                          (byte)(in_fpscr >> 0x16) & 3);
      local_64 = (fVar43 - local_80) * local_88;
      local_60 = (fVar39 - local_7c) * local_88;
      FUN_0006aec8(0x3f000000,&local_88,&local_64,&local_9c);
    }
  }
  pcVar36 = local_68;
  pcVar13 = local_6c;
  pcVar17 = local_70;
  local_64 = (float)param_2[0xf];
  local_60 = 1.0 / local_64;
  local_70 = local_e4;
  local_e4 = pcVar17;
  local_6c = local_e0;
  local_68 = local_dc;
  local_a8 = (void *)CONCAT31(local_a8._1_3_,10);
  local_dc = pcVar36;
  local_4c = local_d8;
  local_e0 = pcVar13;
  local_9c = (void *)CONCAT31(local_9c._1_3_,2);
  local_48 = local_d4;
  local_44 = local_d0;
  local_d8 = (void *)0x0;
  local_5c = (char *)0x0;
  local_58 = 0;
  local_d4 = (undefined1 *)0x0;
  local_d0 = (undefined1 *)0x0;
  local_54 = (char *)iVar33;
  local_50 = pcVar21;
  FUN_00081a58(local_64 + local_64,&local_64,&local_a8,&local_9c);
  puVar6 = local_48;
  puVar5 = local_c4;
  puVar4 = local_c8;
  pbVar3 = local_cc;
  puVar2 = local_d0;
  pvVar8 = local_d8;
  pcVar17 = (char *)0x0;
  local_d0 = local_44;
  local_d8 = local_4c;
  local_4c = pvVar8;
  local_48 = local_d4;
  local_d4 = puVar6;
  fVar43 = (1.0 / (float)param_2[0xf]) * (float)param_2[0xf];
  local_44 = puVar2;
  local_cc = (byte *)0x0;
  local_c8 = (undefined1 *)0x0;
  local_c4 = (undefined1 *)0x0;
  fVar39 = ceilf(fVar43);
  iVar30 = (int)fVar39;
  local_a8 = (void *)0x0;
  local_a4 = (undefined4 *)0x0;
  local_a0 = (undefined4 *)0x0;
  if (0 < (int)pcVar21) {
    pbVar31 = pbVar3;
    do {
      if (0 < iVar33) {
        iVar26 = 0;
        pbVar9 = pbVar31;
        do {
          while( true ) {
            if (*pbVar9 < 0x7b) break;
LAB_00085866:
            iVar26 = iVar26 + 1;
            pbVar9 = pbVar9 + 1;
            if (iVar33 == iVar26) goto LAB_000858a2;
          }
          local_9c = (void *)CONCAT22((short)pcVar17,(short)iVar26);
          local_98 = CONCAT31(local_98._1_3_,*pbVar9);
          if (local_a4 == local_a0) {
            FUN_00035ec8(&local_a8,&local_9c);
            goto LAB_00085866;
          }
          if (local_a4 != (undefined4 *)0x0) {
            *local_a4 = local_9c;
            *(undefined2 *)(local_a4 + 1) = (undefined2)local_98;
          }
          iVar26 = iVar26 + 1;
          local_a4 = (undefined4 *)((int)local_a4 + 6);
          pbVar9 = pbVar9 + 1;
        } while (iVar33 != iVar26);
      }
LAB_000858a2:
      pcVar17 = pcVar17 + 1;
      pbVar31 = pbVar31 + iVar33;
    } while (pcVar21 != pcVar17);
  }
  local_9c = (void *)0x0;
  local_98 = 0;
  local_94 = (void *)0x0;
  local_90 = 0;
  local_8c = (void *)0x0;
  uVar28 = (uVar22 + 0x1f >> 5) * 4;
  pvVar8 = operator_new(uVar28);
  uVar23 = uVar22 & ~((int)uVar22 >> 0x20);
  if ((int)uVar22 < 0) {
    uVar23 = uVar22 + 0x1f;
  }
  local_90 = uVar22 & 0x1f;
  if (-1 < (int)-uVar22) {
    local_90 = -(-uVar22 & 0x1f);
  }
  local_8c = (void *)((int)pvVar8 + uVar28);
  local_94 = (void *)((int)pvVar8 + ((int)uVar23 >> 5) * 4);
  local_98 = 0;
  if ((int)local_90 < 0) {
    local_90 = local_90 + 0x20;
    local_94 = (void *)((int)local_94 + -4);
  }
  local_9c = pvVar8;
  if (pvVar8 != local_8c) {
    memset(pvVar8,0,uVar28);
  }
  iVar26 = (int)local_a4 - (int)local_a8;
  if ((iVar26 >> 1) * -0x55555555 != 0) {
    local_13c = (char *)0x0;
    do {
      psVar32 = (short *)((int)local_a8 + (int)local_13c * 6);
      iVar12 = (int)*(short *)((int)local_a8 + (int)local_13c * 6);
      iVar27 = (int)psVar32[1];
      uVar22 = iVar12 - iVar30;
      iVar12 = iVar12 + iVar30;
      uVar22 = uVar22 & ~((int)uVar22 >> 0x1f);
      pcVar17 = (char *)(iVar27 - iVar30 & ~(iVar27 - iVar30 >> 0x1f));
      if (iVar33 + -1 <= iVar12) {
        iVar12 = iVar33 + -1;
      }
      pcVar13 = (char *)(iVar30 + iVar27);
      if ((int)(pcVar21 + -1) <= iVar30 + iVar27) {
        pcVar13 = pcVar21 + -1;
      }
      if ((int)pcVar17 <= (int)pcVar13) {
        iVar26 = iVar33 * (int)pcVar17;
        while( true ) {
          if ((int)uVar22 <= iVar12) {
            uVar23 = uVar22;
            do {
              if ((int)((uVar23 - (int)*psVar32) * (uVar23 - (int)*psVar32) +
                       ((int)pcVar17 - iVar27) * ((int)pcVar17 - iVar27)) <=
                  (int)(longlong)(fVar43 * fVar43 + 0.5)) {
                uVar28 = iVar26 + uVar23 >> 5;
                uVar14 = 1 << (iVar26 + uVar23 & 0x1f);
                if ((uVar14 & *(uint *)((int)pvVar8 + uVar28 * 4)) == 0) {
                  pbVar3[uVar23 + iVar26] = 0x7a;
                  *(uint *)((int)local_9c + uVar28 * 4) =
                       uVar14 | *(uint *)((int)local_9c + uVar28 * 4);
                  pvVar8 = local_9c;
                }
              }
              uVar23 = uVar23 + 1;
            } while (uVar23 != iVar12 + 1U);
          }
          pcVar17 = pcVar17 + 1;
          iVar26 = iVar26 + iVar33;
          if (pcVar17 == pcVar13 + 1) break;
          iVar27 = (int)psVar32[1];
        }
        iVar26 = (int)local_a4 - (int)local_a8;
      }
      local_13c = (char *)((int)local_13c + 1);
    } while (local_13c < (uint)((iVar26 >> 1) * -0x55555555));
    if (pvVar8 == (void *)0x0) goto LAB_00085a54;
  }
  operator_delete(pvVar8);
LAB_00085a54:
  if (local_a8 != (void *)0x0) {
    operator_delete(local_a8);
  }
  pbVar31 = local_cc;
  if ((0 < (int)pcVar19) && (0 < iVar20)) {
    pcVar17 = (char *)0x0;
    iVar41 = iVar33 * iVar41 + iVar41;
    iVar30 = iVar20;
    do {
      iVar33 = ~((int)pcVar24 - (int)puVar18) + iVar30;
      do {
        while( true ) {
          iVar26 = iVar41 + iVar33;
          pbVar9 = (byte *)(local_e4 + iVar33);
          bVar15 = local_e4[iVar33];
          if ((*(byte *)((int)local_d8 + iVar26) & 10) == 0) break;
          if (bVar15 != 1) {
            if (pbVar3[iVar26] < 0x7b) goto LAB_00085ac4;
            break;
          }
          *pbVar9 = 0x21;
          if (((*(byte *)((int)local_d8 + iVar26) & 10) != 0) && (pbVar3[iVar26] < 0x7b)) {
            bVar15 = 0x21;
LAB_00085ac4:
            bVar15 = bVar15 | 2;
            *pbVar9 = bVar15;
            break;
          }
LAB_00085ad2:
          iVar33 = iVar33 + 1;
          *pbVar9 = 0x20;
          if (iVar30 == iVar33) goto LAB_00085ada;
        }
        if ((bVar15 & 0x2a) != 0) goto LAB_00085ad2;
        iVar33 = iVar33 + 1;
        *pbVar9 = 0;
      } while (iVar30 != iVar33);
LAB_00085ada:
      pcVar17 = pcVar17 + 1;
      iVar30 = iVar30 + iVar20;
      iVar41 = iVar41 + iVar25;
    } while (pcVar17 != pcVar19);
  }
  local_cc = pbVar3;
  local_c8 = puVar4;
  local_c4 = puVar5;
  FUN_00096e84(local_e4,iVar20,pcVar19,iVar29,iVar35,0,0xff);
  FUN_0002d528(&local_b4,&local_c0);
  pcVar24 = local_68;
  pcVar13 = local_6c;
  pcVar17 = local_70;
  if (local_c0 != local_bc) {
    uVar22 = 0;
    do {
      if (local_e4[uVar22] == -1) {
        if (*(char *)((int)local_c0 + uVar22) == '\0') {
          cVar10 = -1;
        }
        else {
          cVar10 = '\0';
        }
      }
      else {
        cVar10 = '\0';
      }
      local_b4[uVar22] = cVar10;
      uVar22 = uVar22 + 1;
    } while (uVar22 < (uint)((int)local_bc - (int)local_c0));
  }
  local_70 = local_b4;
  local_6c = local_b0;
  local_b4 = pcVar17;
  local_b0 = pcVar13;
  local_68 = (char *)local_ac;
  local_ac = pcVar24;
  local_a8 = (void *)((uint)local_a8 & 0xffffff00);
  local_9c = (void *)((uint)local_9c & 0xffffff00);
  FUN_00085018(local_88,&local_88,&local_a8,&local_9c);
  pcVar24 = local_68;
  pcVar13 = local_6c;
  pcVar17 = local_70;
  local_70 = local_b4;
  local_b4 = pcVar17;
  local_6c = local_b0;
  local_b0 = pcVar13;
  local_68 = (char *)local_ac;
  local_ac = pcVar24;
  if (local_e0 == local_e4) {
    iVar30 = 0;
  }
  else {
    pcVar36 = local_e0 + -0x1f;
    pcVar24 = local_e4 + 1;
    bVar38 = pcVar24 <= pcVar36;
    bVar37 = pcVar36 == pcVar24;
    if (bVar38 && !bVar37) {
      bVar38 = &DAT_0000001d < local_e0;
      bVar37 = local_e0 == (char *)0x1e;
    }
    if (bVar38 && !bVar37) {
      iVar30 = 0;
      pcVar19 = local_e4;
      do {
        pcVar21 = pcVar19 + 0x20;
        pcVar24 = pcVar19 + 0x21;
        if (*pcVar19 == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[1] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[2] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[3] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[4] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[5] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[6] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[7] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[8] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[9] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[10] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[0xb] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[0xc] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[0xd] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[0xe] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[0xf] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[0x10] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[0x11] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[0x12] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[0x13] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[0x14] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[0x15] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[0x16] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[0x17] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[0x18] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[0x19] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[0x1a] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[0x1b] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[0x1c] == -1) {
          iVar30 = iVar30 + 1;
        }
        HintPreloadData(pcVar19 + 0x22);
        if (pcVar19[0x1d] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[0x1e] == -1) {
          iVar30 = iVar30 + 1;
        }
        if (pcVar19[0x1f] == -1) {
          iVar30 = iVar30 + 1;
        }
        pcVar19 = pcVar21;
      } while (pcVar24 < pcVar36);
    }
    else {
      iVar30 = 0;
      pcVar21 = local_e4;
    }
    while( true ) {
      if (*pcVar21 == -1) {
        iVar30 = iVar30 + 1;
      }
      if (local_e0 == pcVar24) break;
      pcVar21 = pcVar24;
      pcVar24 = pcVar24 + 1;
    }
  }
  if (pcVar17 == pcVar13) {
    fVar39 = 0.0;
    iVar20 = 0;
  }
  else {
    pcVar36 = pcVar13 + -0x1f;
    pcVar24 = pcVar17 + 1;
    bVar38 = pcVar24 <= pcVar36;
    bVar37 = pcVar36 == pcVar24;
    if (bVar38 && !bVar37) {
      bVar38 = &DAT_0000001d < pcVar13;
      bVar37 = pcVar13 == (char *)0x1e;
    }
    if (bVar38 && !bVar37) {
      iVar20 = 0;
      do {
        pcVar19 = pcVar17 + 0x20;
        pcVar24 = pcVar17 + 0x21;
        if (*pcVar17 == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[1] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[2] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[3] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[4] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[5] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[6] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[7] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[8] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[9] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[10] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[0xb] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[0xc] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[0xd] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[0xe] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[0xf] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[0x10] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[0x11] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[0x12] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[0x13] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[0x14] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[0x15] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[0x16] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[0x17] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[0x18] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[0x19] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[0x1a] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[0x1b] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[0x1c] == -1) {
          iVar20 = iVar20 + 1;
        }
        HintPreloadData(pcVar17 + 0x22);
        if (pcVar17[0x1d] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[0x1e] == -1) {
          iVar20 = iVar20 + 1;
        }
        if (pcVar17[0x1f] == -1) {
          iVar20 = iVar20 + 1;
        }
        pcVar17 = pcVar19;
      } while (pcVar24 < pcVar36);
    }
    else {
      iVar20 = 0;
      pcVar19 = pcVar17;
    }
    while( true ) {
      if (*pcVar19 == -1) {
        iVar20 = iVar20 + 1;
      }
      if (pcVar13 == pcVar24) break;
      pcVar19 = pcVar24;
      pcVar24 = pcVar24 + 1;
    }
    fVar39 = (float)VectorSignedToFloat(iVar20,(byte)(in_fpscr >> 0x16) & 3);
  }
  fVar39 = (float)param_2[0xf] * fVar39 * (float)param_2[0xf];
  FUN_0024f8a8(auStack_ec,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
               ,0x25fd);
  poVar7 = (ostream *)FUN_0024ffcc(auStack_ec);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,"  unex=",7);
  poVar7 = (ostream *)std::ostream::operator<<(poVar7,iVar20);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,"/",1);
  poVar7 = (ostream *)std::ostream::operator<<(poVar7,iVar30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,": ",2);
  std::ostream::_M_insert<double>((double)fVar39);
  FUN_0024ff84(auStack_ec);
  if (local_b4 != (char *)0x0) {
    operator_delete(local_b4);
  }
  if (pbVar31 != (byte *)0x0) {
    operator_delete(pbVar31);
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

