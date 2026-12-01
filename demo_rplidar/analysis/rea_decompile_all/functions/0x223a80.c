// rea decompile_all
// name: FUN_00223a80
// address: 0x223a80
// body: available
// range: 0x223a80-0x223fc3 inclusive
// range: 0x224038-0x2243b5 inclusive
// range: 0x224420-0x224947 inclusive
// range: 0x2249c8-0x224df1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002244ec) */
/* WARNING: Removing unreachable block (ram,0x002248b4) */
/* WARNING: Removing unreachable block (ram,0x00224500) */
/* WARNING: Removing unreachable block (ram,0x00224504) */
/* WARNING: Removing unreachable block (ram,0x0022451e) */
/* WARNING: Removing unreachable block (ram,0x00224532) */
/* WARNING: Removing unreachable block (ram,0x00224510) */
/* WARNING: Removing unreachable block (ram,0x00224516) */

undefined4 *
FUN_00223a80(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,double *param_5,
            int param_6,char param_7,double *param_8,byte param_9,double *param_10,
            undefined1 *param_11)

{
  uint uVar1;
  int *piVar2;
  char *__s;
  undefined4 *******pppppppuVar3;
  int iVar4;
  ostream *poVar5;
  double *pdVar6;
  double *pdVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar12;
  undefined4 *****pppppuVar13;
  undefined4 ******ppppppuVar14;
  undefined4 uVar15;
  undefined4 *******pppppppuVar16;
  undefined4 ******ppppppuVar17;
  undefined4 *puVar18;
  undefined4 *******pppppppuVar19;
  uint uVar20;
  bool bVar21;
  undefined4 uVar22;
  float fVar23;
  undefined8 in_d0;
  undefined4 extraout_s1;
  double dVar24;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  double dVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  double unaff_d8;
  double dVar29;
  undefined8 unaff_d9;
  double dVar30;
  undefined8 unaff_d10;
  double unaff_d11;
  float fVar31;
  undefined8 unaff_d12;
  double unaff_d13;
  float fVar32;
  undefined8 unaff_d14;
  float fVar33;
  undefined8 unaff_d15;
  longlong lVar34;
  longlong lVar35;
  undefined4 local_220;
  undefined4 uStack_21c;
  undefined4 local_218;
  undefined4 uStack_214;
  double local_210;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 local_198;
  undefined4 uStack_194;
  double local_190;
  undefined4 *******local_170;
  undefined4 *local_16c;
  undefined4 *local_168;
  undefined4 *******local_164;
  undefined4 *******local_160;
  uint local_15c;
  undefined8 local_158;
  undefined4 *local_150;
  uint local_14c;
  undefined8 local_148;
  undefined **local_140;
  undefined4 *local_13c;
  void **local_138;
  ostream *local_134;
  undefined4 ******local_130;
  undefined4 *local_12c;
  undefined8 local_128;
  undefined4 *******local_11c;
  undefined1 auStack_118 [8];
  undefined1 auStack_110 [8];
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [8];
  undefined1 auStack_f8 [8];
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [8];
  int local_a8 [2];
  undefined4 *******local_a0;
  undefined4 *******local_9c;
  undefined1 auStack_98 [12];
  void *local_8c;
  void *local_88;
  undefined4 *******local_80;
  undefined4 *******local_7c;
  undefined4 *******local_78 [5];
  
  local_128._0_4_ = (ostream *)&local_80;
  local_14c = (uint)param_9;
  fVar23 = (float)in_d0;
  dVar24 = (double)CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fVar23);
  fVar32 = (float)((ulonglong)in_d0 >> 0x20);
  dVar30 = (double)CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar32);
  local_12c = param_1;
  FUN_0020897c((ostream *)local_128,param_2 + 0xd8);
  pppppppuVar3 = local_7c;
  local_140 = &__DT_PLTGOT;
  local_130 = local_80[1];
  local_134 = (ostream *)*local_80;
  pppppppuVar16 = local_80;
  if (local_130 == (undefined4 ******)0x0) {
    if (local_80 != local_7c) goto LAB_00223b14;
LAB_00223b78:
    operator_delete(pppppppuVar3);
  }
  else {
    DataMemoryBarrier(0x1b);
    ppppppuVar17 = local_130 + 1;
    do {
      ExclusiveAccess(ppppppuVar17);
      bVar21 = (bool)hasExclusiveAccess(ppppppuVar17);
    } while (!bVar21);
    *ppppppuVar17 = (undefined4 *****)((int)*ppppppuVar17 + 1);
    DataMemoryBarrier(0x1b);
    if (local_80 != local_7c) {
LAB_00223b14:
      do {
        while( true ) {
          ppppppuVar17 = pppppppuVar16[1];
          HintPreloadData(pppppppuVar16 + 7);
          if (ppppppuVar17 != (undefined4 ******)0x0) break;
LAB_00223b0e:
          pppppppuVar16 = pppppppuVar16 + 2;
          if (pppppppuVar3 == pppppppuVar16) goto LAB_00223b6e;
        }
        ppppppuVar14 = ppppppuVar17 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(ppppppuVar14);
          pppppuVar13 = *ppppppuVar14;
          bVar21 = (bool)hasExclusiveAccess(ppppppuVar14);
        } while (!bVar21);
        *ppppppuVar14 = (undefined4 *****)((int)pppppuVar13 + -1);
        DataMemoryBarrier(0x1b);
        if (pppppuVar13 != (undefined4 *****)0x1) goto LAB_00223b0e;
        (*(code *)(*ppppppuVar17)[2])(ppppppuVar17);
        DataMemoryBarrier(0x1b);
        ppppppuVar14 = ppppppuVar17 + 2;
        do {
          ExclusiveAccess(ppppppuVar14);
          pppppuVar13 = *ppppppuVar14;
          bVar21 = (bool)hasExclusiveAccess(ppppppuVar14);
        } while (!bVar21);
        *ppppppuVar14 = (undefined4 *****)((int)pppppuVar13 + -1);
        DataMemoryBarrier(0x1b);
        if (pppppuVar13 != (undefined4 *****)0x1) goto LAB_00223b0e;
        pppppppuVar16 = pppppppuVar16 + 2;
        (*(code *)(*ppppppuVar17)[3])(ppppppuVar17);
      } while (pppppppuVar3 != pppppppuVar16);
LAB_00223b6e:
      pppppppuVar3 = local_80;
    }
    if (pppppppuVar3 != (undefined4 *******)0x0) goto LAB_00223b78;
  }
  local_13c = &local_1a0;
  local_1a0 = *(undefined4 *)param_5;
  uStack_19c = *(undefined4 *)((int)param_5 + 4);
  local_198 = *(undefined4 *)(param_5 + 1);
  uStack_194 = *(undefined4 *)((int)param_5 + 0xc);
  local_190 = param_5[2];
  local_138 = (void **)auStack_98;
  FUN_0021842c(auStack_98,param_2);
  local_138 = &local_8c;
  FUN_00219260(local_138,auStack_98,param_6 + 0xc);
  uVar20 = (uint)DAT_004d6ac5;
  if (uVar20 == 0) {
    DAT_004d6ac5 = 1;
    __s = getenv("HOSLAM_ENABLE_LSACC2D");
    if (__s != (char *)0x0) {
      local_80 = local_78;
      pppppppuVar3 = (undefined4 *******)strlen(__s);
      local_11c = pppppppuVar3;
      if (pppppppuVar3 < (undefined4 *******)0x10) {
        pppppppuVar16 = local_78;
        if (pppppppuVar3 == (undefined4 *******)0x1) {
          local_78[0] = (undefined4 *******)CONCAT31(local_78[0]._1_3_,*__s);
        }
        else if (pppppppuVar3 != (undefined4 *******)0x0) {
          goto LAB_00224858;
        }
      }
      else {
        pppppppuVar16 =
             (undefined4 *******)
             std::__cxx11::string::_M_create((uint *)(ostream *)local_128,(uint)&local_11c);
        local_78[0] = local_11c;
        local_80 = pppppppuVar16;
LAB_00224858:
        memcpy(pppppppuVar16,__s,(size_t)pppppppuVar3);
        pppppppuVar16 = local_80;
      }
      *(undefined1 *)((int)pppppppuVar16 + (int)local_11c) = 0;
      local_7c = local_11c;
      iVar4 = std::__cxx11::string::compare((char *)(ostream *)local_128);
      if (iVar4 == 0) {
        DAT_004d6ac7 = 1;
      }
      if ((undefined4 ********)local_80 != local_78) {
        operator_delete(local_80);
      }
    }
    FUN_0024f8a8(auStack_118,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
                 ,0x72);
    poVar5 = (ostream *)FUN_0024ffcc(auStack_118);
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,"HOSLAM_ENABLE_LSACC2D=",0x16);
    std::ostream::_M_insert<bool>(SUB41(poVar5,0));
    FUN_0024ff84(auStack_118);
  }
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_004d6aac << 0x1f)) &&
     (iVar4 = __cxa_guard_acquire(&DAT_004d6aac), iVar4 != 0)) {
    DAT_004d6ac6 = DAT_004d6ac7 ^ 1;
    __cxa_guard_release(&DAT_004d6aac);
  }
  if (local_88 == local_8c) {
    *local_12c = 0;
    local_8c = local_88;
    goto LAB_00223f7e;
  }
  local_158 = FUN_00201e94();
  if (*(char *)(param_2 + 0xb8) == '\0') {
    unaff_d8 = 0.0;
  }
  else {
    local_a0 = *(undefined4 ********)(param_2 + 0x58);
    local_80 = (undefined4 *******)0x1;
    if (local_a0 != (undefined4 *******)0x1) {
      local_a8[0] = FUN_00223a38(&local_a0,(ostream *)local_128,
                                 "options_.submaps_options().grid_options_2d().grid_type() == proto::GridOptions2D_GridType_PROBABILITY_GRID"
                                );
      if (local_a8[0] != 0) {
        FUN_002524ca(auStack_110,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
                     ,0x82,local_a8);
        FUN_0024ffcc(auStack_110);
        FUN_002524ee(auStack_110);
        goto LAB_00224928;
      }
    }
    uVar20 = FUN_00222e48(param_2);
    puVar18 = (undefined4 *)(param_2 + 400);
    local_15c = (uVar20 ^ 1) & 0xff;
    if (param_7 != '\0') {
      FUN_00210d4c(&local_1e0,*(undefined4 *)(param_2 + 0x3c8));
      dVar24 = (double)CONCAT44(uStack_1dc,local_1e0);
      FUN_00210d4c(&local_220,*(undefined4 *)(param_2 + 0x3c8));
      dVar30 = param_5[1];
      dVar25 = *param_5;
      dVar24 = hypot(dVar25 - dVar24,dVar30 - (double)CONCAT44(uStack_214,local_218));
      if (*(char *)(param_2 + 0x560) == '\0') {
        *(undefined4 *)(param_2 + 0x1c0) = *(undefined4 *)(param_2 + 0x1a0);
        *(undefined4 *)(param_2 + 0x1c4) = *(undefined4 *)(param_2 + 0x1a4);
        dVar29 = 1.5;
        if (dVar24 * 0.5 <= 1.5) {
          dVar29 = dVar24 * 0.5;
        }
      }
      else {
        dVar29 = *(double *)(param_2 + 0x568);
        *(undefined4 *)(param_2 + 0x1c0) = 0;
        *(undefined4 *)(param_2 + 0x1c4) = 0;
        *(undefined1 *)(param_2 + 0x560) = 0;
        if (1.5 < dVar29) {
          dVar29 = 1.5;
        }
        FUN_0024f8a8(auStack_108,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
                     ,0xa3);
        poVar5 = (ostream *)FUN_0024ffcc(auStack_108);
        std::__ostream_insert<char,std::char_traits<char>>(poVar5,"relocation_window_valid_:",0x19);
        std::ostream::_M_insert<double>(dVar29);
        FUN_0024ff84(auStack_108);
      }
      *(undefined4 *)(param_2 + 0x1c8) = *(undefined4 *)(param_2 + 0x1a8);
      *(undefined4 *)(param_2 + 0x1cc) = *(undefined4 *)(param_2 + 0x1ac);
      *(double *)(param_2 + 0x1b0) = dVar29;
      *(undefined4 *)(param_2 + 0x1b8) = *(undefined4 *)(param_2 + 0x198);
      *(undefined4 *)(param_2 + 0x1bc) = *(undefined4 *)(param_2 + 0x19c);
      FUN_0024f8a8(auStack_100,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
                   ,0xba);
      poVar5 = (ostream *)FUN_0024ffcc(auStack_100);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,"match1_cfg:pos=(",0x10);
      poVar5 = std::ostream::_M_insert<double>(dVar25);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,",",1);
      poVar5 = std::ostream::_M_insert<double>(dVar30);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,",",1);
      poVar5 = std::ostream::_M_insert<double>((double)(float)param_5[2]);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,"),win=",6);
      poVar5 = std::ostream::_M_insert<double>(dVar29);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,",",1);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5," prob=",6);
      poVar5 = std::ostream::_M_insert<double>(*(double *)(param_2 + 0x1c0));
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,",",1);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5," expa=",6);
      std::ostream::_M_insert<bool>(SUB41(poVar5,0));
      puVar18 = (undefined4 *)(param_2 + 0x1b0);
      FUN_0024ff84(auStack_100);
    }
    local_150 = (undefined4 *)(param_2 + 0x1d0);
    uVar11 = puVar18[1];
    uVar12 = puVar18[2];
    uVar15 = puVar18[3];
    *local_150 = *puVar18;
    *(undefined4 *)(param_2 + 0x1d4) = uVar11;
    *(undefined4 *)(param_2 + 0x1d8) = uVar12;
    *(undefined4 *)(param_2 + 0x1dc) = uVar15;
    uVar11 = puVar18[5];
    uVar12 = puVar18[6];
    uVar15 = puVar18[7];
    *(undefined4 *)(param_2 + 0x1e0) = puVar18[4];
    *(undefined4 *)(param_2 + 0x1e4) = uVar11;
    *(undefined4 *)(param_2 + 0x1e8) = uVar12;
    *(undefined4 *)(param_2 + 0x1ec) = uVar15;
    if (DAT_004d6ac7 == 0) {
      uVar11 = FUN_0023a6e4(local_150,param_5,local_138,*(undefined4 *)(local_134 + 0x58),local_15c,
                            local_13c);
      unaff_d8 = (double)CONCAT44(extraout_s1,uVar11);
    }
    else {
      local_148 = FUN_00201e94();
      uVar11 = FUN_0023b628(local_150,param_5,local_138,*(undefined4 *)(local_134 + 0x58),local_15c,
                            local_13c,DAT_004d6ac6,0);
      unaff_d8 = (double)CONCAT44(extraout_s1_01,uVar11);
      lVar34 = FUN_00201e94();
      FUN_0024f8a8(auStack_f8,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
                   ,0xdd);
      poVar5 = (ostream *)FUN_0024ffcc(auStack_f8);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,"lsacc2d match time=",0x13);
      __aeabi_uldivmod((int)(lVar34 - local_148),(int)((ulonglong)(lVar34 - local_148) >> 0x20),1000
                       ,0);
      std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar5));
      FUN_0024ff84(auStack_f8);
    }
    FUN_0024f8a8(auStack_f0,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
                 ,0xed);
    poVar5 = (ostream *)FUN_0024ffcc(auStack_f0);
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,"match_ext:",10);
    uVar20 = local_14c;
    poVar5 = std::ostream::_M_insert<bool>(SUB41(poVar5,0));
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,", ",2);
    std::ostream::_M_insert<double>(unaff_d8);
    FUN_0024ff84(auStack_f0);
    if ((uVar20 == 0) || (0.5 <= unaff_d8)) {
      if ((unaff_d8 < 0.3499999940395355) &&
         (0x3c < (uint)(((int)local_88 - (int)local_8c >> 2) * -0x55555555))) {
        local_14c = 0;
        goto LAB_0022406c;
      }
    }
    else if (0x3c < (uint)(((int)local_88 - (int)local_8c >> 2) * -0x55555555)) {
LAB_0022406c:
      unaff_d11 = *(double *)(param_2 + 0x1a8) / 3.0;
      if (1.5 < fVar23) {
        dVar24 = 1.5;
      }
      else {
        dVar24 = (double)fVar23;
      }
      if (DAT_004d6ac7 == 0) {
        dVar24 = dVar24 / 3.0;
      }
      *(undefined4 *)(param_2 + 0x1b8) = *(undefined4 *)(param_2 + 0x198);
      *(undefined4 *)(param_2 + 0x1bc) = *(undefined4 *)(param_2 + 0x19c);
      *(double *)(param_2 + 0x1c8) = unaff_d11;
      *(double *)(param_2 + 0x1b0) = dVar24;
      if (fVar32 < 0.0) {
        dVar30 = 0.0;
      }
      else {
        dVar30 = (double)fVar32;
      }
      local_168 = (undefined4 *)(param_2 + 0x1b0);
      *(double *)(param_2 + 0x1c0) = dVar30;
      uVar11 = *(undefined4 *)(param_2 + 0x1b4);
      uVar12 = *(undefined4 *)(param_2 + 0x1b8);
      uVar15 = *(undefined4 *)(param_2 + 0x1bc);
      *local_150 = *local_168;
      local_150[1] = uVar11;
      local_150[2] = uVar12;
      local_150[3] = uVar15;
      uVar11 = *(undefined4 *)(param_2 + 0x1c4);
      uVar12 = *(undefined4 *)(param_2 + 0x1c8);
      uVar15 = *(undefined4 *)(param_2 + 0x1cc);
      local_150[4] = *(undefined4 *)(param_2 + 0x1c0);
      local_150[5] = uVar11;
      local_150[6] = uVar12;
      local_150[7] = uVar15;
      FUN_0024f8a8(auStack_e8,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
                   ,0x100);
      poVar5 = (ostream *)FUN_0024ffcc(auStack_e8);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,"match2_cfg:pos=(",0x10);
      poVar5 = std::ostream::_M_insert<double>(*param_10);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,",",1);
      poVar5 = std::ostream::_M_insert<double>(param_10[1]);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,",",1);
      for (fVar23 = (float)param_10[2]; 3.1415927 < fVar23; fVar23 = fVar23 - 6.2831855) {
      }
      for (; fVar23 < -3.1415927; fVar23 = fVar23 + 6.2831855) {
      }
      poVar5 = std::ostream::_M_insert<double>((double)fVar23);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,"),win=",6);
      poVar5 = std::ostream::_M_insert<double>(dVar24);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,",",1);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5," prob=",6);
      std::ostream::_M_insert<double>(*(double *)(param_2 + 0x1c0));
      FUN_0024ff84(auStack_e8);
      local_16c = &local_1e0;
      local_1d0 = *(undefined4 *)(param_10 + 2);
      uStack_1cc = *(undefined4 *)((int)param_10 + 0x14);
      local_1e0 = *(undefined4 *)param_10;
      uStack_1dc = *(undefined4 *)((int)param_10 + 4);
      local_1d8 = *(undefined4 *)(param_10 + 1);
      uStack_1d4 = *(undefined4 *)((int)param_10 + 0xc);
      uVar11 = FUN_0023b628(local_150,param_10,local_138,*(undefined4 *)(local_134 + 0x58),local_15c
                            ,local_16c,DAT_004d6ac6,local_14c);
      dVar24 = (double)CONCAT44(extraout_s1_00,uVar11);
      fVar23 = (float)(dVar24 - unaff_d8);
      FUN_0024f8a8(auStack_e0,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
                   ,0x110);
      poVar5 = (ostream *)FUN_0024ffcc(auStack_e0);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,"match_score:",0xc);
      iVar4 = *(int *)(*(int *)poVar5 + -0xc);
      *(undefined4 *)(poVar5 + iVar4 + 4) = 3;
      *(uint *)(poVar5 + iVar4 + 0xc) = *(uint *)(poVar5 + iVar4 + 0xc) | 4;
      poVar5 = std::ostream::_M_insert<double>((double)fVar23);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,", ",2);
      poVar5 = std::ostream::_M_insert<double>(unaff_d8);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,"->",2);
      std::ostream::_M_insert<double>(dVar24);
      FUN_0024ff84(auStack_e0);
      if (((unaff_d8 < 0.5) && (0.5 < dVar24)) &&
         ((0.3 < fVar23 || ((unaff_d8 < 0.4000000059604645 && (0.2 < fVar23)))))) {
        fVar31 = (float)(double)CONCAT44(uStack_1dc,local_1e0);
        fVar23 = (float)*param_10;
        fVar32 = (float)param_10[1];
        uVar20 = *(uint *)(local_134 + 0x58);
        fVar27 = (float)(double)CONCAT44(uStack_1d4,local_1d8);
        dVar25 = *(double *)(uVar20 + 0x10);
        fVar26 = fVar31 - fVar23;
        fVar28 = fVar27 - fVar32;
        fVar33 = (float)(dVar25 * 0.999);
        unaff_d14 = CONCAT44(fVar33,fVar32);
        if (ABS(fVar26) <= ABS(fVar28)) {
          if (0.0 < ABS(fVar28)) {
            if (fVar28 < 0.0) {
              unaff_d14 = CONCAT44(fVar33,fVar27);
              fVar23 = fVar31;
              fVar33 = fVar27;
            }
            else {
              fVar33 = fVar32;
              fVar32 = fVar27;
            }
            if (fVar33 < fVar32) {
              while( true ) {
                iVar4 = 0;
                lVar8 = lround((*(double *)(uVar20 + 0x28) - (double)(float)unaff_d14) / dVar25 -
                               0.5);
                local_160 = (undefined4 *******)(lVar8 - 1);
                lVar9 = lround((*(double *)(uVar20 + 0x20) - (double)fVar23) /
                               *(double *)(uVar20 + 0x10) - 0.5);
                pppppppuVar3 = (undefined4 *******)(lVar9 - 1);
                local_148._0_4_ = (undefined4 *******)(lVar9 + 2);
                do {
                  pppppppuVar16 = local_160;
                  do {
                    local_80 = pppppppuVar16;
                    local_7c = pppppppuVar3;
                    fVar27 = (float)FUN_00206d50(uVar20,(ostream *)local_128);
                    pppppppuVar16 = (undefined4 *******)((int)pppppppuVar16 + 1);
                    if (0.6 < fVar27) {
                      iVar4 = iVar4 + 1;
                    }
                  } while ((undefined4 *******)(lVar8 + 2U) != pppppppuVar16);
                  pppppppuVar3 = (undefined4 *******)((int)pppppppuVar3 + 1);
                } while ((undefined4 *******)local_148 != pppppppuVar3);
                if (1 < iVar4) goto LAB_00224456;
                fVar31 = (float)((ulonglong)unaff_d14 >> 0x20);
                fVar27 = (float)unaff_d14 + fVar31;
                unaff_d14 = CONCAT44(fVar31,fVar27);
                fVar23 = fVar23 + fVar31 * (fVar26 / fVar28);
                if (fVar32 <= fVar27) break;
                dVar25 = *(double *)(uVar20 + 0x10);
              }
              goto LAB_002249c8;
            }
          }
        }
        else {
          if (fVar26 < 0.0) {
            fVar32 = fVar31;
          }
          else {
            fVar32 = fVar23;
            fVar23 = fVar31;
          }
          if (fVar26 < 0.0) {
            unaff_d14 = CONCAT44(fVar33,fVar27);
          }
          unaff_d15 = CONCAT44(fVar28 / fVar26,fVar23);
          if (fVar32 < fVar23) {
            unaff_d12 = CONCAT44(fVar32,0x3f19999a);
            local_148._0_4_ = &local_a0;
            unaff_d13 = 0.5;
            while( true ) {
              iVar4 = 0;
              lVar8 = lround((*(double *)(uVar20 + 0x28) - (double)(float)unaff_d14) / dVar25 -
                             unaff_d13);
              local_164 = (undefined4 *******)(lVar8 - 1);
              lVar9 = lround((*(double *)(uVar20 + 0x20) -
                             (double)(float)((ulonglong)unaff_d12 >> 0x20)) /
                             *(double *)(uVar20 + 0x10) - unaff_d13);
              pppppppuVar3 = (undefined4 *******)(lVar9 - 1);
              local_160 = (undefined4 *******)(lVar9 + 2);
              do {
                pppppppuVar16 = local_164;
                do {
                  local_a0 = pppppppuVar16;
                  local_9c = pppppppuVar3;
                  fVar23 = (float)FUN_00206d50(uVar20,(undefined4 *******)local_148);
                  pppppppuVar16 = (undefined4 *******)((int)pppppppuVar16 + 1);
                  if ((float)unaff_d12 < fVar23) {
                    iVar4 = iVar4 + 1;
                  }
                } while ((undefined4 *******)(lVar8 + 2U) != pppppppuVar16);
                pppppppuVar3 = (undefined4 *******)((int)pppppppuVar3 + 1);
              } while (local_160 != pppppppuVar3);
              if (1 < iVar4) goto LAB_00224456;
LAB_00224928:
              fVar32 = (float)((ulonglong)unaff_d14 >> 0x20);
              fVar23 = (float)((ulonglong)unaff_d12 >> 0x20) + fVar32;
              unaff_d12 = CONCAT44(fVar23,(int)unaff_d12);
              unaff_d14 = CONCAT44(fVar32,(float)unaff_d14 +
                                          fVar32 * (float)((ulonglong)unaff_d15 >> 0x20));
              if ((float)unaff_d15 <= fVar23) break;
              dVar25 = *(double *)(uVar20 + 0x10);
            }
LAB_002249c8:
            dVar25 = *(double *)(uVar20 + 0x10);
            fVar31 = (float)(double)CONCAT44(uStack_1dc,local_1e0);
            fVar27 = (float)(double)CONCAT44(uStack_1d4,local_1d8);
          }
        }
        iVar4 = 0;
        pppppppuVar3 = (undefined4 *******)
                       lround((*(double *)(uVar20 + 0x28) - (double)fVar27) / dVar25 - 0.5);
        local_148._0_4_ = (undefined4 *******)((int)pppppppuVar3 - 2);
        pppppppuVar19 = (undefined4 *******)((int)pppppppuVar3 + 2);
        local_160 = (undefined4 *******)((int)pppppppuVar3 - 1);
        local_164 = (undefined4 *******)((int)pppppppuVar3 + 1);
        lVar8 = lround((*(double *)(uVar20 + 0x20) - (double)fVar31) / *(double *)(uVar20 + 0x10) -
                       0.5);
        pppppppuVar16 = (undefined4 *******)(lVar8 - 2);
        local_170 = (undefined4 *******)(lVar8 + 3);
        do {
          if ((((int)(undefined4 *******)local_148 < 0) ||
              ((int)pppppppuVar16 < 0 ||
               *(int *)(uVar20 + 0x30) <= (int)(undefined4 *******)local_148)) ||
             (*(int *)(uVar20 + 0x34) <= (int)pppppppuVar16)) {
LAB_00224a6e:
            iVar4 = iVar4 + 1;
          }
          else {
            local_80 = (undefined4 *******)local_148;
            local_7c = pppppppuVar16;
            iVar10 = FUN_002036c4(uVar20,(ostream *)local_128);
            if (*(short *)(*(int *)(uVar20 + 0x40) + iVar10 * 2) == 0) goto LAB_00224a6e;
          }
          if ((int)local_160 < 0) {
LAB_00224aa6:
            iVar4 = iVar4 + 1;
          }
          else {
            bVar21 = pppppppuVar16 == (undefined4 *******)0x0;
            if ((int)pppppppuVar16 >= 0) {
              bVar21 = *(undefined4 ********)(uVar20 + 0x30) == local_160;
            }
            if ((bVar21 || ((int)pppppppuVar16 < 0 ||
                           (int)*(undefined4 ********)(uVar20 + 0x30) < (int)local_160)) ||
               (*(int *)(uVar20 + 0x34) <= (int)pppppppuVar16)) goto LAB_00224aa6;
            local_80 = local_160;
            local_7c = pppppppuVar16;
            iVar10 = FUN_002036c4(uVar20,(ostream *)local_128);
            if (*(short *)(*(int *)(uVar20 + 0x40) + iVar10 * 2) == 0) goto LAB_00224aa6;
          }
          if ((((int)pppppppuVar3 < 0) ||
              ((int)pppppppuVar16 < 0 || *(int *)(uVar20 + 0x30) <= (int)pppppppuVar3)) ||
             (*(int *)(uVar20 + 0x34) <= (int)pppppppuVar16)) {
LAB_00224ae2:
            iVar4 = iVar4 + 1;
          }
          else {
            local_80 = pppppppuVar3;
            local_7c = pppppppuVar16;
            iVar10 = FUN_002036c4(uVar20,(ostream *)local_128);
            if (*(short *)(*(int *)(uVar20 + 0x40) + iVar10 * 2) == 0) goto LAB_00224ae2;
          }
          if ((((int)local_164 < 0) ||
              ((int)pppppppuVar16 < 0 || *(int *)(uVar20 + 0x30) <= (int)local_164)) ||
             (*(int *)(uVar20 + 0x34) <= (int)pppppppuVar16)) {
LAB_00224b24:
            iVar4 = iVar4 + 1;
          }
          else {
            local_80 = local_164;
            local_7c = pppppppuVar16;
            iVar10 = FUN_002036c4(uVar20,(ostream *)local_128);
            if (*(short *)(*(int *)(uVar20 + 0x40) + iVar10 * 2) == 0) goto LAB_00224b24;
          }
          if ((((int)pppppppuVar19 < 0) ||
              ((int)pppppppuVar16 < 0 || *(int *)(uVar20 + 0x30) <= (int)pppppppuVar19)) ||
             (*(int *)(uVar20 + 0x34) <= (int)pppppppuVar16)) {
LAB_00224b62:
            iVar4 = iVar4 + 1;
          }
          else {
            local_80 = pppppppuVar19;
            local_7c = pppppppuVar16;
            iVar10 = FUN_002036c4(uVar20,(ostream *)local_128);
            if (*(short *)(*(int *)(uVar20 + 0x40) + iVar10 * 2) == 0) goto LAB_00224b62;
          }
          pppppppuVar16 = (undefined4 *******)((int)pppppppuVar16 + 1);
        } while (local_170 != pppppppuVar16);
        uVar20 = (uint)(iVar4 < 0xb);
        FUN_0024f8a8(auStack_d0,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
                     ,0x16c);
        poVar5 = (ostream *)FUN_0024ffcc(auStack_d0);
        std::__ostream_insert<char,std::char_traits<char>>(poVar5,"pose in unknow:",0xf);
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,iVar4);
        std::__ostream_insert<char,std::char_traits<char>>(poVar5,"(",1);
        poVar5 = std::ostream::_M_insert<double>((double)fVar31);
        std::__ostream_insert<char,std::char_traits<char>>(poVar5,",",1);
        poVar5 = std::ostream::_M_insert<double>((double)fVar27);
        std::__ostream_insert<char,std::char_traits<char>>(poVar5,")",1);
        FUN_0024ff84(auStack_d0);
        if ((local_14c & uVar20) != 0) {
          local_220 = *(undefined4 *)param_10;
          uStack_21c = *(undefined4 *)((int)param_10 + 4);
          local_218 = *(undefined4 *)(param_10 + 1);
          uStack_214 = *(undefined4 *)((int)param_10 + 0xc);
          local_210 = param_10[2];
          *(undefined4 *)(param_2 + 0x1b8) = 0x4ae74487;
          *(undefined4 *)(param_2 + 0x1bc) = 0x3fb65718;
          *(double *)(param_2 + 0x1c8) = unaff_d11;
          *(double *)(param_2 + 0x1c0) = dVar30;
          *(undefined4 *)(param_2 + 0x1b0) = 0x9999999a;
          *(undefined4 *)(param_2 + 0x1b4) = 0x3fb99999;
          uVar11 = local_168[1];
          uVar12 = local_168[2];
          uVar15 = local_168[3];
          *local_150 = *local_168;
          local_150[1] = uVar11;
          local_150[2] = uVar12;
          local_150[3] = uVar15;
          uVar11 = local_168[5];
          uVar12 = local_168[6];
          uVar15 = local_168[7];
          uVar22 = *(undefined4 *)(local_134 + 0x58);
          local_150[4] = local_168[4];
          local_150[5] = uVar11;
          local_150[6] = uVar12;
          local_150[7] = uVar15;
          uVar11 = FUN_0023b628(local_150,local_16c,local_138,uVar22,local_15c,&local_220,
                                DAT_004d6ac6,0);
          uVar20 = (uint)((unaff_d8 + dVar24) * 0.5 <= (double)CONCAT44(extraout_s1_02,uVar11));
          FUN_0024f8a8(auStack_c8,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
                       ,0x17f);
          poVar5 = (ostream *)FUN_0024ffcc(auStack_c8);
          std::__ostream_insert<char,std::char_traits<char>>(poVar5,"score_unexp=",0xc);
          std::ostream::_M_insert<double>((double)CONCAT44(extraout_s1_02,uVar11));
          FUN_0024ff84(auStack_c8);
        }
        uVar22 = uStack_194;
        uVar15 = local_198;
        uVar12 = uStack_19c;
        uVar11 = local_1a0;
        if (uVar20 != 0) {
          local_1a0 = local_1e0;
          uStack_19c = uStack_1dc;
          local_1e0 = uVar11;
          uStack_1dc = uVar12;
          *param_11 = 1;
          local_190 = (double)CONCAT44(uStack_1cc,local_1d0);
          local_198 = local_1d8;
          uStack_194 = uStack_1d4;
          local_1d8 = uVar15;
          uStack_1d4 = uVar22;
          FUN_0024f8a8(auStack_c0,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
                       ,0x185);
          poVar5 = (ostream *)FUN_0024ffcc(auStack_c0);
          std::__ostream_insert<char,std::char_traits<char>>(poVar5,"score_imu used",0xe);
          FUN_0024ff84(auStack_c0);
          unaff_d8 = dVar24;
        }
      }
    }
LAB_00223d74:
    piVar2 = DAT_004d6ac0;
    *param_8 = unaff_d8;
    (**(code **)(*piVar2 + 8))(SUB84(unaff_d8,0));
  }
  local_128 = FUN_00201e94();
  pdVar6 = operator_new(0x20);
  *(undefined4 *)pdVar6 = 0;
  *(undefined4 *)((int)pdVar6 + 4) = 0;
  *(undefined4 *)(pdVar6 + 1) = 0;
  *(undefined4 *)((int)pdVar6 + 0xc) = 0;
  *(undefined4 *)(pdVar6 + 2) = 0;
  *(undefined4 *)((int)pdVar6 + 0x14) = 0;
  FUN_0024f8a8(auStack_b8,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
               ,0x1a2);
  poVar5 = (ostream *)FUN_0024ffcc(auStack_b8);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"initial_ceres_pose: ",0x14);
  poVar5 = std::ostream::_M_insert<double>((double)CONCAT44(uStack_19c,local_1a0));
  std::__ostream_insert<char,std::char_traits<char>>(poVar5," ",1);
  poVar5 = std::ostream::_M_insert<double>((double)CONCAT44(uStack_194,local_198));
  std::__ostream_insert<char,std::char_traits<char>>(poVar5," ",1);
  std::ostream::_M_insert<double>(local_190);
  FUN_0024ff84(auStack_b8);
  pdVar7 = operator_new(0x20);
  uVar11 = *(undefined4 *)(local_134 + 0x58);
  *(undefined4 *)pdVar7 = 0;
  *(undefined4 *)((int)pdVar7 + 4) = 0;
  *(undefined4 *)(pdVar7 + 1) = 0;
  *(undefined4 *)((int)pdVar7 + 0xc) = 0;
  *(undefined4 *)(pdVar7 + 2) = 0;
  *(undefined4 *)((int)pdVar7 + 0x14) = 0;
  FUN_0023cc88(SUB84(unaff_d8,0),param_2 + 0x3a8,param_5,local_13c,local_138,uVar11,pdVar7);
  uVar22 = FUN_0023cdfc(param_2 + 0x3a8);
  FUN_0024f8a8(auStack_b0,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
               ,0x1c7);
  poVar5 = (ostream *)FUN_0024ffcc(auStack_b0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"pose_observation_x: ",0x14);
  poVar5 = std::ostream::_M_insert<double>(*pdVar7);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5," ",1);
  poVar5 = std::ostream::_M_insert<double>(pdVar7[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5," ",1);
  std::ostream::_M_insert<double>(pdVar7[2]);
  FUN_0024ff84(auStack_b0);
  uVar15 = *(undefined4 *)((int)pdVar7 + 4);
  uVar11 = *(undefined4 *)(pdVar7 + 1);
  uVar12 = *(undefined4 *)((int)pdVar7 + 0xc);
  *(undefined4 *)pdVar6 = *(undefined4 *)pdVar7;
  *(undefined4 *)((int)pdVar6 + 4) = uVar15;
  *(undefined4 *)(pdVar6 + 1) = uVar11;
  *(undefined4 *)((int)pdVar6 + 0xc) = uVar12;
  uVar11 = *(undefined4 *)((int)pdVar7 + 0x14);
  *(undefined4 *)(pdVar6 + 2) = *(undefined4 *)(pdVar7 + 2);
  *(undefined4 *)((int)pdVar6 + 0x14) = uVar11;
  lVar34 = FUN_00201e94();
  (**(code **)(*DAT_004d6ab4 + 8))(uVar22);
  dVar24 = (pdVar6[1] - param_5[1]) * (pdVar6[1] - param_5[1]) +
           (*pdVar6 - *param_5) * (*pdVar6 - *param_5);
  if (dVar24 < 0.0) {
    sqrt(dVar24);
  }
  (**(code **)(*DAT_004d6abc + 8))(SUB84(SQRT(dVar24),0));
  (**(code **)(*DAT_004d6ab8 + 8))(SUB84(ABS(pdVar6[2] - param_5[2]),0),DAT_004d6ab8);
  lVar35 = FUN_00201e94();
  uVar20 = (int)((ulonglong)lVar35 >> 0x20) - local_158._4_4_;
  uVar1 = (uint)((uint)lVar35 < (uint)local_158);
  bVar21 = uVar20 == uVar1;
  if (uVar20 == uVar1) {
    bVar21 = (undefined *)((uint)lVar35 - (uint)local_158) < &DAT_000f4240;
  }
  if (!bVar21) {
    FUN_0024f8a8(local_a8,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
                 ,0x1db);
    local_134 = (ostream *)FUN_0024ffcc(local_a8);
    std::__ostream_insert<char,std::char_traits<char>>(local_134,"error, ScanMatch, t=(",0x15);
    __aeabi_uldivmod((int)(local_128 - local_158),(int)((ulonglong)(local_128 - local_158) >> 0x20),
                     1000,0);
    local_134 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_00,local_134));
    std::__ostream_insert<char,std::char_traits<char>>(local_134,"/",1);
    __aeabi_uldivmod((int)(lVar34 - local_128),(int)((ulonglong)(lVar34 - local_128) >> 0x20),1000,0
                    );
    poVar5 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_01,local_134));
    local_128._0_4_ = poVar5;
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,"/",1);
    __aeabi_uldivmod((int)(lVar35 - lVar34),(int)((ulonglong)(lVar35 - lVar34) >> 0x20),1000,0);
    poVar5 = std::ostream::_M_insert<unsigned_long_long>
                       (CONCAT44(extraout_r1_02,(ostream *)local_128));
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,")",1);
    FUN_0024ff84(local_a8);
  }
  *local_12c = pdVar6;
  operator_delete(pdVar7);
LAB_00223f7e:
  if (local_8c != (void *)0x0) {
    operator_delete(local_8c);
  }
  ppppppuVar17 = local_130;
  if (local_130 != (undefined4 ******)0x0) {
    if (local_140[0x3bb] == (undefined *)0x0) {
      pppppuVar13 = local_130[1];
      local_130[1] = (undefined4 *****)((int)pppppuVar13 + -1);
      if (pppppuVar13 != (undefined4 *****)0x1) {
        return local_12c;
      }
      (*(code *)(*local_130)[2])(local_130);
      pppppuVar13 = ppppppuVar17[2];
      ppppppuVar17[2] = (undefined4 *****)((int)pppppuVar13 + -1);
    }
    else {
      DataMemoryBarrier(0x1b);
      ppppppuVar14 = local_130 + 1;
      do {
        ExclusiveAccess(ppppppuVar14);
        pppppuVar13 = *ppppppuVar14;
        bVar21 = (bool)hasExclusiveAccess(ppppppuVar14);
      } while (!bVar21);
      *ppppppuVar14 = (undefined4 *****)((int)pppppuVar13 + -1);
      DataMemoryBarrier(0x1b);
      if (pppppuVar13 != (undefined4 *****)0x1) {
        return local_12c;
      }
      (*(code *)(*local_130)[2])(local_130);
      DataMemoryBarrier(0x1b);
      ppppppuVar17 = ppppppuVar17 + 2;
      do {
        ExclusiveAccess(ppppppuVar17);
        pppppuVar13 = *ppppppuVar17;
        bVar21 = (bool)hasExclusiveAccess(ppppppuVar17);
      } while (!bVar21);
      *ppppppuVar17 = (undefined4 *****)((int)pppppuVar13 + -1);
      DataMemoryBarrier(0x1b);
    }
    if (pppppuVar13 == (undefined4 *****)0x1) {
      (*(code *)(*local_130)[3])();
    }
  }
  return local_12c;
LAB_00224456:
  FUN_0024f8a8(auStack_d8,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
               ,0x14e);
  poVar5 = (ostream *)FUN_0024ffcc(auStack_d8);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"through obstacle:(",0x12);
  poVar5 = std::ostream::_M_insert<double>(*param_10);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,",",1);
  poVar5 = std::ostream::_M_insert<double>(param_10[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,")->(",4);
  poVar5 = std::ostream::_M_insert<double>((double)CONCAT44(uStack_1dc,local_1e0));
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,",",1);
  poVar5 = std::ostream::_M_insert<double>((double)CONCAT44(uStack_1d4,local_1d8));
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,")",1);
  FUN_0024ff84(auStack_d8);
  goto LAB_00223d74;
}

