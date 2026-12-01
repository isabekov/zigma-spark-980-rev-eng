// rea decompile_all
// name: FUN_00226970
// address: 0x226970
// body: available
// range: 0x226970-0x2272f5 inclusive
// range: 0x22731e-0x227325 inclusive
// range: 0x22733a-0x227341 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2272f2 to 0x19ca0 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x227322 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00226970(undefined4 *param_1,int param_2)

{
  ostream *poVar1;
  void *pvVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  float fVar3;
  undefined4 extraout_r1_01;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  float *pfVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined4 local_240;
  undefined4 uStack_23c;
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 local_230;
  undefined4 uStack_22c;
  float local_220;
  float fStack_21c;
  float local_218;
  undefined4 uStack_214;
  float local_210;
  float fStack_20c;
  float local_208;
  float fStack_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  undefined4 uStack_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  undefined1 auStack_1a0 [32];
  float local_180;
  float local_17c;
  float local_178;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  undefined4 *local_12c;
  char *local_128;
  char *local_124;
  char *local_120;
  uint *local_11c;
  float *local_118;
  undefined1 *local_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  uint local_108;
  int local_104;
  uint local_100;
  int iStack_fc;
  undefined1 auStack_f4 [8];
  undefined1 auStack_ec [8];
  undefined1 auStack_e4 [8];
  undefined1 auStack_dc [8];
  undefined1 auStack_d4 [8];
  undefined1 auStack_cc [8];
  undefined1 auStack_c4 [8];
  float *local_bc;
  float *local_b8;
  float *local_b4;
  uint local_b0;
  int iStack_ac;
  void *local_a8;
  int local_a4;
  float *local_9c;
  float *local_98;
  float local_90;
  float local_8c;
  float local_88;
  void *local_84;
  void *local_78;
  float local_6c;
  float local_68;
  float local_64;
  void *local_60;
  void *local_54;
  
  local_12c = param_1;
  FUN_00247e2c(&local_b0,param_2 + 0x400);
  if (local_98 == local_9c) {
    puVar7 = auStack_f4;
    FUN_0024f8a8(puVar7,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
                 ,0x1ea);
    poVar1 = (ostream *)FUN_0024ffcc(puVar7);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar1,"Range data collator filling buffer.",0x23);
  }
  else {
    if (*(char *)(param_2 + 0xb9) == '\0') {
      FUN_002226b8(param_2,extraout_r1,local_b0,iStack_ac);
    }
    if (*(char *)(param_2 + 0x480) != '\0') {
      FUN_0024f8a8(auStack_ec,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
                   ,0x1f5);
      poVar1 = (ostream *)FUN_0024ffcc(auStack_ec);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar1,"need consume init_pose in case of large window",0x2e);
      FUN_0024ff84(auStack_ec);
      FUN_002226b8(param_2,extraout_r1_01,local_b0,iStack_ac);
    }
    if (*(int *)(param_2 + 0x3c8) == 0) {
      puVar7 = auStack_e4;
      FUN_0024f8a8(puVar7,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
                   ,0x1fc);
      poVar1 = (ostream *)FUN_0024ffcc(puVar7);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar1,"Extrapolator not yet initialized.",0x21);
    }
    else {
      if (local_98 == local_9c) {
        puVar7 = auStack_dc;
        FUN_002524a8(puVar7,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
                     ,0x200);
        poVar1 = (ostream *)FUN_0024ffcc(puVar7);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar1,"Check failed: !synchronized_data.ranges.empty() ",0x30);
        goto LAB_0022726c;
      }
      local_6c = 0.0;
      pfVar5 = local_98;
      if (0.0 < local_98[-5]) {
        while( true ) {
          local_90 = (float)FUN_00204898(pfVar5 + -5,&local_6c,
                                         "synchronized_data.ranges.back().point_time[3] <= 0.f");
          if (local_90 == 0.0) break;
          puVar7 = auStack_d4;
          FUN_002524ca(puVar7,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
                       ,0x202,&local_90);
          FUN_0024ffcc(puVar7);
LAB_0022726c:
          pfVar5 = (float *)FUN_002524ee(puVar7);
        }
        local_90 = 0.0;
      }
      local_11c = &local_100;
      FUN_00201e40(SUB84((double)local_9c[3],0),local_11c);
      uVar6 = local_b0 + local_100;
      iVar8 = iStack_ac + iStack_fc + (uint)CARRY4(local_b0,local_100);
      FUN_00210d00(&local_108,*(undefined4 *)(param_2 + 0x3c8));
      bVar10 = uVar6 < local_108;
      if ((int)((iVar8 - local_104) - (uint)bVar10) < 0 ==
          (SBORROW4(iVar8,local_104) != SBORROW4(iVar8 - local_104,(uint)bVar10))) {
        if (*(int *)(param_2 + 0x3cc) == 0) {
          std::chrono::_V2::steady_clock::now();
          *(undefined4 *)(param_2 + 0x3f8) = local_110;
          *(undefined4 *)(param_2 + 0x3fc) = uStack_10c;
        }
        local_bc = (float *)0x0;
        local_b8 = (float *)0x0;
        uVar6 = (int)local_98 - (int)local_9c;
        local_b4 = (float *)0x0;
        local_118 = local_98;
        if (0x7ffffff < (uint)((int)uVar6 >> 5)) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("vector::reserve");
        }
        if ((int)uVar6 >> 5 != 0) {
          pfVar5 = operator_new(uVar6);
          if (local_bc != (float *)0x0) {
            operator_delete(local_bc);
          }
          local_b4 = (float *)(uVar6 + (int)pfVar5);
          local_b8 = pfVar5;
        }
        local_bc = local_b8;
        if (local_98 != local_9c) {
          bVar10 = false;
          local_120 = 
          "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
          ;
          local_124 = "Timestamp of individual range data point jumps backwards from ";
          local_128 = " to ";
          pfVar5 = local_9c;
          local_118 = local_98;
          do {
            while( true ) {
              HintPreloadData(pfVar5 + 0xb);
              FUN_00201e40(SUB84((double)pfVar5[3],0),local_11c);
              uVar6 = local_100 + local_b0;
              iVar8 = iStack_fc + iStack_ac + (uint)CARRY4(local_100,local_b0);
              FUN_00210d30(&local_108,*(undefined4 *)(param_2 + 0x3c8));
              if ((int)((iVar8 - local_104) - (uint)(uVar6 < local_108)) < 0 ==
                  (SBORROW4(iVar8,local_104) !=
                  SBORROW4(iVar8 - local_104,(uint)(uVar6 < local_108)))) {
              }
              else {
                if (!bVar10) {
                  FUN_0024f8f4(auStack_c4,local_120,0x216,2);
                  local_114 = auStack_c4;
                  poVar1 = (ostream *)FUN_0024ffcc(auStack_c4);
                  std::__ostream_insert<char,std::char_traits<char>>(poVar1,local_124,0x3e);
                  FUN_00210d30(&local_108,*(undefined4 *)(param_2 + 0x3c8));
                  poVar1 = (ostream *)FUN_00201f14(poVar1,extraout_r1_00,local_108,local_104);
                  std::__ostream_insert<char,std::char_traits<char>>(poVar1,local_128,4);
                  FUN_00201f14(poVar1);
                  FUN_0024ff84(local_114);
                }
                FUN_00210d30(&local_108,*(undefined4 *)(param_2 + 0x3c8));
                bVar10 = true;
                uVar6 = local_108;
                iVar8 = local_104;
              }
              FUN_002122d8(&local_240,*(undefined4 *)(param_2 + 0x3c8),uVar6,iVar8);
              local_1fc = (float)(double)CONCAT44(uStack_234,local_238);
              local_1f8 = (float)(double)CONCAT44(uStack_22c,local_230);
              local_1f0 = (float)(double)CONCAT44(fStack_21c,local_220);
              local_1ec = (float)(double)CONCAT44(uStack_214,local_218);
              local_1e8 = (float)(double)CONCAT44(fStack_20c,local_210);
              local_1e4 = (float)(double)CONCAT44(fStack_204,local_208);
              local_200 = (float)(double)CONCAT44(uStack_23c,local_240);
              if (local_b8 == local_b4) break;
              if (local_b8 != (float *)0x0) {
                *local_b8 = local_200;
                local_b8[1] = local_1fc;
                local_b8[2] = local_1f8;
                *local_b8 = local_200;
                local_b8[1] = local_1fc;
                local_b8[2] = local_1f8;
                local_b8[4] = local_1f0;
                local_b8[5] = local_1ec;
                local_b8[6] = local_1e8;
                local_b8[7] = local_1e4;
              }
              pfVar5 = pfVar5 + 8;
              local_b8 = local_b8 + 8;
              if (pfVar5 == local_118) goto LAB_00226bd4;
            }
            FUN_00224ea4(&local_bc,&local_200);
            pfVar5 = pfVar5 + 8;
          } while (pfVar5 != local_118);
        }
LAB_00226bd4:
        if (*(int *)(param_2 + 0x3cc) == 0) {
          pvVar2 = *(void **)(param_2 + 0x3dc);
          *(undefined4 *)(param_2 + 0x3e0) = 0;
          *(undefined4 *)(param_2 + 0x3e4) = 0;
          *(undefined4 *)(param_2 + 0x3dc) = 0;
          *(float *)(param_2 + 0x3d0) = local_6c;
          *(float *)(param_2 + 0x3d4) = local_68;
          *(float *)(param_2 + 0x3d8) = local_64;
          if (pvVar2 != (void *)0x0) {
            operator_delete(pvVar2);
          }
          pvVar2 = *(void **)(param_2 + 1000);
          *(undefined4 *)(param_2 + 1000) = 0;
          *(undefined4 *)(param_2 + 0x3ec) = 0;
          *(undefined4 *)(param_2 + 0x3f0) = 0;
          if (pvVar2 != (void *)0x0) {
            operator_delete(pvVar2);
          }
        }
        if ((uint)((int)local_98 - (int)local_9c) >> 5 != 0) {
          fVar3 = local_9c[4];
          if ((uint)fVar3 < (uint)((local_a4 - (int)local_a8 >> 2) * -0x55555555)) {
            uVar6 = 0;
            pfVar5 = local_9c;
            pfVar4 = local_bc;
            do {
              fVar22 = pfVar4[6];
              fVar26 = pfVar5[1];
              pfVar9 = (float *)((int)local_a8 + (int)fVar3 * 0xc);
              fVar15 = pfVar4[5];
              fVar20 = pfVar4[4];
              fVar24 = pfVar9[1];
              fVar3 = *pfVar5;
              fVar12 = pfVar9[2];
              fVar23 = *pfVar9;
              fVar19 = pfVar5[2];
              fVar14 = fVar15 * fVar12 - fVar22 * fVar24;
              fVar17 = fVar19 * fVar15 - fVar26 * fVar22;
              fVar18 = fVar22 * fVar23 - fVar12 * fVar20;
              fVar13 = fVar24 * fVar20 - fVar15 * fVar23;
              fVar21 = fVar3 * fVar22 - fVar19 * fVar20;
              fVar16 = fVar26 * fVar20 - fVar3 * fVar15;
              fVar14 = fVar14 + fVar14;
              fVar17 = fVar17 + fVar17;
              fVar21 = fVar21 + fVar21;
              fVar18 = fVar18 + fVar18;
              fVar13 = fVar13 + fVar13;
              fVar16 = fVar16 + fVar16;
              fVar11 = pfVar4[7];
              local_88 = (fVar20 * fVar21 - fVar15 * fVar17) + fVar19 + fVar11 * fVar16 + pfVar4[2];
              fVar25 = (fVar20 * fVar18 - fVar15 * fVar14) + fVar12 + fVar13 * fVar11 + pfVar4[2];
              local_8c = (fVar22 * fVar17 - fVar20 * fVar16) + fVar26 + fVar11 * fVar21 + pfVar4[1];
              fVar26 = local_88 - fVar25;
              fVar19 = (fVar22 * fVar14 - fVar20 * fVar13) + fVar24 + fVar18 * fVar11 + pfVar4[1];
              fVar20 = local_8c - fVar19;
              local_90 = (fVar15 * fVar16 - fVar22 * fVar21) + fVar3 + fVar11 * fVar17 + *pfVar4;
              fVar12 = (fVar15 * fVar13 - fVar22 * fVar18) + fVar23 + fVar14 * fVar11 + *pfVar4;
              fVar13 = local_90 - fVar12;
              fVar3 = fVar26 * fVar26 + fVar20 * fVar20 + fVar13 * fVar13;
              fVar11 = SQRT(fVar3);
              if (fVar3 < 0.0) {
                sqrtf(fVar3);
              }
              if (*(float *)(param_2 + 0xbc) <= fVar11) {
                if (fVar11 <= *(float *)(param_2 + 0xc0)) {
                  pfVar5 = *(float **)(param_2 + 0x3e0);
                  if (pfVar5 == *(float **)(param_2 + 0x3e4)) {
                    FUN_000b53bc(param_2 + 0x3dc,&local_90);
                  }
                  else {
                    if (pfVar5 != (float *)0x0) {
                      *pfVar5 = local_90;
                      pfVar5[1] = local_8c;
                      pfVar5[2] = local_88;
                    }
                    *(float **)(param_2 + 0x3e0) = pfVar5 + 3;
                  }
                }
                else {
                  pfVar5 = *(float **)(param_2 + 0x3ec);
                  fVar11 = *(float *)(param_2 + 0xd0) / fVar11;
                  local_6c = fVar12 + fVar11 * fVar13;
                  local_68 = fVar19 + fVar11 * fVar20;
                  local_64 = fVar25 + fVar11 * fVar26;
                  if (pfVar5 == *(float **)(param_2 + 0x3f0)) {
                    FUN_000e7948(param_2 + 1000,&local_6c);
                  }
                  else {
                    if (pfVar5 != (float *)0x0) {
                      *pfVar5 = local_6c;
                      pfVar5[1] = local_68;
                      pfVar5[2] = local_64;
                      *pfVar5 = local_6c;
                      pfVar5[1] = local_68;
                      pfVar5[2] = local_64;
                    }
                    *(float **)(param_2 + 0x3ec) = pfVar5 + 3;
                  }
                }
              }
              uVar6 = uVar6 + 1;
              if ((uint)((int)local_98 - (int)local_9c >> 5) <= uVar6) goto LAB_00226e34;
              pfVar5 = local_9c + uVar6 * 8;
              fVar3 = pfVar5[4];
              pfVar4 = local_bc + uVar6 * 8;
            } while ((uint)fVar3 < (uint)((local_a4 - (int)local_a8 >> 2) * -0x55555555));
          }
                    /* WARNING: Subroutine does not return */
          std::__throw_out_of_range_fmt
                    ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)");
        }
LAB_00226e34:
        iVar8 = *(int *)(param_2 + 0x3cc) + 1;
        *(int *)(param_2 + 0x3cc) = iVar8;
        if (iVar8 < *(int *)(param_2 + 0xd4)) {
          *local_12c = 0;
        }
        else {
          *(undefined4 *)(param_2 + 0x3cc) = 0;
          FUN_00211da4(&local_200,*(undefined4 *)(param_2 + 0x3c8),local_b0,iStack_ac);
          local_240 = 0;
          uStack_23c = 0;
          local_238 = 0;
          uStack_234 = 0;
          local_230 = 0;
          uStack_22c = 0;
          local_220 = local_200;
          fStack_21c = local_1fc;
          local_218 = local_1f8;
          uStack_214 = uStack_1f4;
          local_210 = local_1f0;
          fStack_20c = local_1ec;
          local_208 = local_1e8;
          fStack_204 = local_1e4;
          *(float *)(param_2 + 0x3d0) = local_b8[-8];
          local_148 = (float)(double)CONCAT44(local_1ec,local_1f0);
          local_144 = (float)(double)CONCAT44(local_1e4,local_1e8);
          local_150 = (float)(double)CONCAT44(local_1fc,local_200);
          local_14c = (float)(double)CONCAT44(uStack_1f4,local_1f8);
          *(float *)(param_2 + 0x3d4) = local_b8[-7];
          local_160 = 0;
          local_15c = 0;
          *(float *)(param_2 + 0x3d8) = local_b8[-6];
          local_158 = 0;
          fVar12 = local_b8[-6];
          fVar3 = local_b8[-8];
          fVar11 = local_b8[-7];
          local_170 = -local_b8[-4];
          local_168 = -local_b8[-2];
          local_16c = -local_b8[-3];
          local_164 = local_b8[-1];
          fVar15 = local_168 * fVar3 - local_170 * fVar12;
          fVar13 = local_170 * fVar11 - local_16c * fVar3;
          fVar14 = local_16c * fVar12 - local_168 * fVar11;
          fVar15 = fVar15 + fVar15;
          fVar13 = fVar13 + fVar13;
          fVar14 = fVar14 + fVar14;
          local_180 = -((local_16c * fVar13 - local_168 * fVar15) + fVar3 + local_164 * fVar14);
          local_17c = -((local_168 * fVar14 - local_170 * fVar13) + fVar11 + local_164 * fVar15);
          local_178 = -((local_170 * fVar15 - local_16c * fVar14) + fVar12 + local_164 * fVar13);
          FUN_002234c4(auStack_1a0,&local_160,&local_180);
          FUN_00223384(&local_90,param_2,auStack_1a0,param_2 + 0x3d0);
          local_1b8 = (float)(double)CONCAT44(uStack_22c,local_230);
          local_1bc = (float)(double)CONCAT44(uStack_234,local_238);
          local_1b0 = (float)(double)CONCAT44(fStack_21c,local_220);
          local_1ac = (float)(double)CONCAT44(uStack_214,local_218);
          local_1a8 = (float)(double)CONCAT44(fStack_20c,local_210);
          local_1a4 = (float)(double)CONCAT44(fStack_204,local_208);
          local_1c0 = (float)(double)CONCAT44(uStack_23c,local_240);
          fVar12 = local_b8[-6];
          fVar3 = local_b8[-8];
          fVar11 = local_b8[-7];
          local_1d0 = -local_b8[-4];
          local_1c8 = -local_b8[-2];
          local_1cc = -local_b8[-3];
          local_1c4 = local_b8[-1];
          fVar15 = local_1c8 * fVar3 - local_1d0 * fVar12;
          fVar13 = local_1d0 * fVar11 - local_1cc * fVar3;
          fVar14 = local_1cc * fVar12 - local_1c8 * fVar11;
          fVar15 = fVar15 + fVar15;
          fVar13 = fVar13 + fVar13;
          fVar14 = fVar14 + fVar14;
          local_1e0 = -((local_1cc * fVar13 - local_1c8 * fVar15) + fVar3 + local_1c4 * fVar14);
          local_1dc = -((local_1c8 * fVar14 - local_1d0 * fVar13) + fVar11 + local_1c4 * fVar15);
          local_1d8 = -((local_1d0 * fVar15 - local_1cc * fVar14) + fVar12 + local_1c4 * fVar13);
          FUN_002234c4(&local_200,&local_1c0,&local_1e0);
          FUN_002199e8(&local_6c,param_2 + 0x3d0,&local_200);
          FUN_00225588(local_12c,param_2,local_b0,iStack_ac,&local_90,&local_6c,&local_240);
          if (local_54 != (void *)0x0) {
            operator_delete(local_54);
          }
          if (local_60 != (void *)0x0) {
            operator_delete(local_60);
          }
          if (local_78 != (void *)0x0) {
            operator_delete(local_78);
          }
          if (local_84 != (void *)0x0) {
            operator_delete(local_84);
          }
        }
        if (local_bc != (float *)0x0) {
          operator_delete(local_bc);
        }
        goto LAB_00226e56;
      }
      puVar7 = auStack_cc;
      FUN_0024f8a8(puVar7,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
                   ,0x207);
      poVar1 = (ostream *)FUN_0024ffcc(puVar7);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar1,"Extrapolator is still initializing.",0x23);
    }
  }
  FUN_0024ff84(puVar7);
  *local_12c = 0;
LAB_00226e56:
  if (local_9c != (float *)0x0) {
    operator_delete(local_9c);
  }
  if (local_a8 != (void *)0x0) {
    operator_delete(local_a8);
  }
  return local_12c;
}

