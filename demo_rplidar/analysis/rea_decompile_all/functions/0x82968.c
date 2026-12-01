// rea decompile_all
// name: FUN_00082968
// address: 0x82968
// body: available
// range: 0x82968-0x8321d inclusive
// range: 0x8327c-0x832af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00082a76 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_00082968(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  undefined8 uVar1;
  float fVar2;
  uint *puVar3;
  uint *puVar4;
  byte bVar5;
  ostream *poVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  undefined8 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint *puVar19;
  uint *puVar20;
  int iVar21;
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
  float fVar36;
  float extraout_s8;
  float extraout_s9;
  float fVar37;
  float fVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  float fVar42;
  float fVar43;
  int local_d4;
  int local_d0;
  int local_c0;
  int local_9c;
  int local_98;
  undefined1 local_78;
  undefined1 local_77;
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
  
  FUN_0024f8a8(&local_5c,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x2606);
  poVar6 = (ostream *)FUN_0024ffcc(&local_5c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar6,"get center free in (",0x14);
  poVar6 = std::ostream::_M_insert<double>((double)*(float *)*param_3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar6,",",1);
  poVar6 = std::ostream::_M_insert<double>((double)*(float *)(*param_3 + 4));
  std::__ostream_insert<char,std::char_traits<char>>(poVar6,")[",2);
  poVar6 = std::ostream::_M_insert<double>((double)*(float *)(*param_3 + 8));
  std::__ostream_insert<char,std::char_traits<char>>(poVar6,",",1);
  fVar36 = *(float *)(*param_3 + 0xc);
  poVar6 = std::ostream::_M_insert<double>((double)fVar36);
  std::__ostream_insert<char,std::char_traits<char>>(poVar6,"]",1);
  FUN_0024ff84(&local_5c);
  iVar32 = param_2[0xd];
  param_4[1] = *param_4;
  iVar13 = param_2[0xe];
  if ((iVar32 == 0) && (iVar13 == 0)) {
    FUN_0024f8a8(&local_5c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2609);
    poVar6 = (ostream *)FUN_0024ffcc(&local_5c);
    std::operator<<(poVar6,"find_center_free, map invalid");
    FUN_0024ff84(&local_5c);
    return 0xffffffff;
  }
  puVar14 = (undefined8 *)*param_3;
  fVar43 = (float)param_2[0xf];
  uVar1 = *puVar14;
  FUN_00063a80((float)uVar1,(int)((ulonglong)(double)fVar36 >> 0x20),*(undefined4 *)(puVar14 + 1),
               *(undefined4 *)((int)puVar14 + 0xc),*(undefined4 *)(puVar14 + 2),
               *(undefined4 *)((int)puVar14 + 0x14),&local_5c,param_1,param_2);
  fVar2 = local_58;
  fVar36 = local_5c;
  fVar42 = *(float *)(*param_3 + 0x18) * 3.0 * 0.5;
  fVar37 = (float)VectorSignedToFloat(local_58,(byte)(in_fpscr >> 0x16) & 3);
  fVar38 = (float)VectorSignedToFloat(local_5c,(byte)(in_fpscr >> 0x16) & 3);
  pbVar31 = (byte *)local_50;
  if ((int)local_40 <= (int)local_50) {
    pbVar31 = local_40;
  }
  iVar15 = (int)local_40 + local_48;
  fVar22 = local_50;
  if ((int)local_50 < local_48) {
    fVar22 = (float)local_48;
  }
  iVar39 = (int)((extraout_s8 - fVar42) / fVar43 + fVar37);
  pbVar12 = (byte *)local_54;
  if ((int)local_44 <= (int)local_54) {
    pbVar12 = local_44;
  }
  iVar40 = (int)((-extraout_s9 - fVar42) / fVar43 + fVar38);
  fVar23 = local_54;
  if ((int)local_54 < local_4c) {
    fVar23 = (float)local_4c;
  }
  iVar16 = local_4c + (int)local_44;
  iVar27 = (int)fVar22;
  if ((int)fVar22 <= iVar39) {
    iVar27 = 0;
  }
  if (iVar39 < (int)fVar22) {
    iVar27 = 1;
  }
  iVar41 = (int)((extraout_s8 + fVar42) / fVar43 + fVar37);
  if (iVar39 <= (int)pbVar31) {
    iVar27 = 0;
  }
  if (iVar27 == 0) {
    iVar39 = (int)pbVar31;
  }
  iVar27 = (int)((fVar42 - extraout_s9) / fVar43 + fVar38);
  if ((int)fVar23 <= iVar40 || iVar40 <= (int)pbVar12) {
    iVar40 = (int)pbVar12;
  }
  if (iVar41 <= iVar39 || (int)fVar22 <= iVar41) {
    iVar41 = (int)fVar22;
  }
  if (iVar27 <= iVar40 || (int)fVar23 <= iVar27) {
    iVar27 = (int)fVar23;
  }
  iVar24 = (iVar41 - iVar39) + 1;
  iVar17 = (iVar27 - iVar40) + 1;
  FUN_0024f8a8(&local_5c,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x2639);
  poVar6 = (ostream *)FUN_0024ffcc(&local_5c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar6,"  box(",6);
  poVar6 = (ostream *)std::ostream::operator<<(poVar6,iVar39);
  std::__ostream_insert<char,std::char_traits<char>>(poVar6,",",1);
  poVar6 = (ostream *)std::ostream::operator<<(poVar6,iVar40);
  std::__ostream_insert<char,std::char_traits<char>>(poVar6,")(",2);
  poVar6 = (ostream *)std::ostream::operator<<(poVar6,iVar41);
  std::__ostream_insert<char,std::char_traits<char>>(poVar6,",",1);
  poVar6 = (ostream *)std::ostream::operator<<(poVar6,iVar27);
  std::__ostream_insert<char,std::char_traits<char>>(poVar6,")",1);
  FUN_0024ff84(&local_5c);
  local_68 = (byte *)0x0;
  local_64 = (byte *)0x0;
  local_60 = (byte *)0x0;
  FUN_0002daec(&local_68,iVar17 * iVar24);
  if (iVar40 <= iVar27) {
    local_d4 = iVar40 * iVar32;
    local_d0 = (int)fVar36 - iVar40;
    local_c0 = iVar40;
    do {
      if (iVar39 <= iVar41) {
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
        iVar25 = iVar39;
        do {
          while( true ) {
            bVar34 = iVar25 == 0;
            if (-1 < iVar25) {
              bVar34 = iVar32 == iVar25;
            }
            local_5c = (float)CONCAT31(local_5c._1_3_,2);
            if ((!bVar34 && (-1 < iVar25 && iVar25 <= iVar32)) && (iVar18 != 0)) {
              DataMemoryBarrier(0x1b);
              uVar29 = DAT_00480c40 & 1;
              if (((DAT_00480c40 & 1) == 0) &&
                 (iVar7 = __cxa_guard_acquire(&DAT_00480c40), iVar7 != 0)) {
                DAT_00480c98 = &DAT_00480c90;
                DAT_00480c9c = &DAT_00480c90;
                DAT_00480c68 = &DAT_00480c60;
                DAT_00480c6c = &DAT_00480c60;
                DAT_00480c80 = &DAT_00480c78;
                DAT_00480c84 = &DAT_00480c78;
                DAT_00480cb1 = (undefined1)uVar29;
                DAT_00480c44 = uVar29;
                DAT_00480c48 = uVar29;
                DAT_00480c4c = uVar29;
                DAT_00480c50 = uVar29;
                DAT_00480c54 = uVar29;
                DAT_00480c58 = uVar29;
                DAT_00480c60 = uVar29;
                DAT_00480c64 = uVar29;
                DAT_00480c70 = uVar29;
                DAT_00480c78 = uVar29;
                DAT_00480c7c = uVar29;
                DAT_00480c88 = uVar29;
                DAT_00480c90 = uVar29;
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
              bVar5 = FUN_000a7540(&DAT_00480c44,4,iVar25 - (int)local_58,local_d0);
              if (((0x7f < *(byte *)(*param_2 + iVar25 + local_d4) &&
                   (*(byte *)(param_2[3] + iVar25 + local_d4) & 10) == 0) & (bVar5 ^ 1)) != 0) {
                local_5c = (float)((uint)local_5c & 0xffffff00);
              }
            }
            if (local_64 != local_60) break;
            FUN_00033be4(&local_68,&local_5c);
            iVar25 = iVar25 + 1;
            if (iVar41 < iVar25) goto LAB_00082df6;
          }
          if (local_64 != (byte *)0x0) {
            *local_64 = local_5c._0_1_;
          }
          iVar25 = iVar25 + 1;
          local_64 = local_64 + 1;
        } while (iVar25 <= iVar41);
      }
LAB_00082df6:
      local_d4 = local_d4 + iVar32;
      local_c0 = local_c0 + 1;
      local_d0 = local_d0 + -1;
    } while (local_c0 <= iVar27);
  }
  local_5c = (float)param_2[0xf];
  local_58 = 1.0 / local_5c;
  iVar13 = (int)local_50 - iVar39;
  iVar32 = (int)local_54 - iVar40;
  local_70 = (float)CONCAT31(local_70._1_3_,2);
  local_78 = 2;
  local_44 = local_68;
  local_40 = local_64;
  local_3c = local_60;
  local_68 = (byte *)0x0;
  local_64 = (byte *)0x0;
  local_54 = 0.0;
  local_50 = 0.0;
  local_60 = (byte *)0x0;
  local_4c = iVar24;
  local_48 = iVar17;
  FUN_00081a58(local_5c + local_5c,&local_5c,&local_78,&local_70);
  fVar38 = (float)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
  fVar37 = (float)VectorSignedToFloat(iVar32,(byte)(in_fpscr >> 0x16) & 3);
  local_70 = (fVar38 - local_54) * local_5c;
  local_6c = (fVar37 - local_50) * local_5c;
  local_78 = 0;
  FUN_0006aec8(local_5c,&local_5c,&local_70,&local_78);
  local_70 = (fVar38 - local_54) * local_5c;
  local_6c = (fVar37 - local_50) * local_5c;
  FUN_000a2ae0();
  local_78 = 2;
  local_77 = 0;
  FUN_0006b6b4((float)uVar1 / 2000.0,&local_5c,&local_70,&local_78);
  pbVar8 = local_3c;
  pbVar12 = local_40;
  pbVar31 = local_44;
  bVar34 = local_44 != local_40;
  local_44 = local_68;
  local_68 = pbVar31;
  local_40 = local_64;
  local_64 = pbVar12;
  local_3c = local_60;
  local_60 = pbVar8;
  if (bVar34) {
    pbVar10 = pbVar31 + 1;
    pbVar33 = pbVar12 + (1 - (int)pbVar10);
    pbVar8 = (byte *)(1U - (int)pbVar10 & 3);
    if (pbVar33 <= pbVar8) {
      pbVar8 = pbVar33;
    }
    if (pbVar33 < (byte *)0x5) {
      pbVar8 = pbVar33;
    }
    if (pbVar8 == (byte *)0x0) {
      pbVar11 = pbVar31;
LAB_00082f8a:
      uVar29 = ((int)pbVar33 - (int)pbVar8) - 4U >> 2;
      iVar27 = (uVar29 + 1) * 4;
      if ((byte *)0x2 < pbVar12 + (-(int)pbVar8 - (int)pbVar10)) {
        puVar19 = (uint *)(pbVar31 + (int)pbVar8);
        if (uVar29 - 8 < 0xfffffff6 || uVar29 == 0xfffffffe) {
          uVar28 = (uVar29 - 8 & 0xfffffff8) + 8;
          uVar30 = 0;
          puVar3 = puVar19 + 8;
          puVar4 = puVar19 + 8;
          do {
            puVar20 = puVar4;
            puVar19 = puVar3;
            uVar30 = uVar30 + 8;
            HintPreloadData(puVar20 + 0x11);
            puVar19[-8] = puVar20[-8] & 0x2020202;
            puVar19[-7] = puVar20[-7] & 0x2020202;
            puVar19[-6] = puVar20[-6] & 0x2020202;
            puVar19[-5] = puVar20[-5] & 0x2020202;
            puVar19[-4] = puVar20[-4] & 0x2020202;
            puVar19[-3] = puVar20[-3] & 0x2020202;
            puVar19[-2] = puVar20[-2] & 0x2020202;
            puVar19[-1] = puVar20[-1] & 0x2020202;
            puVar3 = puVar19 + 8;
            puVar4 = puVar20 + 8;
          } while (uVar30 != uVar28);
        }
        else {
          uVar28 = 0;
          puVar20 = puVar19;
        }
        puVar20 = puVar20 + -1;
        do {
          puVar20 = puVar20 + 1;
          uVar28 = uVar28 + 1;
          *puVar19 = *puVar20 & 0x2020202;
          puVar19 = puVar19 + 1;
        } while (uVar28 < uVar29 + 1);
        pbVar11 = pbVar11 + iVar27;
        if (iVar27 == (int)pbVar33 - (int)pbVar8) goto LAB_00083078;
      }
      *pbVar11 = *pbVar11 & 2;
      if ((pbVar12 != pbVar11 + 1) && (pbVar11[1] = pbVar11[1] & 2, pbVar12 != pbVar11 + 2)) {
        pbVar11[2] = pbVar11[2] & 2;
      }
    }
    else {
      *pbVar31 = *pbVar31 & 2;
      pbVar11 = pbVar10;
      if (pbVar8 != (byte *)0x1) {
        pbVar11 = pbVar31 + 2;
        pbVar31[1] = pbVar31[1] & 2;
        if (pbVar8 != (byte *)0x2) {
          pbVar11 = pbVar31 + 3;
          if (pbVar8 == (byte *)0x4) {
            pbVar11 = pbVar31 + 4;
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
    pbVar12 = pbVar31;
  }
  FUN_00096e84(pbVar12,iVar24,iVar17,iVar13);
  fVar37 = (fVar42 / fVar43) * (fVar42 / fVar43);
  if (0 < iVar17) {
    iVar41 = 0;
    iVar27 = 0;
    bVar34 = false;
    pbVar31 = local_68;
    do {
      if (0 < iVar24) {
        iVar25 = iVar41 - iVar32;
        iVar7 = iVar41 - (iVar16 / 2 - iVar40);
        pbVar12 = pbVar31;
        iVar18 = 0;
        do {
          while (iVar21 = iVar18, *pbVar12 != 0xff) {
LAB_000830da:
            pbVar12 = pbVar12 + 1;
            iVar18 = iVar21 + 1;
            if (iVar21 + 1 == iVar24) goto LAB_00083126;
          }
          fVar38 = (float)VectorSignedToFloat((iVar21 - iVar13) * (iVar21 - iVar13) +
                                              iVar25 * iVar25,(byte)(in_fpscr >> 0x16) & 3);
          uVar29 = in_fpscr & 0xfffffff | (uint)(fVar37 < fVar38) << 0x1f |
                   (uint)(fVar37 == fVar38) << 0x1e;
          in_fpscr = uVar29 | (uint)(NAN(fVar37) || NAN(fVar38)) << 0x1c;
          bVar5 = (byte)(uVar29 >> 0x18);
          if ((bool)(bVar5 >> 6 & 1) || bVar5 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
          goto LAB_000830da;
          iVar18 = iVar21 - (iVar15 / 2 - iVar39);
          bVar34 = (bool)(bVar34 ^ 1);
          iVar9 = iVar18 * iVar18 + iVar7 * iVar7;
          if (iVar9 < iVar27) {
            bVar34 = true;
          }
          if (!bVar34) {
            bVar34 = true;
            goto LAB_000830da;
          }
          bVar34 = true;
          pbVar12 = pbVar12 + 1;
          iVar18 = iVar21 + 1;
          iVar27 = iVar9;
          local_9c = iVar21;
          local_98 = iVar41;
        } while (iVar21 + 1 != iVar24);
      }
LAB_00083126:
      iVar41 = iVar41 + 1;
      pbVar31 = pbVar31 + iVar24;
    } while (iVar41 != iVar17);
    if (bVar34) {
      local_70 = (float)VectorSignedToFloat((local_9c + iVar39) - (int)fVar2,
                                            (byte)(in_fpscr >> 0x16) & 3);
      local_70 = local_70 * fVar43;
      FUN_0007546c(param_4,&local_70);
      local_70 = (float)VectorSignedToFloat((int)fVar36 - (iVar40 + local_98),
                                            (byte)(in_fpscr >> 0x16) & 3);
      local_70 = local_70 * fVar43;
      FUN_0007546c(param_4,&local_70);
      FUN_0024f8a8(&local_70,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2689
                  );
      poVar6 = (ostream *)FUN_0024ffcc(&local_70);
      std::__ostream_insert<char,std::char_traits<char>>(poVar6,"  get center free ",0x12);
      poVar6 = std::ostream::_M_insert<double>((double)*(float *)*param_4);
      std::__ostream_insert<char,std::char_traits<char>>(poVar6,",",1);
      std::ostream::_M_insert<double>((double)*(float *)(*param_4 + 4));
      uVar26 = 0;
      FUN_0024ff84(&local_70);
      goto LAB_000831d4;
    }
  }
  FUN_0024f8a8(&local_78,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x2684);
  poVar6 = (ostream *)FUN_0024ffcc(&local_78);
  std::operator<<(poVar6,"  no free found");
  uVar26 = 0xffffffff;
  FUN_0024ff84(&local_78);
LAB_000831d4:
  if (local_44 != (byte *)0x0) {
    operator_delete(local_44);
  }
  if (local_68 != (byte *)0x0) {
    operator_delete(local_68);
  }
  return uVar26;
}

