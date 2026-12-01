// rea decompile_all
// name: FUN_0020d0a0
// address: 0x20d0a0
// body: available
// range: 0x20d0a0-0x20d515 inclusive
// range: 0x20d53c-0x20dcb9 inclusive
// range: 0x20dce8-0x20e279 inclusive
// range: 0x20e2ec-0x20e2f3 inclusive
// range: 0x20e312-0x20e32d inclusive
// range: 0x20e332-0x20e341 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x20e2f0 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x20e336 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x20e33e to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_0020d0a0(float param_1,int param_2,int *param_3,double *param_4,int *param_5,float *param_6
                 ,double *param_7,undefined4 *param_8,undefined4 *param_9,undefined1 param_10,
                 int *param_11)

{
  short sVar1;
  short sVar2;
  byte bVar3;
  longlong lVar4;
  double *pdVar5;
  undefined4 **ppuVar6;
  ostream *poVar7;
  void *pvVar8;
  int *piVar9;
  int iVar10;
  undefined4 **ppuVar11;
  int *piVar12;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar13;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 *puVar14;
  undefined4 **ppuVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  uint uVar18;
  undefined4 uVar19;
  uint uVar20;
  undefined4 *puVar21;
  uint __n;
  int *piVar22;
  int iVar23;
  double *pdVar24;
  undefined4 *puVar25;
  int iVar26;
  undefined4 **ppuVar27;
  int iVar28;
  undefined4 **unaff_r9;
  void *pvVar29;
  int iVar30;
  bool bVar31;
  bool bVar32;
  uint in_fpscr;
  float fVar33;
  float fVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  float fVar43;
  longlong lVar44;
  double local_1a0 [5];
  undefined4 ***local_174;
  longlong local_170;
  longlong local_168;
  undefined4 ***local_160;
  undefined4 **local_15c;
  uint local_158;
  double *local_154;
  int local_150;
  float *local_14c;
  int *local_148;
  float local_144;
  longlong local_140;
  longlong local_138;
  longlong local_130;
  double *local_128;
  int local_124;
  longlong local_120;
  longlong local_118;
  undefined4 **local_110;
  undefined4 *local_10c;
  undefined4 **local_108;
  int *local_104;
  float local_100;
  float local_fc;
  int local_f8;
  int local_f4;
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [8];
  undefined4 **local_c8;
  undefined4 **local_c4;
  float local_c0;
  undefined4 **local_bc;
  undefined4 **local_b8;
  float local_b4;
  undefined4 *local_b0;
  undefined4 *local_ac;
  undefined4 *local_a8;
  void *local_a4 [3];
  undefined4 *local_98;
  undefined4 *local_94;
  undefined4 local_90;
  float local_8c;
  undefined4 local_88;
  float local_84;
  undefined4 *local_80;
  undefined4 *local_7c;
  undefined4 *local_78;
  undefined4 **local_74;
  undefined4 **local_70;
  float local_6c;
  
  local_158 = (uint)*(byte *)(param_2 + 0x54);
  local_128 = local_1a0;
  if (local_158 == 0) {
    return 0;
  }
  local_154 = param_4;
  local_148 = param_5;
  local_124 = param_2;
  local_104 = param_3;
  local_168 = FUN_00201e94();
  pdVar24 = local_154;
  local_c8 = (undefined4 **)0x0;
  local_c4 = (undefined4 **)0x0;
  local_c0 = 0.0;
  if (param_11[1] == *param_11) {
    dVar42 = local_154[2];
    local_15c = &local_80;
    sincosf((float)dVar42 * 0.5,&local_fc,&local_100);
    pdVar5 = local_128;
    piVar22 = local_148;
    *(float *)(local_128 + 3) = local_fc;
    *(undefined4 *)pdVar5 = 0;
    *(undefined4 *)((int)pdVar5 + 4) = 0;
    *(undefined4 *)(pdVar5 + 1) = 0;
    *(float *)((int)pdVar5 + 0x1c) = local_100;
    *(float *)(pdVar5 + 2) = local_fc * 0.0;
    *(float *)((int)pdVar5 + 0x14) = local_fc * 0.0;
    FUN_002196b0(&local_80,piVar22,pdVar5);
    FUN_002392a4(&local_74,&local_80,local_104);
    local_8c = (float)*pdVar24;
    local_88 = (float)pdVar24[1];
    iVar26 = local_124 + 0x20;
    FUN_00239614(&local_bc,iVar26,&local_74,&local_8c);
    ppuVar27 = local_c4;
    ppuVar11 = local_c8;
    bVar31 = local_c8 != local_c4;
    local_c8 = local_bc;
    ppuVar15 = &local_80;
    if (bVar31) {
      ppuVar15 = ppuVar11;
    }
    local_c4 = local_b8;
    local_c0 = local_b4;
    local_bc = (undefined4 **)0x0;
    local_b8 = (undefined4 **)0x0;
    local_b4 = 0.0;
    while (bVar31) {
      if (*ppuVar15 != (undefined4 *)0x0) {
        operator_delete(*ppuVar15);
      }
      ppuVar15 = ppuVar15 + 3;
      bVar31 = ppuVar27 != ppuVar15;
    }
    if (ppuVar11 != (undefined4 **)0x0) {
      operator_delete(ppuVar11);
    }
    ppuVar15 = local_b8;
    ppuVar11 = local_bc;
    if (local_bc != local_b8) {
      do {
        if (*ppuVar11 != (undefined4 *)0x0) {
          operator_delete(*ppuVar11);
        }
        ppuVar11 = ppuVar11 + 3;
      } while (ppuVar15 != ppuVar11);
      ppuVar15 = local_bc;
    }
    ppuVar11 = local_74;
    ppuVar27 = local_74;
    if (ppuVar15 != (undefined4 **)0x0) {
      operator_delete(ppuVar15);
      ppuVar11 = local_74;
      ppuVar27 = local_74;
    }
    for (; ppuVar15 = local_74, ppuVar11 != local_70; ppuVar11 = ppuVar11 + 3) {
      local_74 = ppuVar27;
      if (*ppuVar11 != (undefined4 *)0x0) {
        operator_delete(*ppuVar11);
      }
      ppuVar27 = local_74;
      local_74 = ppuVar15;
    }
    local_70 = local_74;
    local_74 = ppuVar27;
    FUN_0020ac70(&local_74);
    ppuVar15 = local_70;
    ppuVar11 = local_74;
    if (local_74 != local_70) {
      do {
        if (*ppuVar11 != (undefined4 *)0x0) {
          operator_delete(*ppuVar11);
        }
        ppuVar11 = ppuVar11 + 3;
      } while (ppuVar15 != ppuVar11);
      ppuVar15 = local_74;
    }
    if (ppuVar15 != (undefined4 **)0x0) {
      operator_delete(ppuVar15);
    }
    if (local_80 != (undefined4 *)0x0) {
      operator_delete(local_80);
    }
  }
  else {
    local_15c = &local_80;
    FUN_002392a4(&local_80,local_148,local_104);
    iVar26 = local_124 + 0x20;
    FUN_0023944c(&local_74,iVar26,&local_80,param_11);
    local_c0 = local_6c;
    ppuVar6 = local_70;
    ppuVar27 = local_74;
    ppuVar11 = local_c4;
    ppuVar15 = local_c8;
    bVar31 = local_c8 != local_c4;
    local_74 = (undefined4 **)0x0;
    local_70 = (undefined4 **)0x0;
    if (bVar31) {
      unaff_r9 = local_c8;
    }
    local_6c = 0.0;
    local_c8 = ppuVar27;
    local_c4 = ppuVar6;
    while (bVar31) {
      if (*unaff_r9 != (undefined4 *)0x0) {
        operator_delete(*unaff_r9);
      }
      unaff_r9 = unaff_r9 + 3;
      bVar31 = ppuVar11 != unaff_r9;
    }
    if (ppuVar15 != (undefined4 **)0x0) {
      operator_delete(ppuVar15);
    }
    ppuVar15 = local_70;
    ppuVar11 = local_74;
    if (local_74 != local_70) {
      do {
        if (*ppuVar11 != (undefined4 *)0x0) {
          operator_delete(*ppuVar11);
        }
        ppuVar11 = ppuVar11 + 3;
      } while (ppuVar15 != ppuVar11);
      ppuVar15 = local_74;
    }
    puVar14 = local_80;
    puVar17 = local_80;
    if (ppuVar15 != (undefined4 **)0x0) {
      operator_delete(ppuVar15);
      puVar14 = local_80;
      puVar17 = local_80;
    }
    for (; puVar21 = local_80, puVar14 != local_7c; puVar14 = puVar14 + 3) {
      local_80 = puVar17;
      if ((void *)*puVar14 != (void *)0x0) {
        operator_delete((void *)*puVar14);
      }
      puVar17 = local_80;
      local_80 = puVar21;
    }
    local_7c = local_80;
    local_80 = puVar17;
    FUN_0020ac70(local_15c);
    puVar14 = local_7c;
    puVar17 = local_80;
    if (local_80 != local_7c) {
      do {
        if ((void *)*puVar17 != (void *)0x0) {
          operator_delete((void *)*puVar17);
        }
        puVar17 = puVar17 + 3;
      } while (puVar14 != puVar17);
      puVar14 = local_80;
    }
    if (puVar14 != (undefined4 *)0x0) {
      operator_delete(puVar14);
    }
    dVar42 = 0.0;
  }
  piVar22 = local_104;
  local_160 = &local_c8;
  FUN_00238a98(local_104,local_160,iVar26 + 0x20,param_10);
  local_170 = FUN_00201e94();
  local_150 = piVar22[7] * piVar22[6];
  if (local_150 < 1) {
    iVar26 = -0x80000000;
    ppuVar15 = (undefined4 **)&DAT_7fffffff;
    local_10c = (undefined4 *)0x80000000;
    local_108 = (undefined4 **)0x7fffffff;
  }
  else {
    local_10c = (undefined4 *)0x80000000;
    local_140._0_4_ = local_c8 + 9;
    local_108 = (undefined4 **)0x7fffffff;
    local_144 = 0.0;
    local_110 = (undefined4 **)&DAT_7fffffff;
    local_118._0_4_ = -0x80000000;
    do {
      local_120._0_4_ = ((undefined4 **)local_140)[-8];
      piVar22 = ((undefined4 **)local_140)[-9];
      HintPreloadData((undefined4 **)local_140);
      if (piVar22 != (int *)local_120) {
        piVar9 = piVar22 + 2;
        local_130._0_4_ = (int *)local_120 + -6;
        iVar26 = local_104[8] + (int)local_144 * 0x10;
        local_14c = *(float **)(local_104[8] + (int)local_144 * 0x10);
        iVar30 = *(int *)(iVar26 + 4);
        iVar28 = *(int *)(iVar26 + 8);
        iVar26 = *(int *)(iVar26 + 0xc);
        bVar32 = (int *)0x16 < (int *)local_120;
        bVar31 = (int *)local_120 == (int *)&DAT_00000017;
        if (&DAT_00000017 < (int *)local_120) {
          bVar32 = piVar9 <= (int *)local_130;
          bVar31 = (int *)local_130 == piVar9;
        }
        if (!bVar32 || bVar31) {
        }
        else {
          do {
            piVar22 = piVar9;
            local_138._0_4_ = piVar22 + 6;
            iVar10 = piVar22[-2] + (int)local_14c;
            puVar14 = (undefined4 *)(piVar22[-2] + iVar30);
            iVar23 = *piVar22 + (int)local_14c;
            puVar17 = (undefined4 *)(*piVar22 + iVar30);
            if (iVar23 <= iVar10) {
              iVar10 = iVar23;
            }
            iVar23 = piVar22[2] + (int)local_14c;
            if ((int)puVar14 < (int)puVar17) {
              puVar14 = puVar17;
            }
            puVar17 = (undefined4 *)(piVar22[2] + iVar30);
            if (iVar23 <= iVar10) {
              iVar10 = iVar23;
            }
            if ((int)puVar14 < (int)puVar17) {
              puVar14 = puVar17;
            }
            HintPreloadData(piVar22 + 0x1e);
            iVar23 = piVar22[4] + (int)local_14c;
            puVar17 = (undefined4 *)(piVar22[4] + iVar30);
            if (iVar23 <= iVar10) {
              iVar10 = iVar23;
            }
            if ((int)puVar17 < (int)puVar14) {
              puVar17 = puVar14;
            }
            if (iVar10 <= (int)local_108) {
              local_108 = (undefined4 **)iVar10;
            }
            ppuVar15 = (undefined4 **)(piVar22[-1] + iVar28);
            iVar10 = piVar22[-1] + iVar26;
            if ((int)local_10c < (int)puVar17) {
              local_10c = puVar17;
            }
            ppuVar11 = (undefined4 **)(piVar22[1] + iVar28);
            iVar23 = piVar22[1] + iVar26;
            if ((int)ppuVar11 <= (int)ppuVar15) {
              ppuVar15 = ppuVar11;
            }
            ppuVar11 = (undefined4 **)(piVar22[3] + iVar28);
            if (iVar10 < iVar23) {
              iVar10 = iVar23;
            }
            iVar23 = piVar22[3] + iVar26;
            if ((int)ppuVar11 <= (int)ppuVar15) {
              ppuVar15 = ppuVar11;
            }
            ppuVar11 = (undefined4 **)(piVar22[5] + iVar28);
            if (iVar10 < iVar23) {
              iVar10 = iVar23;
            }
            iVar23 = piVar22[5] + iVar26;
            if ((int)ppuVar11 <= (int)ppuVar15) {
              ppuVar15 = ppuVar11;
            }
            if (iVar10 < iVar23) {
              iVar10 = iVar23;
            }
            if ((int)ppuVar15 <= (int)local_110) {
              local_110 = ppuVar15;
            }
            if ((int)local_118 < iVar10) {
              local_118._0_4_ = iVar10;
            }
            piVar9 = piVar22 + 8;
          } while (piVar22 + 8 < (int *)local_130);
          piVar9 = piVar22 + 8;
          piVar22 = (int *)local_138;
        }
        while( true ) {
          piVar12 = piVar9;
          iVar10 = *piVar22 + (int)local_14c;
          puVar14 = (undefined4 *)(*piVar22 + iVar30);
          if (iVar10 <= (int)local_108) {
            local_108 = (undefined4 **)iVar10;
          }
          ppuVar15 = (undefined4 **)(piVar22[1] + iVar28);
          iVar10 = piVar22[1] + iVar26;
          if ((int)local_10c < (int)puVar14) {
            local_10c = puVar14;
          }
          if ((int)ppuVar15 <= (int)local_110) {
            local_110 = ppuVar15;
          }
          if ((int)local_118 < iVar10) {
            local_118._0_4_ = iVar10;
          }
          if ((int *)local_120 == piVar12) break;
          piVar9 = piVar12 + 2;
          piVar22 = piVar12;
        }
      }
      local_140._0_4_ = (undefined4 **)local_140 + 3;
      local_144 = (float)((int)local_144 + 1);
    } while (local_144 != (float)local_150);
    ppuVar15 = local_110;
    iVar26 = (int)local_118;
    local_174 = &local_74;
  }
  FUN_0024f8a8(auStack_f0,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/fast_correlative_scan_matcher_2d.cc"
               ,0x1cf);
  poVar7 = (ostream *)FUN_0024ffcc(auStack_f0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,"bounds=(",8);
  ppuVar11 = local_108;
  poVar7 = (ostream *)std::ostream::operator<<(poVar7,(int)local_108);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,",",1);
  puVar14 = local_10c;
  poVar7 = (ostream *)std::ostream::operator<<(poVar7,(int)local_10c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,"|",1);
  poVar7 = (ostream *)std::ostream::operator<<(poVar7,(int)ppuVar15);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,",",1);
  poVar7 = (ostream *)std::ostream::operator<<(poVar7,iVar26);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,")",1);
  FUN_0024ff84(auStack_f0);
  FUN_00209c58(*(undefined4 *)(local_124 + 0x50),ppuVar11,puVar14,ppuVar15,iVar26);
  local_118 = FUN_00201e94();
  uVar20 = (int)local_c4 - (int)local_c8;
  local_108 = local_c4;
  local_b0 = (undefined4 *)0x0;
  uVar18 = ((int)uVar20 >> 2) * -0x55555555;
  local_ac = (undefined4 *)0x0;
  local_a8 = (undefined4 *)0x0;
  if (0x15555555 < uVar18) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  if (uVar18 == 0) {
  }
  else {
    puVar21 = operator_new(uVar20);
    puVar14 = local_ac;
    puVar17 = local_b0;
    if (local_b0 != local_ac) {
      do {
        if ((void *)*puVar17 != (void *)0x0) {
          operator_delete((void *)*puVar17);
        }
        puVar17 = puVar17 + 3;
      } while (puVar14 != puVar17);
      puVar14 = local_b0;
    }
    if (puVar14 != (undefined4 *)0x0) {
      operator_delete(puVar14);
    }
    local_b0 = puVar21;
    local_a8 = (undefined4 *)(uVar20 + (int)puVar21);
    local_108 = local_c4;
    local_ac = puVar21;
  }
  ppuVar15 = local_c8;
  local_108 = local_c4;
  local_b0 = local_ac;
  if (local_c4 != local_c8) {
    ppuVar11 = local_c8 + 3;
    local_110 = &local_b0;
    if (local_ac == local_a8) goto LAB_0020d592;
LAB_0020d4c6:
    if (local_ac != (undefined4 *)0x0) {
      *local_ac = 0;
      local_ac[1] = 0;
      local_ac[2] = 0;
    }
    local_ac = local_ac + 3;
    ppuVar27 = ppuVar11;
    do {
      puVar17 = local_ac;
      puVar14 = ppuVar27[-3];
      ppuVar11 = ppuVar27 + 3;
      puVar21 = ppuVar27[-2];
      HintPreloadData(ppuVar27 + 4);
      HintPreloadData(ppuVar11);
      uVar20 = (int)puVar21 - (int)puVar14;
      uVar18 = (int)uVar20 >> 3;
      if (0x1fffffff < uVar18) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("vector::reserve");
      }
      pvVar29 = (void *)local_ac[-3];
      if ((uint)(local_ac[-1] - (int)pvVar29 >> 3) < uVar18) {
        __n = local_ac[-2] - (int)pvVar29;
        puVar25 = (undefined4 *)0x0;
        if (uVar18 != 0) {
          puVar25 = operator_new(uVar20);
        }
        if (__n >> 3 != 0) {
          puVar25 = memmove(puVar25,pvVar29,__n);
        }
        if ((void *)puVar17[-3] != (void *)0x0) {
          local_10c = puVar25;
          operator_delete((void *)puVar17[-3]);
          puVar25 = local_10c;
        }
        puVar14 = ppuVar27[-3];
        puVar21 = ppuVar27[-2];
        puVar17[-1] = (int)puVar25 + uVar20;
        puVar17[-2] = (int)puVar25 + __n;
        puVar17[-3] = puVar25;
      }
      for (; puVar14 != puVar21; puVar14 = puVar14 + 2) {
        while( true ) {
          local_74 = (undefined4 **)*puVar14;
          puVar17 = (undefined4 *)local_ac[-2];
          local_70 = (undefined4 **)puVar14[1];
          if (puVar17 != (undefined4 *)local_ac[-1]) break;
          FUN_0020aeb8(local_ac + -3,&local_74);
          puVar14 = puVar14 + 2;
          if (puVar14 == puVar21) goto LAB_0020d57e;
        }
        if (puVar17 != (undefined4 *)0x0) {
          *puVar17 = (undefined4 **)*puVar14;
          puVar17[1] = local_70;
        }
        local_ac[-2] = puVar17 + 2;
      }
LAB_0020d57e:
      ppuVar6 = local_c4;
      ppuVar15 = local_c8;
      if (ppuVar27 == local_108) {
        if (local_c8 != local_c4) {
          ppuVar11 = local_c8;
          do {
            if (*ppuVar11 != (undefined4 *)0x0) {
              operator_delete(*ppuVar11);
            }
            ppuVar11 = ppuVar11 + 3;
          } while (ppuVar6 != ppuVar11);
        }
        break;
      }
      if (local_ac != local_a8) goto LAB_0020d4c6;
LAB_0020d592:
      FUN_0020ad84(local_110);
      ppuVar27 = ppuVar11;
    } while( true );
  }
  local_c4 = ppuVar15;
  FUN_0020af38(local_160);
  if (((*(int **)(local_124 + 0x50))[1] - **(int **)(local_124 + 0x50) >> 2) * -0xf0f0f0f + -1 < 5)
  {
    bVar31 = false;
  }
  else if (*(int *)(local_124 + 0x44) * *(int *)(local_124 + 0x40) < 0x61a81) {
    bVar31 = false;
  }
  else {
    bVar31 = true;
  }
  local_138 = FUN_00201e94();
  iVar26 = local_124;
  if (bVar31) {
    FUN_00209cd8(*(undefined4 *)(local_124 + 0x50),0);
    FUN_00209cd8(*(undefined4 *)(iVar26 + 0x50),1);
  }
  local_120 = FUN_00201e94();
  iVar28 = *local_148;
  iVar30 = local_148[1];
  pvVar29 = *(void **)(local_124 + 0x58);
  iVar10 = local_124 + 0x58;
  iVar26 = iVar30 - iVar28 >> 2;
  *(void **)(local_124 + 0x5c) = pvVar29;
  uVar18 = iVar26 * -0x55555555;
  if (0x3fffffff < uVar18) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  if ((uint)(*(int *)(local_124 + 0x60) - (int)pvVar29 >> 2) < uVar18) {
    if (uVar18 == 0) {
      pvVar8 = (void *)0x0;
      uVar18 = 0;
    }
    else {
      uVar18 = iVar26 * -0x55555554;
      pvVar8 = operator_new(uVar18);
      pvVar29 = *(void **)(local_124 + 0x58);
    }
    if (pvVar29 != (void *)0x0) {
      operator_delete(pvVar29);
    }
    iVar28 = *local_148;
    iVar30 = local_148[1];
    *(uint *)(local_124 + 0x60) = uVar18 + (int)pvVar8;
    *(void **)(local_124 + 0x58) = pvVar8;
    *(void **)(local_124 + 0x5c) = pvVar8;
  }
  if (iVar28 != iVar30) {
    iVar28 = iVar28 + 0x30;
    do {
      while( true ) {
        HintPreloadData(iVar28);
        fVar33 = hypotf(*(float *)(iVar28 + -0x30),*(float *)(iVar28 + -0x2c));
        puVar14 = *(undefined4 **)(local_124 + 0x5c);
        local_74 = (undefined4 **)(longlong)((double)(fVar33 * 0.025) / *(double *)(local_104 + 4));
        if (puVar14 != *(undefined4 **)(local_124 + 0x60)) break;
        FUN_0004f1b8(iVar10,&local_74);
        iVar26 = iVar28 + -0x24;
        iVar28 = iVar28 + 0xc;
        if (iVar30 == iVar26) goto LAB_0020d712;
      }
      if (puVar14 != (undefined4 *)0x0) {
        *puVar14 = local_74;
      }
      *(undefined4 **)(local_124 + 0x5c) = puVar14 + 1;
      iVar26 = iVar28 + -0x24;
      iVar28 = iVar28 + 0xc;
    } while (iVar30 != iVar26);
  }
LAB_0020d712:
  local_110 = &local_b0;
  FUN_0020c108(local_a4,local_124,local_110,local_104);
  local_130 = FUN_00201e94();
  iVar26 = local_124;
  if (bVar31) {
    piVar22 = *(int **)(local_124 + 0x50);
    FUN_00209ca4(piVar22,(piVar22[1] - *piVar22 >> 2) * -0xf0f0f0f + -1);
    FUN_00209d0c(*(undefined4 *)(iVar26 + 0x50),0);
    FUN_00209d0c(*(undefined4 *)(iVar26 + 0x50),1);
  }
  local_140 = FUN_00201e94();
  local_14c = &local_8c;
  local_f8 = 0;
  local_f4 = 0;
  local_98 = (undefined4 *)0x0;
  local_94 = (undefined4 *)0x0;
  local_90 = 0;
  FUN_0020c7c4(local_14c,local_124,local_110,local_104,local_a4,
               ((*(int **)(local_124 + 0x50))[1] - **(int **)(local_124 + 0x50) >> 2) * -0xf0f0f0f +
               -1,&local_f8,&local_f4,&local_98);
  local_144 = local_8c;
  FUN_0024f8a8(auStack_e8,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/fast_correlative_scan_matcher_2d.cc"
               ,0x20d);
  poVar7 = (ostream *)FUN_0024ffcc(auStack_e8);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,"bba iter=",9);
  poVar7 = (ostream *)std::ostream::operator<<(poVar7,local_f8);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,", score_count=",0xe);
  std::ostream::operator<<(poVar7,local_f4);
  FUN_0024ff84(auStack_e8);
  FUN_0024f8a8(auStack_e0,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/fast_correlative_scan_matcher_2d.cc"
               ,0x20e);
  poVar7 = (ostream *)FUN_0024ffcc(auStack_e0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,"bba passed=",0xb);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar7);
  FUN_0024ff84(auStack_e0);
  puVar14 = local_94;
  puVar17 = local_98;
  if (local_94 == local_98) {
    puVar14 = local_98;
  }
  else {
    do {
      FUN_00209ef0(local_124,**(undefined4 **)(local_124 + 0x50),local_110,local_104,local_148,
                   puVar17);
      puVar17 = puVar17 + 3;
    } while (puVar14 != puVar17);
    puVar14 = local_94;
  }
  iVar26 = ((int)puVar14 - (int)local_98 >> 2) * -0x55555555;
  local_108 = (undefined4 **)local_98;
  if (iVar26 >> 2 < 1) {
LAB_0020d96e:
    if (iVar26 != 2) {
      if (iVar26 == 3) {
        fVar33 = (float)local_108[2];
        uVar18 = in_fpscr & 0xfffffff | (uint)(param_1 < fVar33) << 0x1f |
                 (uint)(param_1 == fVar33) << 0x1e;
        in_fpscr = uVar18 | (uint)(NAN(param_1) || NAN(fVar33)) << 0x1c;
        bVar3 = (byte)(uVar18 >> 0x18);
        if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
        goto LAB_0020d998;
        local_108 = local_108 + 3;
        goto LAB_0020e246;
      }
      if (iVar26 == 1) goto LAB_0020e25e;
LAB_0020d984:
      local_108 = (undefined4 **)puVar14;
      goto LAB_0020d9d4;
    }
LAB_0020e246:
    fVar33 = (float)local_108[2];
    uVar18 = in_fpscr & 0xfffffff | (uint)(param_1 < fVar33) << 0x1f |
             (uint)(param_1 == fVar33) << 0x1e;
    in_fpscr = uVar18 | (uint)(NAN(param_1) || NAN(fVar33)) << 0x1c;
    bVar3 = (byte)(uVar18 >> 0x18);
    if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
      local_108 = local_108 + 3;
LAB_0020e25e:
      fVar33 = (float)local_108[2];
      uVar18 = in_fpscr & 0xfffffff | (uint)(param_1 < fVar33) << 0x1f |
               (uint)(param_1 == fVar33) << 0x1e;
      in_fpscr = uVar18 | (uint)(NAN(param_1) || NAN(fVar33)) << 0x1c;
      bVar3 = (byte)(uVar18 >> 0x18);
      if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_0020d984;
    }
  }
  else {
    fVar33 = (float)local_98[2];
    uVar18 = in_fpscr & 0xfffffff;
    uVar20 = uVar18 | (uint)(param_1 < fVar33) << 0x1f | (uint)(param_1 == fVar33) << 0x1e;
    in_fpscr = uVar20 | (uint)(NAN(param_1) || NAN(fVar33)) << 0x1c;
    bVar3 = (byte)(uVar20 >> 0x18);
    if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar33 = (float)local_98[5];
      uVar20 = uVar18 | (uint)(param_1 < fVar33) << 0x1f | (uint)(param_1 == fVar33) << 0x1e;
      in_fpscr = uVar20 | (uint)(NAN(param_1) || NAN(fVar33)) << 0x1c;
      bVar3 = (byte)(uVar20 >> 0x18);
      if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar33 = (float)local_98[8];
        uVar20 = uVar18 | (uint)(param_1 < fVar33) << 0x1f | (uint)(param_1 == fVar33) << 0x1e;
        in_fpscr = uVar20 | (uint)(NAN(param_1) || NAN(fVar33)) << 0x1c;
        bVar3 = (byte)(uVar20 >> 0x18);
        if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar33 = (float)local_98[0xb];
          uVar18 = uVar18 | (uint)(param_1 < fVar33) << 0x1f | (uint)(param_1 == fVar33) << 0x1e;
          in_fpscr = uVar18 | (uint)(NAN(param_1) || NAN(fVar33)) << 0x1c;
          bVar3 = (byte)(uVar18 >> 0x18);
          if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
            puVar17 = local_98;
            while (local_108 = (undefined4 **)(puVar17 + 0xc),
                  (undefined4 **)(local_98 + (iVar26 >> 2) * 0xc) != local_108) {
              fVar33 = (float)puVar17[0xe];
              uVar18 = in_fpscr & 0xfffffff;
              uVar20 = uVar18 | (uint)(param_1 < fVar33) << 0x1f | (uint)(param_1 == fVar33) << 0x1e
              ;
              in_fpscr = uVar20 | (uint)(NAN(param_1) || NAN(fVar33)) << 0x1c;
              bVar3 = (byte)(uVar20 >> 0x18);
              if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
              goto LAB_0020d998;
              fVar33 = (float)puVar17[0x11];
              uVar20 = uVar18 | (uint)(param_1 < fVar33) << 0x1f | (uint)(param_1 == fVar33) << 0x1e
              ;
              in_fpscr = uVar20 | (uint)(NAN(param_1) || NAN(fVar33)) << 0x1c;
              bVar3 = (byte)(uVar20 >> 0x18);
              if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                local_108 = (undefined4 **)(puVar17 + 0xf);
                goto LAB_0020d998;
              }
              fVar33 = (float)puVar17[0x14];
              uVar20 = uVar18 | (uint)(param_1 < fVar33) << 0x1f | (uint)(param_1 == fVar33) << 0x1e
              ;
              in_fpscr = uVar20 | (uint)(NAN(param_1) || NAN(fVar33)) << 0x1c;
              bVar3 = (byte)(uVar20 >> 0x18);
              if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                local_108 = (undefined4 **)(puVar17 + 0x12);
                goto LAB_0020d998;
              }
              fVar33 = (float)puVar17[0x17];
              uVar18 = uVar18 | (uint)(param_1 < fVar33) << 0x1f | (uint)(param_1 == fVar33) << 0x1e
              ;
              in_fpscr = uVar18 | (uint)(NAN(param_1) || NAN(fVar33)) << 0x1c;
              bVar3 = (byte)(uVar18 >> 0x18);
              if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                local_108 = (undefined4 **)(puVar17 + 0x15);
                goto LAB_0020d998;
              }
              puVar17 = local_108;
            }
            iVar26 = ((int)puVar14 - (int)local_108 >> 2) * -0x55555555;
            goto LAB_0020d96e;
          }
          local_108 = (undefined4 **)(local_98 + 9);
        }
        else {
          local_108 = (undefined4 **)(local_98 + 6);
        }
      }
      else {
        local_108 = (undefined4 **)(local_98 + 3);
      }
    }
  }
LAB_0020d998:
  if (local_108 != (undefined4 **)puVar14) {
    puVar17 = local_108 + 3;
    if (puVar17 != puVar14) {
      do {
        fVar33 = (float)puVar17[2];
        uVar18 = in_fpscr & 0xfffffff | (uint)(param_1 < fVar33) << 0x1f |
                 (uint)(param_1 == fVar33) << 0x1e;
        in_fpscr = uVar18 | (uint)(NAN(param_1) || NAN(fVar33)) << 0x1c;
        bVar3 = (byte)(uVar18 >> 0x18);
        if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          uVar13 = puVar17[1];
          uVar16 = puVar17[2];
          *local_108 = (undefined4 *)*puVar17;
          local_108[1] = (undefined4 *)uVar13;
          local_108[2] = (undefined4 *)uVar16;
          local_108 = local_108 + 3;
        }
        puVar17 = puVar17 + 3;
      } while (puVar17 != puVar14);
      if (local_108 == (undefined4 **)puVar17) goto LAB_0020d9d4;
    }
    local_94 = local_108;
  }
LAB_0020d9d4:
  local_80 = (undefined4 *)0x0;
  local_7c = (undefined4 *)0x0;
  local_78 = (undefined4 *)0x0;
  if ((undefined4 **)local_98 != local_108) {
    puVar14 = local_98;
    do {
      puVar21 = local_7c;
      puVar17 = local_80;
      local_10c = puVar14;
      if (local_7c != local_80) {
        HintPreloadData((int)puVar14 + 0x1e);
        iVar26 = local_104[6];
        dVar41 = *(double *)(local_104 + 2);
        __aeabi_idivmod(*puVar14,iVar26);
        dVar36 = (double)VectorSignedToFloat(extraout_r1,(byte)(in_fpscr >> 0x16) & 3);
        sVar1 = *(short *)(puVar14 + 1);
        dVar39 = *(double *)(local_104 + 4);
        sVar2 = *(short *)((int)puVar14 + 6);
        do {
          iVar28 = (int)*(short *)(puVar17 + 1) - (int)sVar1;
          if (iVar28 < 0) {
            iVar28 = -iVar28;
          }
          dVar37 = (double)VectorSignedToFloat(iVar28,(byte)(in_fpscr >> 0x16) & 3);
          fVar33 = (float)(dVar37 * dVar39);
          __aeabi_idivmod(*puVar17,iVar26);
          dVar37 = (double)VectorSignedToFloat(extraout_r1_00,(byte)(in_fpscr >> 0x16) & 3);
          fVar43 = ((float)(dVar37 * dVar41) - (float)(dVar36 * dVar41)) + 3.1415927;
          in_fpscr = in_fpscr & 0xfffffff;
          uVar18 = in_fpscr | (uint)(fVar43 < 6.2831855) << 0x1f |
                   (uint)(fVar43 == 6.2831855) << 0x1e;
          uVar20 = uVar18 | (uint)NAN(fVar43) << 0x1c;
          bVar3 = (byte)(uVar18 >> 0x18);
          if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar20 >> 0x1c) & 1)) {
            if (fVar43 < 0.0) {
              fVar34 = floorf(-fVar43 / 6.2831855);
              fVar43 = fVar43 + (fVar34 + 1.0) * 6.2831855;
            }
          }
          else {
            fVar34 = floorf(fVar43 / 6.2831855);
            fVar43 = fVar43 - fVar34 * 6.2831855;
            in_fpscr = uVar20;
          }
          uVar18 = in_fpscr & 0xfffffff;
          uVar20 = uVar18 | (uint)(fVar33 == 0.25) << 0x1e;
          in_fpscr = uVar20 | (uint)(0.25 <= fVar33) << 0x1d;
          if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar20 >> 0x1e,0)) {
            HintPreloadData((int)puVar17 + 0x2a);
            iVar28 = (int)*(short *)((int)puVar17 + 6) - (int)sVar2;
            if (iVar28 < 0) {
              iVar28 = -iVar28;
            }
            dVar37 = (double)VectorSignedToFloat(iVar28,(byte)(in_fpscr >> 0x16) & 3);
            fVar33 = (float)(dVar37 * dVar39);
            uVar20 = uVar18 | (uint)(fVar33 == 0.25) << 0x1e;
            in_fpscr = uVar20 | (uint)(0.25 <= fVar33) << 0x1d;
            if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar20 >> 0x1e,0)) &&
               (uVar20 = uVar18 | (uint)(ABS(fVar43 - 3.1415927) == 0.08726646) << 0x1e,
               in_fpscr = uVar20 | (uint)(0.08726646 <= ABS(fVar43 - 3.1415927)) << 0x1d,
               !(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar20 >> 0x1e,0))) {
              in_fpscr = uVar18;
              if ((float)puVar17[2] < (float)puVar14[2]) {
                uVar13 = local_10c[1];
                uVar16 = local_10c[2];
                *puVar17 = *local_10c;
                puVar17[1] = uVar13;
                puVar17[2] = uVar16;
              }
              goto joined_r0x0020db5a;
            }
          }
          puVar17 = puVar17 + 3;
        } while (puVar17 != puVar21);
      }
      if (local_78 == puVar21) {
        FUN_0020b04c(local_15c,local_10c);
      }
      else {
        if (puVar21 != (undefined4 *)0x0) {
          uVar13 = local_10c[1];
          uVar16 = local_10c[2];
          *puVar21 = *local_10c;
          puVar21[1] = uVar13;
          puVar21[2] = uVar16;
        }
        local_7c = puVar21 + 3;
      }
joined_r0x0020db5a:
      if (local_108 == (undefined4 **)(puVar14 + 3)) break;
      puVar14 = puVar14 + 3;
    } while( true );
  }
  piVar22 = local_104;
  fVar33 = local_144;
  uVar18 = in_fpscr & 0xfffffff | (uint)(local_84 < param_1) << 0x1f |
           (uint)(local_84 == param_1) << 0x1e;
  uVar20 = uVar18 | (uint)(NAN(local_84) || NAN(param_1)) << 0x1c;
  bVar3 = (byte)(uVar18 >> 0x18);
  if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar20 >> 0x1c) & 1)) {
    local_158 = 0;
  }
  else {
    dVar36 = *(double *)(local_104 + 4);
    iVar28 = local_104[6];
    dVar40 = (double)VectorSignedToFloat(-(int)local_88._2_2_,(byte)(uVar20 >> 0x16) & 3);
    dVar37 = (double)VectorSignedToFloat(-(int)(short)local_88,(byte)(uVar20 >> 0x16) & 3);
    *param_6 = local_84;
    __aeabi_idivmod(local_144,iVar28);
    dVar41 = *(double *)(piVar22 + 2);
    iVar26 = *param_11;
    dVar39 = (double)VectorSignedToFloat(extraout_r1_01 - *piVar22,(byte)(uVar20 >> 0x16) & 3);
    if (iVar26 == param_11[1]) {
      pdVar24 = local_154;
    }
    else {
      iVar28 = __aeabi_idiv(fVar33,iVar28);
      pdVar24 = (double *)(iVar26 + iVar28 * 0x20);
    }
    piVar22 = local_104;
    ppuVar15 = local_110;
    iVar26 = local_124;
    dVar35 = pdVar24[1];
    dVar39 = dVar39 * dVar41 + dVar42;
    local_74 = (undefined4 **)*local_14c;
    local_70 = (undefined4 **)local_14c[1];
    local_6c = 0.0;
    puVar14 = *(undefined4 **)(local_124 + 0x50);
    *param_7 = dVar40 * dVar36 + *pdVar24;
    uVar13 = *puVar14;
    param_7[1] = dVar37 * dVar36 + dVar35;
    local_128[2] = dVar39;
    param_7[2] = dVar39;
    FUN_00209ef0(iVar26,uVar13,ppuVar15,piVar22,local_148,&local_74);
    FUN_0024f8a8(auStack_d8,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/fast_correlative_scan_matcher_2d.cc"
                 ,0x266);
    poVar7 = (ostream *)FUN_0024ffcc(auStack_d8);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,"xx=",3);
    poVar7 = std::ostream::_M_insert<double>((double)local_84);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,"->",2);
    std::ostream::_M_insert<double>((double)local_6c);
    FUN_0024ff84(auStack_d8);
    *param_6 = local_6c;
  }
  param_8[1] = *param_8;
  FUN_0020b114();
  param_9[1] = *param_9;
  FUN_0020b1dc();
  puVar14 = local_7c;
  if (local_7c != local_80) {
    puVar17 = local_80 + 2;
    do {
      while( true ) {
        uVar13 = puVar17[-2];
        iVar26 = *param_11;
        if (iVar26 == param_11[1]) {
          iVar30 = local_104[6];
          pdVar24 = local_154;
        }
        else {
          iVar30 = local_104[6];
          iVar28 = __aeabi_idiv(uVar13,iVar30);
          pdVar24 = (double *)(iVar26 + iVar28 * 0x20);
        }
        piVar22 = local_104;
        dVar38 = *pdVar24;
        dVar35 = pdVar24[1];
        dVar36 = *(double *)(local_104 + 4);
        dVar39 = (double)VectorSignedToFloat(-(int)*(short *)((int)puVar17 + -2),
                                             (byte)(uVar20 >> 0x16) & 3);
        dVar37 = (double)VectorSignedToFloat(-(int)*(short *)(puVar17 + -1),
                                             (byte)(uVar20 >> 0x16) & 3);
        __aeabi_idivmod(uVar13,iVar30);
        pdVar24 = local_128;
        dVar41 = *(double *)(piVar22 + 2);
        dVar40 = (double)VectorSignedToFloat(extraout_r1_02 - *piVar22,(byte)(uVar20 >> 0x16) & 3);
        puVar25 = (undefined4 *)param_8[1];
        puVar21 = (undefined4 *)param_8[2];
        *local_128 = dVar38 + dVar39 * dVar36;
        pdVar24[1] = dVar35 + dVar37 * dVar36;
        pdVar24[2] = dVar42 + dVar40 * dVar41;
        if (puVar25 == puVar21) {
          FUN_0020b470(param_8);
        }
        else {
          if (puVar25 != (undefined4 *)0x0) {
            uVar13 = *(undefined4 *)((int)pdVar24 + 4);
            uVar16 = *(undefined4 *)(pdVar24 + 1);
            uVar19 = *(undefined4 *)((int)pdVar24 + 0xc);
            *puVar25 = *(undefined4 *)pdVar24;
            puVar25[1] = uVar13;
            puVar25[2] = uVar16;
            puVar25[3] = uVar19;
            uVar13 = *(undefined4 *)((int)pdVar24 + 4);
            *puVar25 = *(undefined4 *)pdVar24;
            puVar25[1] = uVar13;
            uVar13 = *(undefined4 *)((int)pdVar24 + 0xc);
            puVar25[2] = *(undefined4 *)(pdVar24 + 1);
            puVar25[3] = uVar13;
            uVar13 = *(undefined4 *)((int)pdVar24 + 0x14);
            puVar25[4] = *(undefined4 *)(pdVar24 + 2);
            puVar25[5] = uVar13;
          }
          param_8[1] = puVar25 + 8;
        }
        puVar21 = (undefined4 *)param_9[1];
        if (puVar21 == (undefined4 *)param_9[2]) break;
        if (puVar21 != (undefined4 *)0x0) {
          *puVar21 = *puVar17;
        }
        param_9[1] = puVar21 + 1;
        puVar21 = puVar17 + 1;
        puVar17 = puVar17 + 3;
        if (puVar14 == puVar21) goto LAB_0020ddea;
      }
      FUN_000a105c(param_9,puVar17);
      puVar21 = puVar17 + 1;
      puVar17 = puVar17 + 3;
    } while (puVar14 != puVar21);
  }
LAB_0020ddea:
  lVar44 = FUN_00201e94();
  FUN_00209c8c(*(undefined4 *)(local_124 + 0x50));
  FUN_0024f8a8(auStack_d0,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/fast_correlative_scan_matcher_2d.cc"
               ,0x283);
  poVar7 = (ostream *)FUN_0024ffcc(auStack_d0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,"  MatchWithSearchParameters ret=",0x20)
  ;
  poVar7 = std::ostream::_M_insert<bool>(SUB41(poVar7,0));
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,", time=",7);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,"(",1);
  lVar4 = local_170;
  __aeabi_uldivmod((int)(local_170 - local_168),(int)((ulonglong)(local_170 - local_168) >> 0x20),
                   1000,0);
  poVar7 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_03,poVar7));
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,"/",1);
  __aeabi_uldivmod((int)(local_118 - lVar4),(int)((ulonglong)(local_118 - lVar4) >> 0x20),1000,0);
  poVar7 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_04,poVar7));
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,"/",1);
  lVar4 = local_138;
  __aeabi_uldivmod((int)(local_138 - local_118),(int)((ulonglong)(local_138 - local_118) >> 0x20),
                   1000,0);
  poVar7 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_05,poVar7));
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,"/",1);
  __aeabi_uldivmod((int)(local_120 - lVar4),(int)((ulonglong)(local_120 - lVar4) >> 0x20),1000,0);
  poVar7 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_06,poVar7));
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,"/",1);
  __aeabi_uldivmod((int)(local_130 - local_120),(int)((ulonglong)(local_130 - local_120) >> 0x20),
                   1000,0);
  poVar7 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_07,poVar7));
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,"/",1);
  lVar4 = local_140;
  __aeabi_uldivmod((int)(local_140 - local_130),(int)((ulonglong)(local_140 - local_130) >> 0x20),
                   1000,0);
  poVar7 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_08,poVar7));
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,"/",1);
  __aeabi_uldivmod((int)(lVar44 - lVar4),(int)((ulonglong)(lVar44 - lVar4) >> 0x20),1000,0);
  poVar7 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_09,poVar7));
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,")",1);
  FUN_0024ff84(auStack_d0);
  if (local_80 != (undefined4 *)0x0) {
    operator_delete(local_80);
  }
  if (local_98 != (undefined4 *)0x0) {
    operator_delete(local_98);
  }
  if (local_a4[0] != (void *)0x0) {
    operator_delete(local_a4[0]);
  }
  puVar14 = local_ac;
  puVar17 = local_b0;
  if (local_b0 != local_ac) {
    do {
      if ((void *)*puVar17 != (void *)0x0) {
        operator_delete((void *)*puVar17);
      }
      puVar17 = puVar17 + 3;
    } while (puVar14 != puVar17);
    puVar14 = local_b0;
  }
  if (puVar14 != (undefined4 *)0x0) {
    operator_delete(puVar14);
  }
  ppuVar15 = local_c4;
  ppuVar11 = local_c8;
  if (local_c8 != local_c4) {
    do {
      if (*ppuVar11 != (undefined4 *)0x0) {
        operator_delete(*ppuVar11);
      }
      ppuVar11 = ppuVar11 + 3;
    } while (ppuVar15 != ppuVar11);
    ppuVar15 = local_c8;
  }
  if (ppuVar15 != (undefined4 **)0x0) {
    operator_delete(ppuVar15);
  }
  return local_158;
}

