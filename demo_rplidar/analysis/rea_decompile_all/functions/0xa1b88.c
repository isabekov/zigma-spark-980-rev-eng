// rea decompile_all
// name: FUN_000a1b88
// address: 0xa1b88
// body: available
// range: 0xa1b88-0xa1ee9 inclusive
// range: 0xa1f2c-0xa23d7 inclusive
// range: 0xa2428-0xa2823 inclusive
// range: 0xa286c-0xa2891 inclusive
// range: 0xa28b2-0xa28c7 inclusive
// range: 0xa28ca-0xa28cd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa28ca to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000a1b88(undefined4 param_1,double *param_2,undefined4 param_3,int *param_4,int *param_5,
                 float *param_6,float *param_7,float *param_8)

{
  bool bVar1;
  byte bVar2;
  double *pdVar3;
  ostream *poVar4;
  int *piVar5;
  void *pvVar6;
  int iVar7;
  void *pvVar8;
  int *piVar9;
  uint in_fpscr;
  uint uVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  float fVar26;
  float fVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  undefined8 local_1e0;
  double local_1d8;
  undefined8 local_1d0;
  float local_1c8;
  float local_1c4;
  double local_1c0;
  double local_1b8;
  double local_1b0;
  double local_1a8;
  double local_1a0;
  double local_198;
  double local_180;
  double local_178;
  double local_170;
  double local_168;
  undefined1 auStack_160 [84];
  undefined **local_10c;
  double local_108;
  double local_100;
  double local_f8;
  undefined4 local_f0;
  undefined1 *local_ec;
  double local_e8;
  double local_e0;
  double local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  void *local_c8;
  float *local_c4;
  float *local_c0;
  void *local_bc;
  float *local_b8;
  float *local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  undefined1 auStack_8c [12];
  void *local_80;
  void *local_7c;
  void *local_74;
  
  local_ec = auStack_8c;
  local_f0 = param_3;
  fVar12 = (float)FUN_000a2ae0();
  local_10c = &__DT_PLTGOT;
  fVar12 = fVar12 / 2000.0 - 0.01;
  fVar13 = (float)FUN_000a2ae0();
  pdVar3 = (double *)FUN_000acbdc();
  local_108 = param_2[2];
  dVar18 = *param_2;
  dVar22 = -param_2[4];
  dVar24 = -param_2[6];
  dVar19 = param_2[1];
  dVar29 = -param_2[5];
  local_100 = dVar24 * dVar18 - dVar22 * local_108;
  dVar16 = param_2[7];
  local_e8 = -pdVar3[5];
  dVar25 = dVar22 * dVar19 - dVar29 * dVar18;
  local_100 = local_100 + local_100;
  dVar20 = dVar29 * local_108 - dVar24 * dVar19;
  dVar33 = *pdVar3;
  dVar25 = dVar25 + dVar25;
  local_108 = local_108 + dVar16 * dVar25;
  dVar20 = dVar20 + dVar20;
  dVar32 = -pdVar3[4];
  local_1c4 = (float)dVar16;
  dVar28 = pdVar3[1];
  local_f8 = dVar32 * dVar28 - local_e8 * dVar33;
  local_f8 = local_f8 + local_f8;
  dVar31 = -pdVar3[6];
  local_1c8 = (float)dVar24;
  dVar30 = dVar32 * local_f8;
  dVar21 = dVar31 * dVar33 - dVar32 * pdVar3[2];
  dVar17 = pdVar3[7];
  dVar23 = local_e8 * pdVar3[2] - dVar31 * dVar28;
  dVar21 = dVar21 + dVar21;
  dVar23 = dVar23 + dVar23;
  dVar32 = local_e8 * local_f8;
  fVar26 = (fVar12 + 0.255) * -4.371139e-08 * -0.0 - (fVar12 + 0.255);
  local_1e0 = (double)CONCAT44((float)-((dVar24 * dVar20 - dVar22 * dVar25) +
                                       dVar19 + dVar16 * local_100),
                               (float)-((dVar29 * dVar25 - dVar24 * local_100) +
                                       dVar18 + dVar16 * dVar20));
  local_1d8 = (double)CONCAT44(local_1d8._4_4_,
                               (float)-((dVar22 * local_100 - dVar29 * dVar20) + local_108));
  local_1d0 = CONCAT44((float)dVar29,(float)dVar22);
  FUN_002199e8(local_ec,param_1,&local_1e0);
  pvVar8 = local_7c;
  local_c8 = (void *)0x0;
  local_c4 = (float *)0x0;
  local_c0 = (float *)0x0;
  local_bc = (void *)0x0;
  local_b8 = (float *)0x0;
  local_b4 = (float *)0x0;
  if (local_80 != local_7c) {
    iVar7 = (int)local_80 + 0x1c;
    pvVar6 = local_80;
    do {
      while( true ) {
        HintPreloadData(iVar7);
        HintPreloadData((int)pvVar6 + 0x18);
        fVar14 = atan2f(*(float *)((int)pvVar6 + 4),*(float *)(iVar7 + -0x1c));
        fVar14 = (-1.5707964 - fVar14) + 3.1415927;
        in_fpscr = in_fpscr & 0xfffffff;
        uVar10 = in_fpscr | (uint)(fVar14 < 6.2831855) << 0x1f | (uint)(fVar14 == 6.2831855) << 0x1e
        ;
        uVar11 = uVar10 | (uint)NAN(fVar14) << 0x1c;
        bVar2 = (byte)(uVar10 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar11 >> 0x1c) & 1)) {
          if (fVar14 < 0.0) {
            fVar15 = floorf(-fVar14 / 6.2831855);
            fVar14 = fVar14 + (fVar15 + 1.0) * 6.2831855;
          }
        }
        else {
          fVar15 = floorf(fVar14 / 6.2831855);
          fVar14 = fVar14 - fVar15 * 6.2831855;
          in_fpscr = uVar11;
        }
        in_fpscr = in_fpscr & 0xfffffff;
        uVar10 = in_fpscr;
        if (ABS(fVar14 - 3.1415927) < 0.2617994) break;
LAB_000a1e20:
        pvVar6 = (void *)((int)pvVar6 + 0xc);
        iVar7 = iVar7 + 0xc;
        in_fpscr = uVar10;
        if (pvVar8 == pvVar6) goto LAB_000a1e7e;
      }
      fVar15 = *(float *)((int)pvVar6 + 4);
      fVar27 = *(float *)(iVar7 + -0x1c) * 0.0 - fVar15;
      fVar14 = fVar27 + (fVar12 * -4.371139e-08 * -0.0 - fVar12);
      uVar11 = in_fpscr | (uint)(fVar14 < 0.0) << 0x1f | (uint)(fVar14 == 0.0) << 0x1e;
      uVar10 = uVar11 | (uint)NAN(fVar14) << 0x1c;
      bVar2 = (byte)(uVar11 >> 0x18);
      if (((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar10 >> 0x1c) & 1)) ||
         (uVar10 = in_fpscr, 0.0 <= fVar27 + fVar26)) goto LAB_000a1e20;
      if (local_c4 == local_c0) {
        FUN_000a1ae8(&local_c8,pvVar6,(int)pvVar6 + 4);
        uVar10 = in_fpscr;
        goto LAB_000a1e20;
      }
      if (local_c4 != (float *)0x0) {
        *local_c4 = *(float *)(iVar7 + -0x1c);
        local_c4[1] = fVar15;
      }
      pvVar6 = (void *)((int)pvVar6 + 0xc);
      local_c4 = local_c4 + 2;
      iVar7 = iVar7 + 0xc;
    } while (pvVar8 != pvVar6);
  }
LAB_000a1e7e:
  iVar7 = FUN_0009ffb8(&local_c8,&local_b0);
  if (iVar7 == 0) {
LAB_000a1eb0:
    *param_4 = 0xff;
  }
  else {
    fVar14 = -local_ac + -(local_b0 * 4.371139e-08);
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar14 == 0.0) goto LAB_000a1eb0;
    fVar15 = (local_a8 + local_b0 * 0.0) / fVar14;
    fVar14 = (local_a8 * 4.371139e-08 - local_ac * 0.0) / fVar14;
    fVar14 = fVar15 * fVar15 + fVar14 * fVar14;
    if (fVar14 < 0.0) {
      sqrtf(fVar14);
    }
    *param_4 = (int)((SQRT(fVar14) - fVar12) * 1000.0);
  }
  if (local_7c != local_80) {
    iVar7 = (int)local_80 + 0x1c;
    pvVar8 = local_80;
    do {
      while( true ) {
        HintPreloadData(iVar7);
        HintPreloadData(iVar7 + -4);
        fVar14 = atan2f(*(float *)(iVar7 + -0x18),*(float *)(iVar7 + -0x1c));
        fVar14 = fVar14 + 1.5707964 + 3.1415927;
        in_fpscr = in_fpscr & 0xfffffff;
        uVar10 = in_fpscr | (uint)(fVar14 < 6.2831855) << 0x1f | (uint)(fVar14 == 6.2831855) << 0x1e
        ;
        uVar11 = uVar10 | (uint)NAN(fVar14) << 0x1c;
        bVar2 = (byte)(uVar10 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar11 >> 0x1c) & 1)) {
          if (fVar14 < 0.0) {
            fVar15 = floorf(-fVar14 / 6.2831855);
            fVar14 = fVar14 + (fVar15 + 1.0) * 6.2831855;
          }
        }
        else {
          fVar15 = floorf(fVar14 / 6.2831855);
          fVar14 = fVar14 - fVar15 * 6.2831855;
          in_fpscr = uVar11;
        }
        fVar15 = (float)-((dVar31 * dVar23 - dVar30) + dVar28 + dVar17 * dVar21) -
                 *(float *)(iVar7 + -0x18);
        fVar27 = (float)-((dVar32 - dVar31 * dVar21) + dVar33 + dVar17 * dVar23) -
                 *(float *)(iVar7 + -0x1c);
        fVar15 = fVar15 * fVar15 + fVar27 * fVar27;
        in_fpscr = in_fpscr & 0xfffffff;
        if (fVar15 < 0.0) {
          sqrtf(fVar15);
        }
        in_fpscr = in_fpscr & 0xfffffff;
        fVar27 = ABS(fVar14 - 3.1415927);
        if (NAN(fVar14 - 3.1415927)) {
          bVar1 = fVar27 < 1.0471976;
        }
        else {
          bVar1 = fVar27 < 0.2617994;
        }
        uVar10 = in_fpscr;
        if ((bVar1) && (fVar12 < SQRT(fVar15))) break;
LAB_000a1fd4:
        pvVar8 = (void *)((int)pvVar8 + 0xc);
        iVar7 = iVar7 + 0xc;
        in_fpscr = uVar10;
        if (local_7c == pvVar8) goto LAB_000a2032;
      }
      fVar15 = *(float *)(iVar7 + -0x18);
      fVar27 = *(float *)(iVar7 + -0x1c) * 0.0 - fVar15;
      fVar14 = fVar27 + 0.0;
      uVar11 = in_fpscr | (uint)(fVar14 < 0.0) << 0x1f | (uint)(fVar14 == 0.0) << 0x1e;
      uVar10 = uVar11 | (uint)NAN(fVar14) << 0x1c;
      bVar2 = (byte)(uVar11 >> 0x18);
      if (((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar10 >> 0x1c) & 1)) ||
         (uVar10 = in_fpscr, 0.0 <= fVar27 + fVar26)) goto LAB_000a1fd4;
      if (local_b8 == local_b4) {
        FUN_000a1ae8(&local_bc,pvVar8,iVar7 + -0x18);
        uVar10 = in_fpscr;
        goto LAB_000a1fd4;
      }
      if (local_b8 != (float *)0x0) {
        *local_b8 = *(float *)(iVar7 + -0x1c);
        local_b8[1] = fVar15;
      }
      pvVar8 = (void *)((int)pvVar8 + 0xc);
      local_b8 = local_b8 + 2;
      iVar7 = iVar7 + 0xc;
    } while (local_7c != pvVar8);
  }
LAB_000a2032:
  local_a0 = 0.0;
  local_a4 = 0.0;
  local_9c = 1.5707964;
  if ((uint)((int)local_b8 - (int)local_bc) < 0x20) {
    *param_5 = 0xff;
    *param_4 = 0xff;
    goto LAB_000a205c;
  }
  iVar7 = FUN_0009ffb8(&local_bc,&local_b0);
  if (iVar7 != 0) {
    fVar26 = -local_ac + -(local_b0 * 4.371139e-08);
    if ((fVar26 != 0.0) &&
       (((int)local_c4 - (int)local_c8 >> 3 == 1 ||
        (fVar14 = (float)VectorSignedToFloat(*param_4,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3),
        fVar14 < 50.01)))) {
      fVar14 = (local_a8 + local_b0 * 0.0) / fVar26;
      fVar26 = (local_a8 * 4.371139e-08 - local_ac * 0.0) / fVar26;
      fVar26 = fVar14 * fVar14 + fVar26 * fVar26;
      if (fVar26 < 0.0) {
        sqrtf(fVar26);
      }
      *param_4 = (int)((SQRT(fVar26) - fVar12) * 1000.0);
    }
  }
  if (local_ac == 0.0 && local_b0 == 0.0) {
    fVar26 = 0.0;
  }
  else {
    fVar14 = local_ac * 0.0;
    dVar32 = (double)local_ac * (double)local_ac + (double)local_b0 * (double)local_b0;
    fVar26 = local_b0 * 0.0;
    if (dVar32 < 0.0) {
      sqrt(dVar32);
    }
    fVar26 = (float)ABS((double)(fVar14 + fVar26 + local_a8) / SQRT(dVar32));
  }
  local_d0 = 0;
  local_cc = 0;
  *param_5 = (int)((fVar26 - fVar12) * 1000.0);
  if (ABS(local_b0) < 1e-08) {
    local_90 = 0.0;
  }
  else if (ABS(local_ac) < 1e-08) {
    local_90 = -1.5707963;
  }
  else {
    if (ABS(local_b0) < 1e-20) {
      dVar32 = 3.1415927410125732;
LAB_000a27da:
      local_90 = (float)(dVar32 - 3.141592653589793);
    }
    else {
      if (ABS(local_ac) < 1e-20) {
        dVar32 = 1.5707963705062866;
        goto LAB_000a27da;
      }
      dVar32 = (double)-(local_b0 / local_ac);
      if (0.0 <= local_b0 / local_ac) {
        dVar32 = atan(dVar32);
        dVar32 = dVar32 + 3.141592653589793;
      }
      else {
        dVar32 = atan(dVar32);
      }
      local_90 = (float)dVar32;
      dVar32 = (double)local_90;
      if (1.5707963267948966 < dVar32) goto LAB_000a27da;
    }
    fVar12 = (local_90 - 1.5707964) + 3.1415927;
    if (fVar12 <= 6.2831855) {
      if (fVar12 < 0.0) {
        floorf(-fVar12 / 6.2831855);
      }
    }
    else {
      floorf(fVar12 / 6.2831855);
    }
  }
  FUN_001fbd2c(fVar26,&local_d0,&local_98);
  local_1e0 = (double)local_98;
  local_1d8 = (double)local_94;
  local_1d0 = 0;
  sincos((double)local_90 * 0.5,&local_d8,&local_e0);
  local_1b0 = local_d8;
  local_1c0 = local_d8 * 0.0;
  local_1a8 = local_e0;
  local_1b8 = local_1c0;
  FUN_00036d10(auStack_160,local_f0,&local_1e0);
  fVar12 = (local_90 - 1.5707964) + 3.1415927;
  if (6.2831855 < fVar12) {
    floorf(fVar12 / 6.2831855);
  }
  else if (fVar12 < 0.0) {
    floorf(-fVar12 / 6.2831855);
  }
  FUN_001fbd2c(fVar26 - (fVar13 / 2000.0 - 0.01),&local_d0,&local_98);
  local_1e0 = (double)local_98;
  local_1d8 = (double)local_94;
  local_1d0 = 0;
  sincos((double)local_90 * 0.5,&local_d8,&local_e0);
  local_1b0 = local_d8;
  local_1c0 = local_d8 * 0.0;
  local_1a8 = local_e0;
  local_1b8 = local_1c0;
  FUN_00036d10(&local_1a0,local_f0,&local_1e0);
  dVar19 = local_170 + local_170;
  dVar18 = local_178 + local_178;
  dVar20 = local_180 * (local_180 + local_180);
  local_a4 = -(float)local_198;
  *param_6 = local_a4;
  local_a0 = (float)local_1a0;
  dVar17 = (local_180 + local_180) * local_168;
  dVar16 = local_180 * dVar18 - dVar19 * local_168;
  *param_7 = local_a0;
  dVar21 = 1.0 - (local_178 * dVar18 + local_170 * dVar19);
  dVar22 = dVar18 * local_168 + local_180 * dVar19;
  dVar32 = atan2(local_178 * dVar19 - dVar17,1.0 - (dVar20 + local_178 * dVar18));
  dVar16 = dVar16 * dVar16 + dVar21 * dVar21;
  if (dVar16 < 0.0) {
    sqrt(dVar16);
  }
  if (dVar32 <= 0.0) {
    atan2(-dVar22,SQRT(dVar16));
  }
  else {
    dVar32 = dVar32 - 3.141592653589793;
    atan2(-dVar22,-SQRT(dVar16));
  }
  sincos(dVar32,&local_d8,&local_e0);
  dVar32 = atan2(local_d8 * (local_180 * dVar19 - dVar18 * local_168) -
                 local_e0 * (dVar19 * local_168 + local_180 * dVar18),
                 local_e0 * (1.0 - (dVar20 + local_170 * dVar19)) -
                 local_d8 * (dVar17 + local_178 * dVar19));
  fVar12 = (float)-dVar32 + 1.5707964 + 3.1415927;
  if (6.2831855 < fVar12) {
    fVar13 = floorf(fVar12 / 6.2831855);
    fVar12 = fVar12 - fVar13 * 6.2831855;
  }
  else if (fVar12 < 0.0) {
    fVar13 = floorf(-fVar12 / 6.2831855);
    fVar12 = fVar12 + (fVar13 + 1.0) * 6.2831855;
  }
  local_9c = fVar12 - 3.1415927;
  *param_8 = local_9c;
  fVar12 = (local_9c - 1.5707964) + 3.1415927;
  if (6.2831855 < fVar12) {
    floorf(fVar12 / 6.2831855);
  }
  else if (fVar12 < 0.0) {
    floorf(-fVar12 / 6.2831855);
  }
  FUN_001fbd2c(0xbcf5c28f,&local_a4);
LAB_000a205c:
  iVar7 = *param_5;
  if (iVar7 < 0) {
    iVar7 = 0xff;
  }
  else if (0xfe < iVar7) {
    iVar7 = 0xff;
  }
  *param_5 = iVar7;
  iVar7 = *param_4;
  if (iVar7 < 0) {
    iVar7 = 0xff;
  }
  else if (0xfe < iVar7) {
    iVar7 = 0xff;
  }
  *param_4 = iVar7;
  FUN_0024f8a8(&local_98,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/bump_dir_cacl.cc",0x1d9);
  poVar4 = (ostream *)FUN_0024ffcc(&local_98);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"laser_wf_pose(eslam):",0x15);
  poVar4 = std::ostream::_M_insert<double>((double)local_a4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
  poVar4 = std::ostream::_M_insert<double>((double)local_a0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
  poVar4 = std::ostream::_M_insert<double>((double)local_9c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4," point:",7);
  poVar4 = std::ostream::_M_insert<unsigned_long>((ulong)poVar4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4," l_dist: ",9);
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*param_4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4," w_dist: ",9);
  piVar5 = (int *)std::ostream::operator<<(poVar4,*param_5);
  piVar9 = *(int **)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0x7c);
  if (piVar9 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_cast();
  }
  if ((char)piVar9[7] == '\0') {
    std::ctype<char>::_M_widen_init();
    if (*(code **)(*piVar9 + 0x18) != (code *)local_10c[0x37e]) {
      (**(code **)(*piVar9 + 0x18))(piVar9,10);
    }
  }
  std::ostream::put((char)piVar5);
  std::ostream::flush();
  FUN_0024ff84(&local_98);
  if (local_bc != (void *)0x0) {
    operator_delete(local_bc);
  }
  if (local_c8 != (void *)0x0) {
    operator_delete(local_c8);
  }
  if (local_74 != (void *)0x0) {
    operator_delete(local_74);
  }
  if (local_80 != (void *)0x0) {
    operator_delete(local_80);
  }
  return;
}

