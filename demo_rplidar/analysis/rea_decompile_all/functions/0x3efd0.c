// rea decompile_all
// name: FUN_0003efd0
// address: 0x3efd0
// body: available
// range: 0x3efd0-0x3f51d inclusive
// range: 0x3f5c4-0x3f9f5 inclusive
// range: 0x3fa34-0x3fdad inclusive
// range: 0x3fe08-0x40283 inclusive
// range: 0x402be-0x402c1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4027a to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x402be to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0003efd0(double *param_1,double *param_2,longlong *param_3)

{
  byte bVar1;
  uint *puVar2;
  double **ppdVar3;
  int iVar4;
  ostream *poVar5;
  int *piVar6;
  undefined4 uVar7;
  timespec *ptVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  double *pdVar10;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  uint uVar11;
  double *pdVar12;
  double *pdVar13;
  int iVar14;
  int iVar15;
  double **ppdVar16;
  double *pdVar17;
  double **ppdVar18;
  code *pcVar19;
  double **ppdVar20;
  pthread_mutex_t *ppVar21;
  undefined *puVar22;
  uint *puVar23;
  uint uVar24;
  size_t sVar25;
  double **ppdVar26;
  bool bVar27;
  uint in_fpscr;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  float fVar34;
  float fVar35;
  double *pdVar36;
  float fVar37;
  double dVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  longlong lVar41;
  double *local_280 [66];
  longlong *local_178;
  uint local_174;
  double *local_170;
  double *pdStack_16c;
  code *local_168;
  code *local_164;
  double **local_160;
  uint uStack_15c;
  timespec *local_158;
  uint local_154;
  undefined *local_150;
  double **local_14c;
  double **local_148;
  pthread_mutex_t *local_144;
  undefined1 auStack_13c [8];
  undefined1 auStack_134 [8];
  undefined1 auStack_12c [8];
  undefined1 auStack_124 [8];
  double *apdStack_11c [2];
  double **local_114 [2];
  double **local_10c;
  double **local_108;
  double **local_104;
  float local_100;
  float local_fc;
  double *local_f8;
  double *pdStack_f4;
  double ***local_f0;
  float *local_ec;
  undefined8 ***local_e8;
  double **local_e4;
  double local_e0;
  double ***local_d8;
  float *local_d4;
  double **local_d0;
  double **local_cc;
  double local_c8;
  timespec local_a0;
  double local_98;
  double local_90;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  
  *(undefined4 *)param_3 = 0;
  *(undefined4 *)((int)param_3 + 4) = 0;
  local_178 = param_3;
  local_170 = param_1;
  pdStack_16c = param_2;
  FUN_000294b0(&DAT_0048e5d4);
  local_168 = __pthread_key_create;
  local_148 = (double **)(uint)(DAT_0048e5c8 != DAT_0048e5cc);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e5d4);
  local_174 = (uint)DAT_00468ae0 | (uint)local_148;
  if (local_174 != 0) {
    local_144 = (pthread_mutex_t *)&DAT_0048e5d4;
    uVar39 = FUN_0004be44();
    pcVar19 = local_168;
    local_14c = local_280;
    do {
      if (pcVar19 == (code *)0x0) {
        if (DAT_0048e5c8 != DAT_0048e5cc) goto LAB_0003f086;
      }
      else {
        iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e5d4);
        if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_system_error(iVar4);
        }
        if (DAT_0048e5c8 != DAT_0048e5cc) {
LAB_0003f086:
          ppdVar3 = local_14c;
          bVar27 = (double *)DAT_0048e5cc[-0xd] <= pdStack_16c;
          if (pdStack_16c == (double *)DAT_0048e5cc[-0xd]) {
            bVar27 = (double *)DAT_0048e5cc[-0xe] <= local_170;
          }
          if (!bVar27) {
            if (local_168 != (code *)0x0) {
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e5d4);
            }
            local_10c = (double **)0x0;
            local_108 = (double **)0x0;
            DAT_00468ae0 = 1;
            local_104 = (double **)0x0;
            FUN_000294b0(&DAT_0048e5d4);
            ppdVar18 = local_10c;
            puVar2 = DAT_0048e5c8;
            if (DAT_0048e5cc != DAT_0048e5c8) {
              bVar27 = (double *)DAT_0048e5cc[-0xd] <= pdStack_16c;
              if (pdStack_16c == (double *)DAT_0048e5cc[-0xd]) {
                bVar27 = (double *)DAT_0048e5cc[-0xe] <= local_170;
              }
              if (!bVar27) {
                iVar4 = ((int)DAT_0048e5cc - (int)DAT_0048e5c8 >> 3) * -0x49249249;
                if (0 < iVar4) {
                  bVar27 = (double *)DAT_0048e5c8[1] <= pdStack_16c;
                  if (pdStack_16c == (double *)DAT_0048e5c8[1]) {
                    bVar27 = (double *)*DAT_0048e5c8 <= local_170;
                  }
                  if (bVar27) {
                    puVar23 = DAT_0048e5c8;
                    iVar15 = 0;
                    goto LAB_0003f352;
                  }
                }
                if (((int)local_104 - (int)local_10c >> 3) * -0x49249249 == 0) {
                  uVar24 = 1;
                  local_174 = 0;
                  ppVar21 = (pthread_mutex_t *)0x38;
                  goto LAB_0004018c;
                }
                sVar25 = (int)local_108 - (int)local_10c;
                if (((int)sVar25 >> 3) * -0x49249249 == 0) {
                  local_144 = (pthread_mutex_t *)0x38;
                  uVar11 = 0;
                  local_174 = 0;
                  goto LAB_000400ea;
                }
                local_174 = 0;
                ppVar21 = (pthread_mutex_t *)0x38;
                goto LAB_000401f0;
              }
            }
            FUN_0002e3dc(&local_10c,&DAT_0048e5c8);
            local_174 = 0;
            DAT_0048e5cc = DAT_0048e5c8;
            goto LAB_0003f420;
          }
          if (pcVar19 == (code *)0x0) goto LAB_0003f0a0;
        }
        pthread_mutex_unlock(local_144);
      }
LAB_0003f0a0:
      local_a0.tv_sec = 0;
      local_a0.tv_nsec = 10000000;
      do {
        iVar4 = nanosleep(&local_a0,&local_a0);
        if (iVar4 != -1) break;
        piVar6 = __errno_location();
      } while (*piVar6 == 4);
      uVar40 = FUN_0004be44();
      uVar24 = (int)((ulonglong)uVar40 >> 0x20) - (int)((ulonglong)uVar39 >> 0x20);
      uVar11 = (uint)((uint)uVar40 < (uint)uVar39);
      bVar27 = uVar24 == uVar11;
      if (uVar24 == uVar11) {
        bVar27 = (uint)uVar40 - (uint)uVar39 < 0x7a121;
      }
    } while (bVar27);
  }
  DAT_00468ae0 = 0;
  FUN_0024f8a8(&local_a0,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0xc6e)
  ;
  poVar5 = (ostream *)FUN_0024ffcc(&local_a0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"drop imu, start=",0x10);
  poVar5 = std::ostream::_M_insert<bool>(SUB41(poVar5,0));
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,", satisfied=",0xc);
  std::ostream::_M_insert<bool>(SUB41(poVar5,0));
  FUN_0024ff84(&local_a0);
  FUN_000294b0(&DAT_0048e5d4);
  FUN_0024f8a8(&local_a0,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0xc71)
  ;
  poVar5 = (ostream *)FUN_0024ffcc(&local_a0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"  laser=",8);
  poVar5 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar5));
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,", imu",5);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"(",1);
  poVar5 = std::ostream::_M_insert<unsigned_long>((ulong)poVar5);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,")=",2);
  std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_00,poVar5));
  FUN_0024ff84(&local_a0);
  DAT_0048e5cc = DAT_0048e5c8;
  if (local_168 != (code *)0x0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e5d4);
  }
  FUN_0002a810();
  FUN_000ed434();
  FUN_0002a878();
  FUN_000ed434();
  FUN_0002a8e0();
  FUN_000e823c();
  piVar6 = DAT_0048eb34;
  if (DAT_0048eb34 == (int *)0x0) {
    return 0;
  }
  pcVar19 = *(code **)(*DAT_0048eb34 + 0xc);
  FUN_00027560(&local_d8,&DAT_003cd5d8);
  FUN_00201e88(&local_a0,(int)pdStack_16c << 2,(int)local_170 * 10 + 1,
               ((int)pdStack_16c +
               ((int)pdStack_16c << 2 | (uint)local_170 >> 0x1e) +
               (uint)CARRY4((uint)local_170,(int)local_170 * 4)) * 2 +
               (uint)CARRY4((int)local_170 * 5,(int)local_170 * 5) +
               (uint)(0xfffffffe < (uint)((int)local_170 * 10)));
  local_10c = (double **)&local_98;
  local_f0 = &local_10c;
  local_f8 = (double *)0x2;
  local_ec = &local_100;
  local_e8 = local_114;
  local_fc = 0.0;
  local_e4 = local_10c;
  FUN_0003ef78(&local_f0);
  local_80 = 0.0;
  local_78 = 0.0;
  local_70 = 0.0;
  (*pcVar19)(piVar6,&local_d8,&local_a0);
  if (local_d8 != &local_d0) {
    operator_delete(local_d8);
  }
  DAT_0048eaa0 = local_170;
  DAT_0048eaa4 = pdStack_16c;
  return 0;
LAB_0003f352:
  iVar14 = iVar15 + 1;
  if (iVar14 == iVar4) goto LAB_0003f358;
  bVar27 = (double *)puVar23[0xf] <= pdStack_16c;
  if (pdStack_16c == (double *)puVar23[0xf]) {
    bVar27 = (double *)puVar23[0xe] <= local_170;
  }
  if (!bVar27) goto LAB_0003f358;
  puVar23 = puVar23 + 0xe;
  iVar15 = iVar14;
  goto LAB_0003f352;
LAB_0003f358:
  pdVar13 = (double *)DAT_0048e5c8[iVar15 * 0xe];
  pdVar36 = (double *)DAT_0048e5c8[iVar14 * 0xe];
  uVar24 = (int)pdStack_16c + (-(uint)(local_170 < pdVar13) - (DAT_0048e5c8 + iVar15 * 0xe)[1]);
  uVar11 = ((DAT_0048e5c8 + iVar14 * 0xe)[1] - (int)pdStack_16c) - (uint)(pdVar36 < local_170);
  bVar27 = uVar11 <= uVar24;
  if (uVar24 == uVar11) {
    bVar27 = (uint)((int)pdVar36 - (int)local_170) <= (uint)((int)local_170 - (int)pdVar13);
  }
  if (bVar27) {
    local_174 = 0;
    iVar15 = iVar14;
  }
  local_144 = (pthread_mutex_t *)(iVar15 * 0x38 + 0x38);
  uVar24 = ((int)local_144 >> 3) * -0x49249249;
  puVar23 = DAT_0048e5c8 + iVar15 * 0xe + 0xe;
  if ((uint)(((int)local_104 - (int)local_10c >> 3) * -0x49249249) < uVar24) {
    ppVar21 = local_144;
    if (uVar24 == 0) {
      ppdVar18 = (double **)0x0;
      ppdVar20 = local_10c;
    }
    else {
      if (0x4924924 < uVar24) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
LAB_0004018c:
      ppdVar18 = operator_new((uint)ppVar21);
      ppdVar20 = local_10c;
      if (uVar24 != 0) {
        memmove(ppdVar18,puVar2,(size_t)ppVar21);
      }
    }
    if (ppdVar20 != (double **)0x0) {
      operator_delete(ppdVar20);
    }
    local_108 = (double **)((int)ppdVar18 + (int)&ppVar21->__data);
    puVar23 = (uint *)((int)DAT_0048e5c8 + (int)&ppVar21->__data);
    local_10c = ppdVar18;
    local_104 = local_108;
  }
  else {
    sVar25 = (int)local_108 - (int)local_10c;
    uVar11 = ((int)sVar25 >> 3) * -0x49249249;
    if (uVar11 < uVar24) {
LAB_000400ea:
      ppVar21 = local_144;
      puVar22 = (undefined *)((int)DAT_0048e5c8 + sVar25);
      if (uVar11 != 0) {
        memmove(local_10c,DAT_0048e5c8,sVar25);
      }
      sVar25 = (int)local_144 - sVar25;
      if (((int)sVar25 >> 3) * -0x49249249 != 0) {
        local_108 = memmove(local_108,puVar22,sVar25);
      }
      local_108 = (double **)((int)local_108 + sVar25);
      puVar23 = (uint *)((int)DAT_0048e5c8 + (int)&ppVar21->__data);
    }
    else {
      ppVar21 = local_144;
      if (uVar24 != 0) {
LAB_000401f0:
        memmove(local_10c,DAT_0048e5c8,(size_t)ppVar21);
        puVar23 = (uint *)((int)DAT_0048e5c8 + (int)&ppVar21->__data);
      }
      local_108 = (double **)((int)ppdVar18 + (int)&(ppVar21->__data).__lock);
    }
  }
  puVar2 = DAT_0048e5c8;
  if (DAT_0048e5c8 != puVar23) {
    if (DAT_0048e5cc == puVar23) {
      sVar25 = 0;
    }
    else {
      sVar25 = (int)DAT_0048e5cc - (int)puVar23;
      if (((int)sVar25 >> 3) * -0x49249249 != 0) {
        memmove(DAT_0048e5c8,puVar23,sVar25);
        sVar25 = (int)DAT_0048e5cc - (int)puVar23;
      }
    }
    DAT_0048e5cc = (uint *)(sVar25 + (int)puVar2);
  }
LAB_0003f420:
  if (local_168 != (code *)0x0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e5d4);
  }
  uVar7 = FUN_0002a810();
  ptVar8 = (timespec *)FUN_0002a878();
  local_158 = ptVar8;
  pcVar19 = (code *)FUN_0002a8e0();
  local_164 = pcVar19;
  if (DAT_0048e990 != '\0') {
    FUN_000ed434(uVar7);
    FUN_000ed434(ptVar8);
    FUN_000e823c(pcVar19);
    DAT_0048e990 = '\0';
  }
  pdVar13 = local_108[-0xe] + 0x30d4;
  iVar4 = (int)local_108[-0xd] + (uint)((double *)0xfffe795f < local_108[-0xe]);
  FUN_000ed700(uVar7,local_108,pdVar13,iVar4);
  FUN_000ed700(local_158,extraout_r1_01,pdVar13,iVar4);
  FUN_000ed67c(ppdVar3,uVar7);
  local_144 = (pthread_mutex_t *)&local_d8;
  FUN_0002e338(&local_a0,ppdVar3 + 8);
  FUN_000278d0(&local_d8,&local_a0);
  local_98 = (double)CONCAT44(local_98._4_4_,(float)local_c8);
  local_a0.tv_nsec = (long)(float)*(double *)(ppdVar3 + 2);
  local_a0.tv_sec = (__time_t)(float)*(double *)ppdVar3;
  FUN_000e80f0(local_164,&local_a0,DAT_0048eaa0,DAT_0048eaa4);
  local_160 = local_108;
  if (local_108 != local_10c) {
    ppdVar18 = local_10c + 0x19;
    local_150 = (undefined *)0xb6db6db7;
    do {
      while( true ) {
        local_14c = ppdVar18 + -0x19;
        HintPreloadData(ppdVar18);
        FUN_000eda80(((float)ppdVar18[-0x16] * 3.1415927) / 180.0,uVar7,ppdVar18[-0xf],
                     ppdVar18[-0x19],ppdVar18[-0x18],ppdVar18[-0xf],ppdVar18[-0xe]);
        FUN_000eda80(((float)ppdVar18[-0x16] * 3.1415927) / 180.0,local_158,ppdVar18[-0xf],
                     ppdVar18[-0x19],ppdVar18[-0x18],ppdVar18[-0xf],ppdVar18[-0xe]);
        FUN_000ed67c(ppdVar3,uVar7);
        uVar9 = FUN_000acbdc();
        FUN_00036d10(ppdVar3 + 0x30,ppdVar3,uVar9);
        dVar30 = *(double *)(ppdVar3 + 0x3c);
        dVar33 = *(double *)(ppdVar3 + 0x38);
        dVar32 = *(double *)(ppdVar3 + 0x3a);
        dVar38 = *(double *)(ppdVar3 + 0x3e);
        dVar29 = dVar30 + dVar30;
        dVar31 = dVar32 + dVar32;
        dVar28 = dVar33 * (dVar33 + dVar33);
        local_78 = (dVar33 + dVar33) * dVar38;
        local_68 = dVar32 * dVar29 - local_78;
        local_78 = local_78 + dVar32 * dVar29;
        local_60 = 1.0 - (dVar28 + dVar32 * dVar31);
        local_80 = 1.0 - (dVar28 + dVar30 * dVar29);
        local_88 = dVar33 * dVar31 - dVar29 * dVar38;
        local_a0 = (timespec)(1.0 - (dVar32 * dVar31 + dVar30 * dVar29));
        local_98 = dVar29 * dVar38 + dVar33 * dVar31;
        local_70 = dVar31 * dVar38 + dVar33 * dVar29;
        local_90 = dVar33 * dVar29 - dVar31 * dVar38;
        FUN_000278d0(local_144,&local_a0);
        local_f8 = ppdVar18[-0x19];
        pdStack_f4 = ppdVar18[-0x18];
        local_100 = (float)local_c8;
        if (DAT_0048e744 == DAT_0048e748) {
          FUN_00035acc(&DAT_0048e740,&local_100);
        }
        else {
          if (DAT_0048e744 != (float *)0x0) {
            *DAT_0048e744 = local_100;
            DAT_0048e744[1] = local_fc;
            DAT_0048e744[2] = (float)local_f8;
            DAT_0048e744[3] = (float)pdStack_f4;
          }
          DAT_0048e744 = DAT_0048e744 + 4;
        }
        local_148 = ppdVar3 + 0x20;
        FUN_000ed67c(local_148,uVar7);
        ppVar21 = local_144;
        ppdVar16 = local_148;
        ppdVar20 = local_14c;
        ppdVar3[0x10] = (double *)0x0;
        ppdVar3[0x11] = (double *)0x0;
        ppdVar3[0x12] = (double *)0x0;
        ppdVar3[0x13] = (double *)0x0;
        ppdVar3[0x14] = (double *)0x0;
        ppdVar3[0x15] = (double *)0x0;
        ppdVar3[0x18] = (double *)0x0;
        ppdVar3[0x19] = (double *)0x0;
        ppdVar3[0x1a] = (double *)0x0;
        ppdVar3[0x1b] = (double *)0x0;
        ppdVar3[0x1c] = (double *)0x0;
        ppdVar3[0x1d] = (double *)0x0;
        ppdVar3[0x1e] = (double *)0x0;
        ppdVar3[0x1f] = (double *)0x3ff00000;
        FUN_00035820(ppdVar3,ppdVar16,ppdVar20,ppVar21);
        ppdVar16 = local_108;
        ppdVar20 = local_10c;
        ppdVar3[0x10] = *ppdVar3;
        ppdVar3[0x11] = ppdVar3[1];
        puVar22 = local_150;
        *(undefined8 *)(ppdVar3 + 0x12) = *(undefined8 *)(ppdVar3 + 2);
        ppdVar3[0x14] = ppdVar3[4];
        ppdVar3[0x15] = ppdVar3[5];
        *(undefined8 *)(ppdVar3 + 0x18) = *(undefined8 *)(ppdVar3 + 8);
        ppdVar3[0x1a] = ppdVar3[10];
        ppdVar3[0x1b] = ppdVar3[0xb];
        *(undefined8 *)(ppdVar3 + 0x1c) = *(undefined8 *)(ppdVar3 + 0xc);
        ppdVar3[0x1e] = ppdVar3[0xe];
        ppdVar3[0x1f] = ppdVar3[0xf];
        if ((uint)((int)puVar22 * ((int)ppdVar16 - (int)ppdVar20 >> 3)) < 0x1e) break;
        FUN_0002e338(&local_a0,ppdVar3 + 0x28);
        FUN_000278d0(&local_f0,&local_a0);
        local_98 = (double)CONCAT44(local_98._4_4_,(float)local_e0);
        local_a0.tv_nsec = (long)(float)*(double *)(ppdVar3 + 0x22);
        local_a0.tv_sec = (__time_t)(float)*(double *)(ppdVar3 + 0x20);
        FUN_000e80f0(local_164,&local_a0,DAT_0048eaa0,DAT_0048eaa4);
        ppdVar20 = ppdVar18 + -0xb;
        ppdVar18 = ppdVar18 + 0xe;
        if (local_160 == ppdVar20) goto LAB_0003f802;
      }
      FUN_000ed5ec(uVar7,ppdVar3 + 0x10,1);
      ppdVar20 = ppdVar18 + -0xb;
      ppdVar18 = ppdVar18 + 0xe;
    } while (local_160 != ppdVar20);
  }
LAB_0003f802:
  FUN_0024f8a8(auStack_13c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0xccd)
  ;
  poVar5 = (ostream *)FUN_0024ffcc(auStack_13c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"imu_corr_counter=",0x11);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar5);
  FUN_0024ff84(auStack_13c);
  FUN_000ed67c(ppdVar3,local_158);
  uVar9 = FUN_000acbdc();
  local_148 = ppdVar3 + 0x20;
  FUN_00036d10(local_148,ppdVar3,uVar9);
  FUN_0002e338(&local_a0,ppdVar3 + 0x28);
  FUN_000278d0(local_144,&local_a0);
  ppdVar18 = local_108;
  DAT_0048e5f0 = *(double *)(ppdVar3 + 0x20);
  DAT_0048e5f8 = *(double *)(ppdVar3 + 0x22);
  uVar24 = (int)local_170 - (int)local_108[-0xe];
  fVar37 = (float)DAT_0048e5f0;
  iVar4 = (int)pdStack_16c + (-(uint)(local_170 < local_108[-0xe]) - (int)local_108[-0xd]);
  DAT_0048e610._0_4_ = ppdVar3[0x28];
  DAT_0048e610._4_4_ = ppdVar3[0x29];
  DAT_0048e618 = *(undefined8 *)(ppdVar3 + 0x2a);
  DAT_0048e600 = *(undefined8 *)(ppdVar3 + 0x24);
  DAT_0048e620._0_4_ = ppdVar3[0x2c];
  DAT_0048e620._4_4_ = ppdVar3[0x2d];
  _DAT_0048e628 = *(undefined8 *)(ppdVar3 + 0x2e);
  if (iVar4 < 0) {
    uVar11 = 0xfffffe0c;
    iVar15 = -1;
  }
  else {
    uVar11 = 500;
    iVar15 = 0;
  }
  fVar35 = (float)DAT_0048e5f8;
  lVar41 = __aeabi_ldivmod(uVar24 + uVar11,iVar4 + iVar15 + (uint)CARRY4(uVar24,uVar11),1000,0);
  *local_178 = lVar41 + *(longlong *)(ppdVar18 + -8);
  FUN_0024f8a8(auStack_134,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0xcd6)
  ;
  poVar5 = (ostream *)FUN_0024ffcc(auStack_134);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"pose_pred-",10);
  poVar5 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_02,poVar5));
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"=(",2);
  poVar5 = std::ostream::_M_insert<double>((double)fVar37);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,",",1);
  poVar5 = std::ostream::_M_insert<double>((double)fVar35);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,",",1);
  poVar5 = std::ostream::_M_insert<double>((double)(float)local_c8);
  std::operator<<(poVar5,")");
  FUN_0024ff84(auStack_134);
  (**(code **)(*DAT_0048eb34 + 0x24))(0,DAT_0048eb34,local_148,0);
  pdVar36 = DAT_0048eaa4;
  pdVar13 = DAT_0048eaa0;
  local_14c = local_108;
  iVar15 = ((int)local_108 - (int)local_10c >> 3) * -0x49249249;
  iVar4 = iVar15 >> 2;
  ppdVar18 = local_10c;
  if (iVar4 < 1) {
LAB_00040134:
    if (iVar15 == 2) {
LAB_00040250:
      bVar27 = ppdVar18[1] <= DAT_0048eaa4;
      if (DAT_0048eaa4 == ppdVar18[1]) {
        bVar27 = *ppdVar18 <= DAT_0048eaa0;
      }
      if (!bVar27) {
        ppdVar18 = ppdVar18 + 0xe;
LAB_0004014c:
        bVar27 = ppdVar18[1] <= DAT_0048eaa4;
        if (DAT_0048eaa4 == ppdVar18[1]) {
          bVar27 = *ppdVar18 <= DAT_0048eaa0;
        }
        if (!bVar27) goto LAB_0003fae4;
      }
      goto LAB_0003fa7a;
    }
    if (iVar15 == 3) {
      bVar27 = ppdVar18[1] <= DAT_0048eaa4;
      if (DAT_0048eaa4 == ppdVar18[1]) {
        bVar27 = *ppdVar18 <= DAT_0048eaa0;
      }
      if (bVar27) goto LAB_0003fa7a;
      ppdVar18 = ppdVar18 + 0xe;
      goto LAB_00040250;
    }
    if (iVar15 == 1) goto LAB_0004014c;
  }
  else {
    bVar27 = local_10c[1] <= DAT_0048eaa4;
    if (DAT_0048eaa4 == local_10c[1]) {
      bVar27 = *local_10c <= DAT_0048eaa0;
    }
    if (!bVar27) {
      bVar27 = local_10c[0xf] <= DAT_0048eaa4;
      if (DAT_0048eaa4 == local_10c[0xf]) {
        bVar27 = local_10c[0xe] <= DAT_0048eaa0;
      }
      if (bVar27) {
        ppdVar18 = local_10c + 0xe;
      }
      else {
        bVar27 = local_10c[0x1d] <= DAT_0048eaa4;
        if (DAT_0048eaa4 == local_10c[0x1d]) {
          bVar27 = local_10c[0x1c] <= DAT_0048eaa0;
        }
        ppdVar20 = local_10c;
        if (bVar27) {
          ppdVar18 = local_10c + 0x1c;
        }
        else {
          do {
            ppdVar16 = ppdVar20;
            bVar27 = ppdVar16[0x2b] <= DAT_0048eaa4;
            if (DAT_0048eaa4 == ppdVar16[0x2b]) {
              bVar27 = ppdVar16[0x2a] <= DAT_0048eaa0;
            }
            if (bVar27) {
              ppdVar18 = ppdVar16 + 0x2a;
              goto LAB_0003fa7a;
            }
            iVar4 = iVar4 + -1;
            ppdVar20 = ppdVar16 + 0x38;
            ppdVar18 = ppdVar20;
            if (iVar4 == 0) {
              iVar15 = ((int)local_108 - (int)ppdVar20 >> 3) * -0x49249249;
              goto LAB_00040134;
            }
            bVar27 = ppdVar16[0x39] <= DAT_0048eaa4;
            if (DAT_0048eaa4 == ppdVar16[0x39]) {
              bVar27 = ppdVar16[0x38] <= DAT_0048eaa0;
            }
            if (bVar27) goto LAB_0003fa7a;
            ppdVar18 = ppdVar16 + 0x46;
            bVar27 = ppdVar16[0x47] <= DAT_0048eaa4;
            if (DAT_0048eaa4 == ppdVar16[0x47]) {
              bVar27 = *ppdVar18 <= DAT_0048eaa0;
            }
            if (bVar27) goto LAB_0003fa7a;
            bVar27 = ppdVar16[0x55] <= DAT_0048eaa4;
            if (DAT_0048eaa4 == ppdVar16[0x55]) {
              bVar27 = ppdVar16[0x54] <= DAT_0048eaa0;
            }
          } while (!bVar27);
          ppdVar18 = ppdVar16 + 0x54;
        }
      }
    }
LAB_0003fa7a:
    if (ppdVar18 != local_108) {
      if (local_108 != ppdVar18 + 0xe) {
        ppdVar26 = ppdVar18 + 0x1c;
        ppdVar16 = (double **)
                   ((int)ppdVar18 + ((int)local_108 - (int)ppdVar26 & 0xfffffff8U) + 0xa8);
        ppdVar20 = ppdVar18;
        do {
          bVar27 = ppdVar26[-0xd] <= pdVar36;
          if (pdVar36 == ppdVar26[-0xd]) {
            bVar27 = ppdVar26[-0xe] <= pdVar13;
          }
          ppdVar18 = ppdVar20;
          if (!bVar27) {
            pdVar10 = ppdVar26[-0xd];
            pdVar12 = ppdVar26[-0xc];
            pdVar17 = ppdVar26[-0xb];
            ppdVar18 = ppdVar20 + 0xe;
            *ppdVar20 = ppdVar26[-0xe];
            ppdVar20[1] = pdVar10;
            ppdVar20[2] = pdVar12;
            ppdVar20[3] = pdVar17;
            pdVar10 = ppdVar26[-9];
            pdVar12 = ppdVar26[-8];
            pdVar17 = ppdVar26[-7];
            ppdVar20[4] = ppdVar26[-10];
            ppdVar20[5] = pdVar10;
            ppdVar20[6] = pdVar12;
            ppdVar20[7] = pdVar17;
            pdVar10 = ppdVar26[-5];
            pdVar12 = ppdVar26[-4];
            pdVar17 = ppdVar26[-3];
            ppdVar20[8] = ppdVar26[-6];
            ppdVar20[9] = pdVar10;
            ppdVar20[10] = pdVar12;
            ppdVar20[0xb] = pdVar17;
            pdVar10 = ppdVar26[-1];
            ppdVar20[0xc] = ppdVar26[-2];
            ppdVar20[0xd] = pdVar10;
          }
          ppdVar26 = ppdVar26 + 0xe;
          ppdVar20 = ppdVar18;
        } while (ppdVar16 != ppdVar26);
        local_158 = &local_a0;
        if (local_108 == ppdVar18) goto LAB_0003fae4;
      }
      local_108 = ppdVar18;
    }
  }
LAB_0003fae4:
  FUN_0024f8a8(auStack_12c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0xcde)
  ;
  poVar5 = (ostream *)FUN_0024ffcc(auStack_12c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"add imu=",8);
  poVar5 = std::ostream::_M_insert<unsigned_long>((ulong)poVar5);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"/",1);
  __aeabi_uldivmod(local_108[-0xe],local_108[-0xd],1000,0);
  poVar5 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_03,poVar5));
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"/",1);
  pdVar36 = pdStack_16c;
  pdVar13 = local_170;
  __aeabi_uldivmod(local_170,pdStack_16c,1000,0);
  std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_04,poVar5));
  FUN_0024ff84(auStack_12c);
  FUN_000294b0(&DAT_0048eb38);
  local_158 = (timespec *)local_108;
  if (local_10c == local_108) {
    if (local_174 != 0) goto LAB_00040038;
LAB_0004016e:
    fVar35 = 0.0;
    fVar37 = fVar35;
    local_158 = (timespec *)local_108;
  }
  else {
    bVar27 = local_10c[1] <= pdVar36;
    if (pdVar36 == local_10c[1]) {
      bVar27 = *local_10c <= pdVar13;
    }
    if (bVar27) {
      if (local_174 != 0) goto LAB_00040038;
    }
    else {
      FUN_0024f8a8(auStack_124,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                   0xce5);
      poVar5 = (ostream *)FUN_0024ffcc(auStack_124);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,"addition imu, last=",0x13);
      poVar5 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_05,poVar5));
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,",front=",7);
      poVar5 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_06,poVar5));
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,",laser=",7);
      std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_07,poVar5));
      FUN_0024ff84(auStack_124);
      uVar24 = (int)*local_10c - (int)DAT_0048eaa0;
      uVar11 = (int)local_10c[1] + (-(uint)(*local_10c < DAT_0048eaa0) - (int)DAT_0048eaa4);
      bVar27 = uVar11 == 0;
      if (uVar11 == 0) {
        bVar27 = uVar24 < 0x186a1;
      }
      if (!bVar27) {
        local_170 = (double *)0x3cd578;
        local_178 = (longlong *)0x3d04fc;
        local_150 = (undefined *)0x3;
        local_160 = (double **)(uVar24 >> 2 | uVar11 * 0x40000000);
        uStack_15c = uVar11 >> 2;
        local_14c = apdStack_11c;
        local_158 = (timespec *)local_160;
        local_154 = uStack_15c;
        do {
          puVar22 = (undefined *)((int)local_160 + (int)DAT_0048eaa0);
          iVar4 = (int)DAT_0048eaa4 + uStack_15c + CARRY4((uint)local_160,(uint)DAT_0048eaa0);
          FUN_0024f8a8(local_14c,local_170,0xceb);
          ppdVar18 = local_14c;
          poVar5 = (ostream *)FUN_0024ffcc(local_14c);
          std::__ostream_insert<char,std::char_traits<char>>(poVar5,(char *)local_178,5);
          std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_08,poVar5));
          local_14c = ppdVar18;
          FUN_0024ff84(ppdVar18);
          piVar6 = DAT_0048eb34;
          local_164 = *(code **)(*DAT_0048eb34 + 0xc);
          FUN_00027560(&local_f0,&DAT_003cd5d8);
          uVar24 = iVar4 * 4;
          FUN_00201e88(&local_a0,uVar24,(int)puVar22 * 10,
                       ((uVar24 | (uint)puVar22 >> 0x1e) +
                       iVar4 + (uint)CARRY4((int)puVar22 * 4,(uint)puVar22)) * 2 +
                       (uint)CARRY4((int)puVar22 * 5,(int)puVar22 * 5));
          local_d0 = local_14c;
          local_114[0] = (double **)&local_98;
          local_d8 = local_114;
          local_d4 = &local_100;
          local_f8 = (double *)0x2;
          local_fc = 0.0;
          local_cc = local_114[0];
          FUN_0003ef78(local_144);
          local_80 = 0.0;
          local_78 = 0.0;
          local_70 = 0.0;
          (*local_164)(piVar6,&local_f0,&local_a0);
          if ((undefined8 ****)local_f0 != &local_e8) {
            operator_delete(local_f0);
          }
          bVar27 = CARRY4((uint)local_158,(uint)local_160);
          local_160 = (double **)((int)local_158 + (int)local_160);
          uStack_15c = local_154 + uStack_15c + (uint)bVar27;
          local_150 = local_150 + -1;
        } while (local_150 != (undefined *)0x0);
      }
      if (local_174 != 0) {
LAB_00040038:
        FUN_000294b0(&DAT_0048e5d4);
        puVar2 = DAT_0048e5c8;
        if (local_108 == local_104) {
          FUN_00032718(&local_10c);
        }
        else {
          if (local_108 != (double **)0x0) {
            pdVar13 = (double *)DAT_0048e5c8[1];
            pdVar36 = (double *)DAT_0048e5c8[2];
            pdVar10 = (double *)DAT_0048e5c8[3];
            puVar23 = DAT_0048e5c8 + 4;
            *local_108 = (double *)*DAT_0048e5c8;
            local_108[1] = pdVar13;
            local_108[2] = pdVar36;
            local_108[3] = pdVar10;
            pdVar13 = (double *)puVar2[5];
            pdVar36 = (double *)puVar2[6];
            pdVar10 = (double *)puVar2[7];
            local_108[4] = (double *)*puVar23;
            local_108[5] = pdVar13;
            local_108[6] = pdVar36;
            local_108[7] = pdVar10;
            pdVar13 = (double *)puVar2[9];
            pdVar36 = (double *)puVar2[10];
            pdVar10 = (double *)puVar2[0xb];
            local_108[8] = (double *)puVar2[8];
            local_108[9] = pdVar13;
            local_108[10] = pdVar36;
            local_108[0xb] = pdVar10;
            pdVar13 = (double *)puVar2[0xd];
            local_108[0xc] = (double *)puVar2[0xc];
            local_108[0xd] = pdVar13;
          }
          local_108 = local_108 + 0xe;
        }
        if (local_168 != (code *)0x0) {
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e5d4);
        }
      }
      if (local_108 == local_10c) goto LAB_0004016e;
    }
    fVar35 = 0.0;
    fVar37 = 0.0;
    local_160 = (double **)&DAT_003cd5d8;
    local_150 = &DAT_003cd5db;
    ppdVar18 = local_10c;
    local_158 = (timespec *)local_108;
    while( true ) {
      piVar6 = DAT_0048eb34;
      HintPreloadData(ppdVar18 + 0x2e);
      fVar34 = ABS((float)ppdVar18[5]);
      if (ABS((float)ppdVar18[5]) <= ABS((float)ppdVar18[4])) {
        fVar34 = ABS((float)ppdVar18[4]);
      }
      uVar24 = in_fpscr & 0xfffffff | (uint)(fVar34 < fVar37) << 0x1f |
               (uint)(fVar34 == fVar37) << 0x1e;
      in_fpscr = uVar24 | (uint)(NAN(fVar34) || NAN(fVar37)) << 0x1c;
      bVar1 = (byte)(uVar24 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar37 = fVar34;
      }
      fVar35 = fVar35 + fVar34;
      if (DAT_0048eb34 != (int *)0x0) {
        local_14c = *(double ***)(*DAT_0048eb34 + 0xc);
        pdVar36 = ppdVar18[2];
        local_d8 = &local_d0;
        FUN_000274ec(local_144,local_160,local_150);
        pdVar13 = *ppdVar18;
        uVar24 = (int)ppdVar18[1] << 2;
        FUN_00201e88(&local_a0,uVar24,(int)pdVar13 * 10,
                     ((int)ppdVar18[1] +
                     (uVar24 | (uint)pdVar13 >> 0x1e) + (uint)CARRY4((uint)pdVar13,(int)pdVar13 * 4)
                     ) * 2 + (uint)CARRY4((int)pdVar13 * 5,(int)pdVar13 * 5));
        local_70 = (double)(float)pdVar36;
        local_98 = 0.0;
        local_90 = 0.0;
        local_80 = 0.0;
        local_78 = 0.0;
        local_88 = 1.0;
        (*(code *)local_14c)(piVar6,local_144,&local_a0);
        if (local_d8 != &local_d0) {
          operator_delete(local_d8);
        }
      }
      DAT_0048eaa0 = *ppdVar18;
      DAT_0048eaa4 = ppdVar18[1];
      if (local_158 == (timespec *)(ppdVar18 + 0xe)) break;
      ppdVar18 = ppdVar18 + 0xe;
    }
  }
  FUN_0024f8a8(local_114,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0xd09)
  ;
  poVar5 = (ostream *)FUN_0024ffcc(local_114);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"dip_angle,size=",0xf);
  poVar5 = std::ostream::_M_insert<unsigned_long>((ulong)poVar5);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,",dip_sum=",9);
  poVar5 = std::ostream::_M_insert<double>((double)fVar35);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,",dip_max=",9);
  std::ostream::_M_insert<double>((double)fVar37);
  FUN_0024ff84(local_114);
  iVar4 = ((int)local_108 - (int)local_10c >> 3) * -0x49249249;
  if ((iVar4 != 0) &&
     ((fVar34 = (float)VectorUnsignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3),
      20.0 < fVar35 / fVar34 || (40.0 < fVar37)))) {
    FUN_0024f8a8(&local_100,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0xd0e);
    poVar5 = (ostream *)FUN_0024ffcc(&local_100);
    std::operator<<(poVar5,"dip_angle overflow, mapping suspended");
    FUN_0024ff84(&local_100);
    FUN_0024f8a8(&local_a0,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0xd0f);
    poVar5 = (ostream *)FUN_0024ffcc(&local_a0);
    std::operator<<(poVar5,"map_suspend no use");
    FUN_0024ff84(&local_a0);
  }
  FUN_000ed67c(ppdVar3,uVar7);
  uVar7 = FUN_000acbdc();
  ppdVar18 = ppdVar3 + 0x10;
  FUN_00036d10(ppdVar18,ppdVar3,uVar7);
  if (0.0 <= DAT_00468ad0) {
    DAT_00468ad0 = -1.0;
  }
  else {
    ppdVar18 = (double **)0x0;
  }
  (**(code **)(*DAT_0048eb34 + 0x24))(0x3fc00000,DAT_0048eb34,local_148,0,ppdVar18);
  if (local_168 != (code *)0x0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048eb38);
  }
  if (local_10c != (double **)0x0) {
    operator_delete(local_10c);
  }
  return 0;
}

