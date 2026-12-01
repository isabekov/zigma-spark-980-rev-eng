// rea decompile_all
// name: FUN_000572ec
// address: 0x572ec
// body: available
// range: 0x572ec-0x575b5 inclusive
// range: 0x575bc-0x578e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_000572ec(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,undefined4 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  ostream *poVar4;
  void *__src;
  undefined4 extraout_r1;
  byte bVar5;
  byte bVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  size_t __n;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  uint in_fpscr;
  uint uVar20;
  float fVar21;
  undefined8 in_d0;
  float extraout_s1;
  float extraout_s2;
  float extraout_s3;
  int iVar22;
  int iVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  int iVar32;
  float fVar33;
  longlong lVar34;
  longlong lVar35;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [8];
  undefined1 auStack_f8 [8];
  undefined4 local_f0;
  undefined4 local_ec;
  uint local_e8;
  undefined4 local_e4;
  float local_e0;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  int local_c0;
  int local_bc;
  void *local_b8;
  int local_b4;
  int local_b0;
  void *local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  byte *local_a0;
  byte *local_9c;
  byte *local_98;
  void *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_80;
  undefined4 local_7c;
  int local_78;
  int local_74;
  float local_70;
  
  lVar34 = FUN_0004be44();
  fVar21 = (float)FUN_00050868(0,param_3,param_4,param_5);
  local_e0 = fVar21;
  local_d8 = extraout_s2;
  local_d4 = extraout_s3;
  local_d0 = (float)in_d0;
  local_cc = (float)(int)((ulonglong)in_d0 >> 0x20);
  FUN_0004fc54(&local_ac,param_4,&local_d0);
  uVar2 = local_a8;
  iVar7 = *(int *)(param_3 + 8);
  local_118 = 0.0;
  bVar18 = iVar7 != *(int *)(param_3 + 4);
  local_114 = 0.0;
  fVar31 = (float)VectorSignedToFloat(local_ac,(byte)(in_fpscr >> 0x16) & 3);
  if (bVar18) {
    local_114 = -((*(float *)(iVar7 + -0xc) + *(float *)(iVar7 + -0x14)) * 0.5);
    local_118 = (*(float *)(iVar7 + -0x10) + *(float *)(iVar7 + -8)) * 0.5;
  }
  FUN_0004fc54(&local_ac,param_4,&local_118);
  iVar7 = param_4[0xe];
  fVar27 = (float)VectorSignedToFloat(iVar7 + -1,(byte)(in_fpscr >> 0x16) & 3);
  __src = (void *)param_4[3];
  uVar11 = param_4[4] - (int)__src;
  fVar33 = (float)param_4[0xf];
  fVar26 = (float)VectorSignedToFloat((int)((float)param_4[0xb] - 1.0),(byte)(in_fpscr >> 0x16) & 3)
  ;
  fVar30 = (float)VectorSignedToFloat(local_ac,(byte)(in_fpscr >> 0x16) & 3);
  fVar28 = (float)VectorSignedToFloat((int)(fVar27 - (float)param_4[0xc]),
                                      (byte)(in_fpscr >> 0x16) & 3);
  iVar15 = param_4[0xd];
  fVar29 = (float)VectorSignedToFloat(local_a8,(byte)(in_fpscr >> 0x16) & 3);
  iVar22 = (int)extraout_s3;
  iVar32 = (int)extraout_s2;
  pvVar3 = (void *)0x0;
  __n = 0;
  fVar27 = fVar33;
  if (uVar11 != 0) {
    pvVar3 = operator_new(uVar11);
    __src = (void *)param_4[3];
    fVar27 = (float)param_4[0xf];
    __n = param_4[4] - (int)__src;
  }
  iVar13 = uVar11 + (int)pvVar3;
  if (__n != 0) {
    pvVar3 = memmove(pvVar3,__src,__n);
  }
  local_cc = 1.0 / fVar27;
  local_b4 = __n + (int)pvVar3;
  local_c8 = 0;
  local_c4 = 0;
  local_e8 = CONCAT31(local_e8._1_3_,10);
  local_ac = (void *)CONCAT31(local_ac._1_3_,2);
  local_d0 = fVar27;
  local_c0 = iVar15;
  local_bc = iVar7;
  local_b8 = pvVar3;
  local_b0 = iVar13;
  FUN_00057060(fVar27 + fVar27,&local_d0,&local_e8,&local_ac);
  pvVar3 = local_b8;
  local_b4 = 0;
  local_b0 = 0;
  uVar11 = (uint)(0.0 < extraout_s3 * extraout_s2) * (int)(extraout_s3 * extraout_s2);
  local_ac = (void *)0x0;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = (byte *)0x0;
  local_9c = (byte *)0x0;
  local_98 = (byte *)0x0;
  local_94 = (void *)0x0;
  local_90 = 0;
  local_8c = 0;
  local_b8 = (void *)0x0;
  if (uVar11 != 0) {
    pbVar12 = operator_new(uVar11);
    if (local_a0 != (byte *)0x0) {
      operator_delete(local_a0);
    }
    local_98 = pbVar12 + uVar11;
    local_9c = pbVar12;
  }
  iVar13 = (int)extraout_s1;
  fVar25 = extraout_s3 + extraout_s1;
  fVar27 = (float)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar25 < fVar27) << 0x1f | (uint)(fVar25 == fVar27) << 0x1e;
  uVar11 = uVar1 | (uint)(NAN(fVar25) || NAN(fVar27)) << 0x1c;
  bVar8 = (byte)(uVar1 >> 0x18);
  local_a0 = local_9c;
  if (!(bool)(bVar8 >> 6 & 1) && bVar8 >> 7 == ((byte)(uVar11 >> 0x1c) & 1)) {
    iVar23 = (int)fVar21;
    iVar16 = iVar15 * iVar13;
    fVar27 = (float)VectorSignedToFloat(iVar23,(byte)(uVar11 >> 0x16) & 3);
    iVar14 = param_3;
    do {
      uVar11 = uVar11 & 0xfffffff;
      if (fVar27 < extraout_s2 + fVar21) {
        bVar17 = -1 < iVar13;
        bVar19 = iVar13 == 0;
        if (bVar17) {
          bVar19 = iVar7 == iVar13;
        }
        if (!bVar19 && (bVar17 && iVar13 <= iVar7)) {
          iVar14 = 1;
        }
        if (bVar19 || (!bVar17 || iVar7 < iVar13)) {
          iVar14 = 0;
        }
        pbVar12 = (byte *)(iVar23 + iVar16 + (int)pvVar3);
        iVar9 = iVar23;
        do {
          if (iVar14 == 0) {
LAB_00057828:
            local_e8 = (uint)local_e8._1_3_ << 8;
            if (local_9c != local_98) {
              if (local_9c != (byte *)0x0) {
                *local_9c = 0;
              }
              goto LAB_00057582;
            }
LAB_00057840:
            FUN_00033be4(&local_a0,&local_e8);
          }
          else {
            bVar19 = iVar9 == 0;
            if (iVar9 >= 0) {
              bVar19 = iVar15 == iVar9;
            }
            if (bVar19 || (iVar9 < 0 || iVar15 < iVar9)) goto LAB_00057828;
            bVar5 = *(byte *)(param_4[3] + iVar9 + iVar16);
            local_e8 = CONCAT31(local_e8._1_3_,bVar5);
            bVar8 = *pbVar12;
            if (bVar5 == 1 && (bVar8 & 10) != 0) {
              bVar5 = 0x21;
              local_e8 = CONCAT31(local_e8._1_3_,0x21);
              bVar8 = *pbVar12;
            }
            bVar6 = bVar5;
            if (((bVar8 & 10) != 0) && (*(byte *)(*param_4 + iVar9 + iVar16) < 0x7b)) {
              bVar6 = bVar5 | 2;
              local_e8 = CONCAT31(local_e8._1_3_,bVar5) | 2;
            }
            if (local_9c == local_98) goto LAB_00057840;
            if (local_9c != (byte *)0x0) {
              *local_9c = bVar6;
            }
LAB_00057582:
            local_9c = local_9c + 1;
          }
          iVar9 = iVar9 + 1;
          pbVar12 = pbVar12 + 1;
          fVar24 = (float)VectorSignedToFloat(iVar9,(byte)(uVar11 >> 0x16) & 3);
          uVar11 = uVar11 & 0xfffffff;
        } while (fVar24 < extraout_s2 + fVar21);
      }
      iVar13 = iVar13 + 1;
      iVar16 = iVar16 + iVar15;
      fVar24 = (float)VectorSignedToFloat(iVar13,(byte)(uVar11 >> 0x16) & 3);
    } while (fVar24 < fVar25);
  }
  local_80 = VectorSignedToFloat((int)(fVar26 - fVar21) + 1,(byte)(uVar11 >> 0x16) & 3);
  local_7c = VectorSignedToFloat((iVar22 + -1) - (int)(fVar28 - extraout_s1),
                                 (byte)(uVar11 >> 0x16) & 3);
  local_78 = iVar32;
  local_74 = iVar22;
  local_70 = fVar33;
  FUN_00053484(param_3,&local_ac,param_3 + 0x1c);
  fVar31 = fVar31 - fVar21;
  if (bVar18) {
    fVar30 = fVar30 - fVar21;
    fVar29 = fVar29 - extraout_s1;
  }
  fVar21 = fVar21 - fVar21;
  fVar27 = extraout_s1 - extraout_s1;
  FUN_00051024(param_3,&local_ac,param_3 + 0x1c);
  uVar11 = uVar11 & 0xfffffff;
  uVar1 = uVar11 | (uint)(fVar31 < fVar21) << 0x1f;
  uVar20 = uVar1 | (uint)(NAN(fVar31) || NAN(fVar21)) << 0x1c;
  local_110 = -1.0;
  local_10c = -1.0;
  if (((byte)(uVar1 >> 0x1f) != ((byte)(uVar20 >> 0x1c) & 1)) ||
     (uVar20 = uVar11, fVar21 + extraout_s2 <= fVar31)) {
LAB_000577f0:
    uVar11 = uVar20;
    if (bVar18) {
      uVar11 = uVar11 & 0xfffffff;
      uVar1 = uVar11 | (uint)(fVar30 < fVar21) << 0x1f;
      uVar20 = uVar1 | (uint)(NAN(fVar30) || NAN(fVar21)) << 0x1c;
      if (((((byte)(uVar1 >> 0x1f) == ((byte)(uVar20 >> 0x1c) & 1)) &&
           (uVar20 = uVar11, fVar30 < fVar21 + extraout_s2)) &&
          (uVar1 = uVar11 | (uint)(fVar29 < fVar27) << 0x1f,
          uVar20 = uVar1 | (uint)(NAN(fVar29) || NAN(fVar27)) << 0x1c,
          (byte)(uVar1 >> 0x1f) == ((byte)(uVar20 >> 0x1c) & 1))) &&
         (uVar20 = uVar11, fVar29 < extraout_s3 + fVar27)) {
        local_110 = fVar30;
        local_10c = fVar29;
        goto LAB_00057670;
      }
      puVar10 = auStack_108;
      FUN_0024f8a8(puVar10,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_clean_cacl_clean_point.cc"
                   ,0xb43);
      poVar4 = (ostream *)FUN_0024ffcc(puVar10);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,"tpicriv edge out area!!",0x17);
      uVar11 = uVar20;
    }
    else {
      puVar10 = auStack_100;
      FUN_0024f8a8(puVar10,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_clean_cacl_clean_point.cc"
                   ,0xb46);
      poVar4 = (ostream *)FUN_0024ffcc(puVar10);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,"tpicriv no edge!!",0x11);
    }
    FUN_0024ff84(puVar10);
  }
  else {
    fVar26 = (float)VectorSignedToFloat(uVar2,(byte)(uVar11 >> 0x16) & 3);
    fVar26 = fVar26 - extraout_s1;
    uVar1 = uVar11 | (uint)(fVar26 < fVar27) << 0x1f;
    uVar20 = uVar1 | (uint)(NAN(fVar26) || NAN(fVar27)) << 0x1c;
    if (((byte)(uVar1 >> 0x1f) != ((byte)(uVar20 >> 0x1c) & 1)) ||
       (uVar20 = uVar11, extraout_s3 + fVar27 <= fVar26)) goto LAB_000577f0;
    local_110 = fVar31;
    local_10c = fVar26;
  }
LAB_00057670:
  FUN_0024f8a8(auStack_f8,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_clean_cacl_clean_point.cc"
               ,0xb48);
  poVar4 = (ostream *)FUN_0024ffcc(auStack_f8);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"tpicriv floodfill_pose =",0x18);
  poVar4 = std::ostream::_M_insert<double>((double)local_110);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
  std::ostream::_M_insert<double>((double)local_10c);
  FUN_0024ff84(auStack_f8);
  fVar31 = (float)FUN_000a2ae0();
  FUN_00054a18(param_3,&local_a0,iVar32,iVar22,&local_110,(int)((fVar31 / 2000.0) / fVar33));
  lVar35 = FUN_0004be44();
  FUN_0024f8a8(&local_f0,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_clean_cacl_clean_point.cc"
               ,0xb4b);
  poVar4 = (ostream *)FUN_0024ffcc(&local_f0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"tpicriv time:",0xd);
  __aeabi_uldivmod((int)(lVar35 - lVar34),(int)((ulonglong)(lVar35 - lVar34) >> 0x20),1000,0);
  std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar4));
  FUN_0024ff84(&local_f0);
  local_f0 = param_1;
  local_ec = param_2;
  FUN_0004fc54(&local_e8,&local_ac,&local_f0);
  fVar31 = (float)VectorSignedToFloat(local_e8,(byte)(uVar11 >> 0x16) & 3);
  if (fVar21 < fVar31) {
    fVar21 = fVar21 + extraout_s2;
    uVar1 = uVar11 & 0xfffffff | (uint)(fVar21 < fVar31) << 0x1f | (uint)(fVar21 == fVar31) << 0x1e;
    bVar8 = (byte)(uVar1 >> 0x18);
    if ((!(bool)(bVar8 >> 6 & 1) && (bool)(bVar8 >> 7) == (NAN(fVar21) || NAN(fVar31))) &&
       (fVar21 = (float)VectorSignedToFloat(local_e4,(byte)(uVar1 >> 0x16) & 3), fVar27 < fVar21)) {
      fVar27 = extraout_s3 + fVar27;
      uVar11 = uVar11 & 0xfffffff | (uint)(fVar27 < fVar21) << 0x1f |
               (uint)(fVar27 == fVar21) << 0x1e;
      bVar8 = (byte)(uVar11 >> 0x18);
      if (!(bool)(bVar8 >> 6 & 1) && (bool)(bVar8 >> 7) == (NAN(fVar27) || NAN(fVar21))) {
        fVar27 = (float)VectorSignedToFloat(iVar32,(byte)(uVar11 >> 0x16) & 3);
        fVar31 = fVar31 + fVar27 * fVar21;
        bVar8 = local_a0[(uint)(0.0 < fVar31) * (int)fVar31] >> 7;
        goto LAB_000577a8;
      }
    }
  }
  FUN_0024f8a8(&local_e8,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_clean_cacl_clean_point.cc"
               ,0xb53);
  poVar4 = (ostream *)FUN_0024ffcc(&local_e8);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar4,"tpicriv map_target_pose out region",0x22);
  bVar8 = 0;
  FUN_0024ff84(&local_e8);
LAB_000577a8:
  if (local_94 != (void *)0x0) {
    operator_delete(local_94);
  }
  if (local_a0 != (byte *)0x0) {
    operator_delete(local_a0);
  }
  if (local_ac != (void *)0x0) {
    operator_delete(local_ac);
  }
  if (local_b8 != (void *)0x0) {
    operator_delete(local_b8);
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  return bVar8;
}

