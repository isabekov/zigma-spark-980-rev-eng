// rea decompile_all
// name: FUN_002490fc
// address: 0x2490fc
// body: available
// range: 0x2490fc-0x24915f inclusive
// range: 0x249168-0x249873 inclusive
// range: 0x2498c8-0x249ddb inclusive
// range: 0x249dfa-0x249e01 inclusive
// range: 0x249e2c-0x249e33 inclusive
// range: 0x249e5a-0x249e61 inclusive
// range: 0x249e8c-0x249e93 inclusive
// range: 0x249eb0-0x249eb7 inclusive
// range: 0x249eea-0x249ef1 inclusive
// range: 0x249f0e-0x249f51 inclusive
// range: 0x249fd2-0x249fe3 inclusive
// range: 0x249fea-0x249ff9 inclusive
// range: 0x249ffe-0x24a005 inclusive
// range: 0x24a008-0x24a011 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x249d24 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x249dfe to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x249e30 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x249e5e to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x249e90 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x249eb4 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x249eee to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analy
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 * FUN_002490fc(undefined4 *param_1,int *param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *****pppppuVar8;
  uint ****ppppuVar9;
  char *pcVar10;
  float *pfVar11;
  float *pfVar12;
  undefined *puVar13;
  uint *****extraout_r2;
  float *extraout_r2_00;
  float *pfVar14;
  uint ******ppppppuVar15;
  uint *****pppppuVar16;
  undefined **ppuVar17;
  int iVar18;
  float *pfVar19;
  undefined4 *puVar20;
  uint *puVar21;
  undefined **ppuVar22;
  uint ******ppppppuVar23;
  uint ******ppppppuVar24;
  uint in_fpscr;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float extraout_s15;
  undefined8 uVar29;
  uint ******local_1a4;
  uint *****local_19c;
  int local_190;
  int local_18c;
  float *local_170;
  float *local_16c;
  uint *local_164;
  float local_148;
  float local_144;
  int local_140 [2];
  undefined **local_138;
  undefined *local_134;
  undefined *local_130;
  undefined *puStack_12c;
  undefined *puStack_128;
  undefined *puStack_124;
  undefined1 *local_120 [2];
  undefined1 auStack_118 [16];
  undefined4 *local_108;
  int local_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  uint *local_f0;
  int local_ec;
  uint local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  uint *local_d8;
  int local_d4;
  uint local_d0 [4];
  undefined4 *local_c0;
  int local_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  uint *****local_a8;
  int local_a4;
  uint *****local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  uint ******local_90;
  int local_8c;
  uint *****local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint *****local_78;
  int local_74;
  uint *****local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint ****local_60;
  int local_5c;
  uint ****local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint *****local_48;
  int local_44;
  uint ****local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint *****pppppuStack_30;
  
  local_140[1] = 1;
  ppuVar17 = &__DT_PLTGOT;
  local_140[0] = param_3;
  if ((param_3 < 1) &&
     (local_60 = (uint ****)FUN_001fd244(local_140,local_140 + 1,"buckets >= 1"),
     local_60 != (uint ****)0x0)) {
    FUN_002524ca(&local_48,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/histogram.cc"
                 ,0x20,&local_60);
    FUN_0024ffcc(&local_48);
    goto LAB_00249d58;
  }
  pfVar3 = (float *)*param_2;
  pfVar11 = (float *)param_2[1];
  if (pfVar11 == pfVar3) {
    *param_1 = param_1 + 2;
    builtin_strncpy((char *)(param_1 + 2),"Coun",4);
    builtin_strncpy((char *)(param_1 + 3),"t: 0",4);
    param_1[1] = 8;
    *(undefined1 *)(param_1 + 4) = 0;
  }
  else {
    pfVar14 = pfVar3 + 1;
    pfVar12 = pfVar14;
    local_148 = *pfVar3;
    while (pfVar11 != pfVar12) {
      fVar27 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar27 < local_148) {
        local_148 = fVar27;
      }
    }
    local_170 = &local_148;
    pfVar12 = pfVar14;
    local_144 = *pfVar3;
    while (pfVar12 != (float *)(((int)pfVar11 - (int)pfVar14 & 0xfffffffcU) + 4 + (int)pfVar3)) {
      fVar27 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      uVar7 = in_fpscr & 0xfffffff | (uint)(fVar27 < local_144) << 0x1f |
              (uint)(fVar27 == local_144) << 0x1e;
      in_fpscr = uVar7 | (uint)(NAN(fVar27) || NAN(local_144)) << 0x1c;
      bVar2 = (byte)(uVar7 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        local_144 = fVar27;
      }
    }
    local_16c = &local_144;
    fVar27 = 0.0;
    pfVar11 = pfVar3;
    if (pfVar12 + -7 <= pfVar14 || pfVar12 < &DAT_0000001c) goto LAB_00249d5e;
    do {
      pfVar14 = pfVar11 + 8;
      pfVar19 = pfVar11 + 9;
      HintPreloadData(pfVar11 + 0x28);
      fVar27 = fVar27 + *pfVar11 + pfVar11[1] + pfVar11[2] + pfVar11[3] + pfVar11[4] + pfVar11[5] +
               pfVar11[6] + pfVar11[7];
      pfVar11 = pfVar14;
    } while (pfVar19 < pfVar12 + -7);
LAB_002491fa:
    do {
      pfVar11 = pfVar14 + 1;
      fVar27 = fVar27 + *pfVar14;
      pfVar14 = pfVar11;
    } while (pfVar11 != pfVar12);
    iVar6 = (int)pfVar11 - (int)pfVar3 >> 2;
    puVar13 = ppuVar17[0x568];
    fVar25 = (float)VectorUnsignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    FUN_00249050(local_120,puVar13,0x10,&DAT_003ce6cc,iVar6);
    puVar4 = (undefined4 *)std::__cxx11::string::_M_replace((uint)local_120,0,(char *)0x0,0x3ebdfc);
    puVar20 = puVar4 + 2;
    local_108 = (undefined4 *)*puVar4;
    if (local_108 == puVar20) {
      uStack_fc = puVar4[3];
      uStack_f8 = puVar4[4];
      uStack_f4 = puVar4[5];
      local_100 = *puVar20;
      local_108 = &local_100;
    }
    else {
      local_100 = puVar4[2];
    }
    local_104 = puVar4[1];
    *(undefined1 *)(puVar4 + 2) = 0;
    puVar4[1] = 0;
    *puVar4 = puVar20;
    if (0x7fffffffU - local_104 < 7) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar4 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_108,0x3ebe04);
    puVar21 = puVar4 + 2;
    local_f0 = (uint *)*puVar4;
    if (local_f0 == puVar21) {
      local_e8 = *puVar21;
      uStack_e4 = puVar4[3];
      uStack_e0 = puVar4[4];
      uStack_dc = puVar4[5];
      local_f0 = &local_e8;
    }
    else {
      local_e8 = puVar4[2];
    }
    local_ec = puVar4[1];
    fVar26 = *local_170;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = puVar21;
    FUN_00249050(&local_d8,puVar13,0x3a,"%f",(double)fVar26);
    if (local_f0 == &local_e8) {
      uVar7 = 0xf;
    }
    else {
      uVar7 = local_e8;
    }
    if (uVar7 < (uint)(local_ec + local_d4)) {
      if (local_d8 == local_d0) {
        uVar7 = 0xf;
      }
      else {
        uVar7 = local_d0[0];
      }
      if (uVar7 < (uint)(local_ec + local_d4)) goto LAB_00249310;
      puVar4 = (undefined4 *)
               std::__cxx11::string::_M_replace((uint)&local_d8,0,(char *)0x0,(uint)local_f0);
    }
    else {
LAB_00249310:
      puVar4 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_f0,(uint)local_d8);
    }
    local_164 = local_d0;
    puVar20 = puVar4 + 2;
    if ((undefined4 *)*puVar4 == puVar20) {
      local_b8 = *puVar20;
      uStack_b4 = puVar4[3];
      uStack_b0 = puVar4[4];
      uStack_ac = puVar4[5];
      local_c0 = &local_b8;
    }
    else {
      local_b8 = puVar4[2];
      local_c0 = (undefined4 *)*puVar4;
    }
    local_bc = puVar4[1];
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = puVar20;
    if (0x7fffffffU - local_bc < 7) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar4 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_c0,0x3ebe0c);
    pppppuVar8 = (uint *****)(puVar4 + 2);
    local_a8 = (uint *****)*puVar4;
    if (local_a8 == pppppuVar8) {
      local_a0 = (uint *****)*pppppuVar8;
      uStack_9c = puVar4[3];
      uStack_98 = puVar4[4];
      uStack_94 = puVar4[5];
      local_a8 = (uint *****)&local_a0;
    }
    else {
      local_a0 = (uint *****)puVar4[2];
    }
    local_a4 = puVar4[1];
    fVar26 = *local_16c;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = pppppuVar8;
    FUN_00249050(&local_90,puVar13,0x3a,"%f",(double)fVar26);
    if ((uint ******)local_a8 == &local_a0) {
      pppppuVar8 = (uint *****)0xf;
    }
    else {
      pppppuVar8 = local_a0;
    }
    if (pppppuVar8 < (uint *****)(local_a4 + local_8c)) {
      if (local_90 == &local_88) {
        pppppuVar8 = (uint *****)0xf;
      }
      else {
        pppppuVar8 = local_88;
      }
      if (pppppuVar8 < (uint *****)(local_a4 + local_8c)) goto LAB_00249d16;
      puVar4 = (undefined4 *)
               std::__cxx11::string::_M_replace((uint)&local_90,0,(char *)0x0,(uint)local_a8);
    }
    else {
LAB_00249d16:
      puVar4 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_a8,(uint)local_90);
    }
    local_1a4 = &local_88;
    pppppuVar8 = (uint *****)(puVar4 + 2);
    if ((uint *****)*puVar4 == pppppuVar8) {
      local_70 = (uint *****)*pppppuVar8;
      uStack_6c = puVar4[3];
      uStack_68 = puVar4[4];
      uStack_64 = puVar4[5];
      local_78 = (uint *****)&local_70;
    }
    else {
      local_70 = (uint *****)puVar4[2];
      local_78 = (uint *****)*puVar4;
    }
    local_74 = puVar4[1];
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = pppppuVar8;
    if (0x7fffffffU - local_74 < 8) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar4 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_78,0x3ebe14);
    ppppuVar9 = (uint ****)(puVar4 + 2);
    local_60 = (uint ****)*puVar4;
    if (local_60 == ppppuVar9) {
      local_58 = (uint ****)*ppppuVar9;
      uStack_54 = puVar4[3];
      uStack_50 = puVar4[4];
      uStack_4c = puVar4[5];
      local_60 = (uint ****)&local_58;
    }
    else {
      local_58 = (uint ****)puVar4[2];
    }
    local_5c = puVar4[1];
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = ppppuVar9;
    FUN_00249050(&local_48,puVar13,0x3a,"%f",(double)(fVar27 / fVar25));
    if ((uint *****)local_60 == &local_58) {
      ppppuVar9 = (uint ****)0xf;
    }
    else {
      ppppuVar9 = local_58;
    }
    if (ppppuVar9 < (uint ****)(local_5c + local_44)) {
      if (local_48 == &local_40) {
        ppppuVar9 = (uint ****)0xf;
      }
      else {
        ppppuVar9 = local_40;
      }
      if (ppppuVar9 < (uint ****)(local_5c + local_44)) goto LAB_00249d08;
      ppuVar17 = (undefined **)
                 std::__cxx11::string::_M_replace((uint)&local_48,0,(char *)0x0,(uint)local_60);
    }
    else {
LAB_00249d08:
      ppuVar17 = (undefined **)std::__cxx11::string::_M_append((char *)&local_60,(uint)local_48);
    }
    local_19c = &local_40;
    ppuVar22 = ppuVar17 + 2;
    if ((undefined **)*ppuVar17 == ppuVar22) {
      local_130 = *ppuVar22;
      puStack_12c = ppuVar17[3];
      puStack_128 = ppuVar17[4];
      puStack_124 = ppuVar17[5];
      local_138 = &local_130;
    }
    else {
      local_130 = ppuVar17[2];
      local_138 = (undefined **)*ppuVar17;
    }
    local_134 = ppuVar17[1];
    *(undefined1 *)(ppuVar17 + 2) = 0;
    *ppuVar17 = (undefined *)ppuVar22;
    ppuVar17[1] = (undefined *)0x0;
    if (local_48 != local_19c) {
      operator_delete(local_48);
    }
    if ((uint *****)local_60 != &local_58) {
      operator_delete(local_60);
    }
    if ((uint ******)local_78 != &local_70) {
      operator_delete(local_78);
    }
    if (local_90 != local_1a4) {
      operator_delete(local_90);
    }
    if ((uint ******)local_a8 != &local_a0) {
      operator_delete(local_a8);
    }
    if (local_c0 != &local_b8) {
      operator_delete(local_c0);
    }
    if (local_d8 != local_164) {
      operator_delete(local_d8);
    }
    if (local_f0 != &local_e8) {
      operator_delete(local_f0);
    }
    if (local_108 != &local_100) {
      operator_delete(local_108);
    }
    if (local_120[0] != auStack_118) {
      operator_delete(local_120[0]);
    }
    fVar27 = *local_170;
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar27 == *local_16c) goto LAB_00249c76;
    if (fVar27 < *local_16c) goto LAB_0024957e;
    local_60 = (uint ****)FUN_00204898(local_170,local_16c,"min < max");
    if (local_60 != (uint ****)0x0) {
      FUN_002524ca(&local_48,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/histogram.cc"
                   ,0x2f,&local_60);
      FUN_0024ffcc(&local_48);
LAB_00249d58:
      pfVar3 = (float *)FUN_002524ee(&local_48);
      pfVar12 = extraout_r2_00;
      fVar27 = extraout_s15;
LAB_00249d5e:
      pfVar14 = pfVar3;
      goto LAB_002491fa;
    }
    fVar27 = *local_170;
    local_60 = (uint ****)0x0;
LAB_0024957e:
    if (param_3 != 0) {
      local_190 = 0;
      local_18c = 0;
      do {
        local_190 = local_190 + 1;
        if (param_3 == local_190) {
          pfVar3 = (float *)*param_2;
          iVar6 = 0;
          fVar25 = *local_16c;
          while (pfVar3 != (float *)param_2[1]) {
            fVar26 = *pfVar3;
            pfVar3 = pfVar3 + 1;
            uVar7 = in_fpscr & 0xfffffff;
            uVar1 = uVar7 | (uint)(fVar26 < fVar27) << 0x1f;
            in_fpscr = uVar1 | (uint)(NAN(fVar26) || NAN(fVar27)) << 0x1c;
            if (((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) &&
               (uVar7 = uVar7 | (uint)(fVar25 < fVar26) << 0x1f,
               in_fpscr = uVar7 | (uint)(NAN(fVar25) || NAN(fVar26)) << 0x1c,
               (byte)(uVar7 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) {
              iVar6 = iVar6 + 1;
            }
          }
        }
        else {
          iVar6 = 0;
          fVar28 = (float)VectorSignedToFloat(param_3 - local_190,(byte)(in_fpscr >> 0x16) & 3);
          fVar26 = (float)VectorSignedToFloat(local_190,(byte)(in_fpscr >> 0x16) & 3);
          pfVar3 = (float *)*param_2;
          fVar25 = (float)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
          fVar25 = (fVar28 * *local_170) / fVar25 + (fVar26 * *local_16c) / fVar25;
          while ((float *)param_2[1] != pfVar3) {
            fVar26 = *pfVar3;
            pfVar3 = pfVar3 + 1;
            uVar7 = in_fpscr & 0xfffffff;
            uVar1 = uVar7 | (uint)(fVar27 == fVar26) << 0x1e;
            in_fpscr = uVar1 | (uint)(fVar26 <= fVar27) << 0x1d;
            if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) &&
               (uVar7 = uVar7 | (uint)(fVar25 < fVar26) << 0x1f | (uint)(fVar25 == fVar26) << 0x1e,
               in_fpscr = uVar7 | (uint)(NAN(fVar25) || NAN(fVar26)) << 0x1c,
               bVar2 = (byte)(uVar7 >> 0x18),
               !(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) {
              iVar6 = iVar6 + 1;
            }
          }
        }
        local_18c = local_18c + iVar6;
        FUN_00249050(&local_f0,puVar13,0x3a,"%f",(double)fVar27);
        puVar4 = (undefined4 *)
                 std::__cxx11::string::_M_replace((uint)&local_f0,0,(char *)0x0,0x3ebe2c);
        local_90 = local_1a4;
        ppppppuVar24 = (uint ******)(puVar4 + 2);
        if ((uint ******)*puVar4 == ppppppuVar24) {
          uStack_84 = puVar4[3];
          uStack_80 = puVar4[4];
          uStack_7c = puVar4[5];
          local_88 = *ppppppuVar24;
        }
        else {
          local_88 = (uint *****)puVar4[2];
          local_90 = (uint ******)*puVar4;
        }
        local_8c = puVar4[1];
        puVar4[1] = 0;
        *(undefined1 *)(puVar4 + 2) = 0;
        *puVar4 = ppppppuVar24;
        if (0x7fffffffU - local_8c < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        puVar4 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_90,0x3d4a24);
        pppppuVar8 = (uint *****)(puVar4 + 2);
        local_78 = (uint *****)*puVar4;
        if (local_78 == pppppuVar8) {
          local_70 = (uint *****)*pppppuVar8;
          uStack_6c = puVar4[3];
          uStack_68 = puVar4[4];
          uStack_64 = puVar4[5];
          local_78 = (uint *****)&local_70;
        }
        else {
          local_70 = (uint *****)puVar4[2];
        }
        local_74 = puVar4[1];
        puVar4[1] = 0;
        *(undefined1 *)(puVar4 + 2) = 0;
        *puVar4 = pppppuVar8;
        FUN_00249050(&local_a8,puVar13,0x3a,"%f",(double)fVar25);
        if ((uint ******)local_78 == &local_70) {
          pppppuVar8 = (uint *****)0xf;
        }
        else {
          pppppuVar8 = local_70;
        }
        if (pppppuVar8 < (uint *****)(local_74 + local_a4)) {
          if ((uint ******)local_a8 == &local_a0) {
            pppppuVar8 = (uint *****)0xf;
          }
          else {
            pppppuVar8 = local_a0;
          }
          if (pppppuVar8 < (uint *****)(local_74 + local_a4)) goto LAB_00249cc2;
          puVar4 = (undefined4 *)
                   std::__cxx11::string::_M_replace((uint)&local_a8,0,(char *)0x0,(uint)local_78);
        }
        else {
LAB_00249cc2:
          puVar4 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_78,(uint)local_a8);
        }
        ppppuVar9 = (uint ****)(puVar4 + 2);
        if ((uint ****)*puVar4 == ppppuVar9) {
          local_58 = (uint ****)*ppppuVar9;
          uStack_54 = puVar4[3];
          uStack_50 = puVar4[4];
          uStack_4c = puVar4[5];
          local_60 = (uint ****)&local_58;
        }
        else {
          local_58 = (uint ****)puVar4[2];
          local_60 = (uint ****)*puVar4;
        }
        local_5c = puVar4[1];
        puVar4[1] = 0;
        pcVar10 = "]";
        *(undefined1 *)(puVar4 + 2) = 0;
        *puVar4 = ppppuVar9;
        if (param_3 != local_190) {
          pcVar10 = ")";
        }
        if (local_5c == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        puVar4 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_60,(uint)pcVar10);
        local_48 = local_19c;
        pppppuVar8 = (uint *****)(puVar4 + 2);
        if ((uint *****)*puVar4 == pppppuVar8) {
          local_40 = *pppppuVar8;
          uStack_3c = puVar4[3];
          uStack_38 = puVar4[4];
          uStack_34 = puVar4[5];
        }
        else {
          local_40 = (uint ****)puVar4[2];
          local_48 = (uint *****)*puVar4;
        }
        local_44 = puVar4[1];
        *(undefined1 *)(puVar4 + 2) = 0;
        *puVar4 = pppppuVar8;
        puVar4[1] = 0;
        std::__cxx11::string::_M_append((char *)&local_138,(uint)local_48);
        if (local_48 != local_19c) {
          operator_delete(local_48);
        }
        if ((uint *****)local_60 != &local_58) {
          operator_delete(local_60);
        }
        if ((uint ******)local_a8 != &local_a0) {
          operator_delete(local_a8);
        }
        if ((uint ******)local_78 != &local_70) {
          operator_delete(local_78);
        }
        if (local_90 != local_1a4) {
          operator_delete(local_90);
        }
        if (local_f0 != &local_e8) {
          operator_delete(local_f0);
        }
        iVar5 = __aeabi_uidiv(((uint)(param_2[1] - *param_2 >> 2) >> 1) + iVar6 * 0x14);
        if (local_134 == (undefined *)0x7fffffff) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((char *)&local_138,0x3ebe30);
        iVar18 = 0;
        do {
          if (iVar18 < 0x14 - iVar5) {
            pcVar10 = " ";
          }
          else {
            pcVar10 = "#";
          }
          if (local_134 == (undefined *)0x7fffffff) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("basic_string::append");
          }
          std::__cxx11::string::_M_append((char *)&local_138,(uint)pcVar10);
          iVar18 = iVar18 + 1;
        } while (iVar18 != 0x14);
        FUN_00249050(&local_d8,puVar13,0x10,"%d",iVar6);
        puVar4 = (undefined4 *)
                 std::__cxx11::string::_M_replace((uint)&local_d8,0,(char *)0x0,0x3ebe34);
        pppppuVar8 = (uint *****)(puVar4 + 2);
        local_a8 = (uint *****)*puVar4;
        if (local_a8 == pppppuVar8) {
          uStack_9c = puVar4[3];
          uStack_98 = puVar4[4];
          uStack_94 = puVar4[5];
          local_a0 = (uint *****)*pppppuVar8;
          local_a8 = (uint *****)&local_a0;
        }
        else {
          local_a0 = (uint *****)puVar4[2];
        }
        local_a4 = puVar4[1];
        puVar4[1] = 0;
        *(undefined1 *)(puVar4 + 2) = 0;
        *puVar4 = pppppuVar8;
        if (0x7fffffffU - local_a4 < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        puVar4 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_a8,0x3d68b0);
        fVar27 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
        pppppuVar8 = (uint *****)(puVar4 + 2);
        local_78 = (uint *****)*puVar4;
        if (local_78 == pppppuVar8) {
          local_70 = (uint *****)*pppppuVar8;
          uStack_6c = puVar4[3];
          uStack_68 = puVar4[4];
          uStack_64 = puVar4[5];
          local_78 = (uint *****)&local_70;
        }
        else {
          local_70 = (uint *****)puVar4[2];
        }
        local_74 = puVar4[1];
        *(undefined1 *)(puVar4 + 2) = 0;
        iVar5 = *param_2;
        iVar6 = param_2[1];
        puVar4[1] = 0;
        *puVar4 = pppppuVar8;
        ppppppuVar24 = (uint ******)(iVar6 - iVar5 >> 2);
        fVar26 = (float)VectorUnsignedToFloat(ppppppuVar24,(byte)(in_fpscr >> 0x16) & 3);
        FUN_00249050(&local_90,puVar13,0x3a,"%f",(double)((fVar27 * 100.0) / fVar26));
        if ((uint ******)local_78 == &local_70) {
          pppppuVar8 = (uint *****)0xf;
        }
        else {
          pppppuVar8 = local_70;
        }
        if (pppppuVar8 < (uint *****)(local_74 + local_8c)) {
          if (local_90 == local_1a4) {
            pppppuVar8 = (uint *****)0xf;
          }
          else {
            pppppuVar8 = local_88;
          }
          if (pppppuVar8 < (uint *****)(local_74 + local_8c)) goto LAB_00249cd2;
          puVar4 = (undefined4 *)
                   std::__cxx11::string::_M_replace((uint)&local_90,0,(char *)0x0,(uint)local_78);
        }
        else {
LAB_00249cd2:
          puVar4 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_78,(uint)local_90);
        }
        ppppuVar9 = (uint ****)(puVar4 + 2);
        if ((uint ****)*puVar4 == ppppuVar9) {
          local_58 = (uint ****)*ppppuVar9;
          uStack_54 = puVar4[3];
          uStack_50 = puVar4[4];
          uStack_4c = puVar4[5];
          ppppppuVar24 = &local_48;
          local_60 = (uint ****)&local_58;
        }
        else {
          local_58 = (uint ****)puVar4[2];
          local_60 = (uint ****)*puVar4;
        }
        local_5c = puVar4[1];
        puVar4[1] = 0;
        *(undefined1 *)(puVar4 + 2) = 0;
        *puVar4 = ppppuVar9;
        if (0x7fffffffU - local_5c < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        puVar4 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_60,0x3ebe40);
        local_48 = local_19c;
        pppppuVar8 = (uint *****)(puVar4 + 2);
        if ((uint *****)*puVar4 == pppppuVar8) {
          local_40 = *pppppuVar8;
          uStack_3c = puVar4[3];
          uStack_38 = puVar4[4];
          uStack_34 = puVar4[5];
          ppppppuVar24 = &pppppuStack_30;
        }
        else {
          local_40 = (uint ****)puVar4[2];
          local_48 = (uint *****)*puVar4;
        }
        local_44 = puVar4[1];
        *(undefined1 *)(puVar4 + 2) = 0;
        *puVar4 = pppppuVar8;
        puVar4[1] = 0;
        std::__cxx11::string::_M_append((char *)&local_138,(uint)local_48);
        if (local_48 != local_19c) {
          operator_delete(local_48);
        }
        if ((uint *****)local_60 != &local_58) {
          operator_delete(local_60);
        }
        if (local_90 != local_1a4) {
          operator_delete(local_90);
        }
        if ((uint ******)local_78 != &local_70) {
          operator_delete(local_78);
        }
        if ((uint ******)local_a8 != &local_a0) {
          operator_delete(local_a8);
        }
        if (local_d8 != local_164) {
          operator_delete(local_d8);
        }
        FUN_00249050(&local_c0,puVar13,0x10,"%d",local_18c);
        puVar4 = (undefined4 *)
                 std::__cxx11::string::_M_replace((uint)&local_c0,0,(char *)0x0,0x3ebe44);
        pppppuVar8 = (uint *****)(puVar4 + 2);
        local_a8 = (uint *****)*puVar4;
        if (local_a8 == pppppuVar8) {
          uStack_9c = puVar4[3];
          uStack_98 = puVar4[4];
          uStack_94 = puVar4[5];
          local_a0 = (uint *****)*pppppuVar8;
          ppppppuVar24 = (uint ******)&local_90;
          local_a8 = (uint *****)&local_a0;
        }
        else {
          local_a0 = (uint *****)puVar4[2];
        }
        local_a4 = puVar4[1];
        puVar4[1] = 0;
        *(undefined1 *)(puVar4 + 2) = 0;
        *puVar4 = pppppuVar8;
        if (0x7fffffffU - local_a4 < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        uVar29 = std::__cxx11::string::_M_append((char *)&local_a8,0x3d68b0);
        puVar4 = (undefined4 *)uVar29;
        local_90 = local_1a4;
        ppppppuVar23 = (uint ******)(puVar4 + 2);
        ppppppuVar15 = (uint ******)*puVar4;
        fVar27 = (float)VectorSignedToFloat(local_18c,(byte)(in_fpscr >> 0x16) & 3);
        if (ppppppuVar15 == ppppppuVar23) {
          uVar29 = *(undefined8 *)ppppppuVar23;
          pppppuVar8 = (uint *****)puVar4[4];
          pppppuVar16 = (uint *****)puVar4[5];
          ppppppuVar24 = local_1a4;
        }
        else {
          pppppuVar16 = (uint *****)puVar4[2];
          pppppuVar8 = extraout_r2;
          local_90 = ppppppuVar15;
        }
        if (ppppppuVar15 == ppppppuVar23) {
          *(undefined8 *)ppppppuVar24 = uVar29;
          ppppppuVar24[2] = pppppuVar8;
          ppppppuVar24[3] = pppppuVar16;
        }
        else {
          local_88 = pppppuVar16;
        }
        local_8c = puVar4[1];
        *(undefined1 *)(puVar4 + 2) = 0;
        iVar5 = *param_2;
        iVar6 = param_2[1];
        puVar4[1] = 0;
        *puVar4 = ppppppuVar23;
        fVar26 = (float)VectorUnsignedToFloat(iVar6 - iVar5 >> 2,(byte)(in_fpscr >> 0x16) & 3);
        FUN_00249050(&local_78,puVar13,0x3a,"%f",(double)((fVar27 * 100.0) / fVar26));
        if (local_90 == local_1a4) {
          pppppuVar8 = (uint *****)0xf;
        }
        else {
          pppppuVar8 = local_88;
        }
        if (pppppuVar8 < (uint *****)(local_8c + local_74)) {
          if ((uint ******)local_78 == &local_70) {
            pppppuVar8 = (uint *****)0xf;
          }
          else {
            pppppuVar8 = local_70;
          }
          if (pppppuVar8 < (uint *****)(local_8c + local_74)) goto LAB_00249cca;
          puVar4 = (undefined4 *)
                   std::__cxx11::string::_M_replace((uint)&local_78,0,(char *)0x0,(uint)local_90);
        }
        else {
LAB_00249cca:
          puVar4 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_90,(uint)local_78);
        }
        ppppuVar9 = (uint ****)(puVar4 + 2);
        if ((uint ****)*puVar4 == ppppuVar9) {
          local_58 = (uint ****)*ppppuVar9;
          uStack_54 = puVar4[3];
          uStack_50 = puVar4[4];
          uStack_4c = puVar4[5];
          local_60 = (uint ****)&local_58;
        }
        else {
          local_58 = (uint ****)puVar4[2];
          local_60 = (uint ****)*puVar4;
        }
        local_5c = puVar4[1];
        puVar4[1] = 0;
        *(undefined1 *)(puVar4 + 2) = 0;
        *puVar4 = ppppuVar9;
        if (0x7fffffffU - local_5c < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        puVar4 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_60,0x3ebe40);
        local_48 = local_19c;
        pppppuVar8 = (uint *****)(puVar4 + 2);
        if ((uint *****)*puVar4 == pppppuVar8) {
          local_40 = *pppppuVar8;
          uStack_3c = puVar4[3];
          uStack_38 = puVar4[4];
          uStack_34 = puVar4[5];
        }
        else {
          local_40 = (uint ****)puVar4[2];
          local_48 = (uint *****)*puVar4;
        }
        local_44 = puVar4[1];
        *(undefined1 *)(puVar4 + 2) = 0;
        *puVar4 = pppppuVar8;
        puVar4[1] = 0;
        std::__cxx11::string::_M_append((char *)&local_138,(uint)local_48);
        if (local_48 != local_19c) {
          operator_delete(local_48);
        }
        if ((uint *****)local_60 != &local_58) {
          operator_delete(local_60);
        }
        if ((uint ******)local_78 != &local_70) {
          operator_delete(local_78);
        }
        if (local_90 != local_1a4) {
          operator_delete(local_90);
        }
        if ((uint ******)local_a8 != &local_a0) {
          operator_delete(local_a8);
        }
        if (local_c0 != &local_b8) {
          operator_delete(local_c0);
        }
        fVar27 = fVar25;
      } while (param_3 != local_190);
    }
LAB_00249c76:
    *param_1 = param_1 + 2;
    if (local_138 == &local_130) {
      param_1[2] = local_130;
      param_1[4] = puStack_128;
      param_1[3] = puStack_12c;
      param_1[5] = puStack_124;
    }
    else {
      *param_1 = local_138;
      param_1[2] = local_130;
    }
    param_1[1] = local_134;
  }
  return param_1;
}

