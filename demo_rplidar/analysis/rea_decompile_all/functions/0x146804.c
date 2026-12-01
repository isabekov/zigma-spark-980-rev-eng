// rea decompile_all
// name: FUN_00146804
// address: 0x146804
// body: available
// range: 0x146804-0x1469e9 inclusive
// range: 0x1469fc-0x147115 inclusive
// range: 0x147162-0x14717d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x147112 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x14717a to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
FUN_00146804(undefined4 *param_1,float *param_2,int param_3,undefined4 param_4,float param_5,
            float param_6)

{
  byte bVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  float *pfVar8;
  undefined4 uVar9;
  uint uVar10;
  float fVar11;
  uint uVar12;
  int iVar13;
  void *pvVar14;
  float fVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  int iVar20;
  bool bVar21;
  uint in_fpscr;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 in_d0;
  float fVar26;
  float fVar27;
  float fVar29;
  int iVar30;
  int iVar31;
  double dVar28;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined4 *local_18c;
  float local_180;
  void *local_170;
  float local_164;
  float local_160;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  void *local_144;
  void *local_140;
  undefined4 local_138;
  float *local_134;
  float *local_130;
  undefined4 local_12c;
  float *local_128;
  float *local_124;
  undefined4 local_120;
  undefined4 *local_11c;
  undefined4 *local_118;
  float *local_114;
  float *local_110;
  float *local_10c;
  undefined4 *local_108;
  undefined4 *local_104;
  undefined4 *local_100;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 local_ec;
  float local_e8;
  float local_e4;
  undefined4 uStack_e0;
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  
  FUN_00145e58(param_2 + 3,param_4);
  param_2[1] = param_6;
  param_2[2] = (float)in_d0;
  *param_2 = param_5;
  if ((int)param_5 < 1) {
    fVar32 = 0.0;
    fVar36 = INFINITY;
    local_160 = -INFINITY;
    local_164 = -INFINITY;
    local_180 = INFINITY;
    fVar23 = fVar32;
  }
  else {
    fVar32 = 0.0;
    fVar23 = 0.0;
    fVar15 = 0.0;
    fVar34 = *(float *)(param_3 + 8);
    fVar36 = INFINITY;
    local_180 = INFINITY;
    pfVar8 = (float *)param_2[3];
    do {
      fVar35 = *pfVar8;
      fVar33 = pfVar8[2];
      sincosf(fVar35,&local_154,&local_158);
      pfVar8[9] = fVar15;
      fVar15 = (float)((int)fVar15 + 1);
      fVar26 = local_158 * fVar33;
      fVar33 = local_154 * fVar33;
      fVar27 = fVar26 / fVar34;
      fVar29 = fVar33 / fVar34;
      pfVar8[3] = fVar26;
      pfVar8[4] = fVar33;
      if (fVar27 < local_180) {
        local_180 = fVar27;
      }
      if (fVar32 < fVar27) {
        fVar32 = fVar27;
      }
      uVar10 = in_fpscr & 0xfffffff | (uint)(fVar29 < fVar23) << 0x1f |
               (uint)(fVar29 == fVar23) << 0x1e;
      in_fpscr = uVar10 | (uint)(NAN(fVar29) || NAN(fVar23)) << 0x1c;
      if (fVar29 < fVar36) {
        fVar36 = fVar29;
      }
      bVar1 = (byte)(uVar10 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar23 = fVar29;
      }
      pfVar8[1] = (fVar35 / 3.1415927) * 180.0 + 180.0;
      pfVar8[5] = fVar27;
      pfVar8[6] = fVar29;
      pfVar8 = pfVar8 + 0xe;
    } while (param_5 != fVar15);
    local_164 = -local_180;
    local_160 = -fVar36;
  }
  FUN_001464f0(&local_144,param_2);
  pvVar2 = local_140;
  local_170 = local_140;
  pvVar14 = local_144;
  if (local_144 != local_140) {
    do {
      puVar7 = (undefined4 *)((int)pvVar14 + 0x74);
      puVar18 = (undefined4 *)((int)pvVar14 + 0x70);
      pvVar14 = (void *)((int)pvVar14 + 0x78);
      FUN_00145cc8(param_2,*puVar18,*puVar7);
    } while (pvVar2 != pvVar14);
    local_170 = local_144;
  }
  fVar32 = ceilf(fVar32 - local_180);
  iVar30 = (int)fVar32;
  fVar32 = ceilf(fVar23 - fVar36);
  iVar31 = (int)fVar32;
  memset(&local_fc,0,0x38);
  local_138 = 0;
  local_134 = (float *)0x0;
  local_130 = (float *)0x0;
  fVar32 = (float)((ulonglong)in_d0 >> 0x20) / *(float *)(param_3 + 8);
  local_12c = 0;
  local_128 = (float *)0x0;
  local_124 = (float *)0x0;
  local_120 = 0;
  local_11c = (undefined4 *)0x0;
  local_118 = (undefined4 *)0x0;
  if (local_140 != local_170) {
LAB_001469b2:
    local_150 = *(float *)((int)local_170 + 0x70);
    HintPreloadData((int)local_170 + 0xe8);
    HintPreloadData((int)local_170 + 0xec);
    local_148 = *(float *)((int)local_170 + 0x74);
    local_114 = (float *)0x0;
    local_110 = (float *)0x0;
    local_10c = (float *)0x0;
    if ((int)local_150 < (int)local_148) {
      puVar7 = (undefined4 *)(((int)local_148 - (int)local_150) + 1);
      pfVar8 = (float *)*param_2;
LAB_001469e2:
      local_100 = (undefined4 *)0x0;
      local_104 = (undefined4 *)0x0;
      local_108 = (undefined4 *)0x0;
      iVar20 = 0;
      do {
        local_14c = (float)((int)local_150 + iVar20);
        if ((int)pfVar8 <= (int)local_14c) {
          local_14c = (float)((int)local_14c - (int)pfVar8);
        }
        puVar18 = (undefined4 *)((int)param_2[3] + (int)local_14c * 0x38);
        if (local_104 == local_100) {
          FUN_00144394(&local_108,puVar18);
          puVar18 = (undefined4 *)((int)param_2[3] + (int)local_14c * 0x38);
        }
        else {
          if (local_104 != (undefined4 *)0x0) {
            uVar3 = puVar18[1];
            uVar5 = puVar18[2];
            uVar9 = puVar18[3];
            *local_104 = *puVar18;
            local_104[1] = uVar3;
            local_104[2] = uVar5;
            local_104[3] = uVar9;
            uVar3 = puVar18[5];
            uVar5 = puVar18[6];
            uVar9 = puVar18[7];
            local_104[4] = puVar18[4];
            local_104[5] = uVar3;
            local_104[6] = uVar5;
            local_104[7] = uVar9;
            uVar3 = puVar18[9];
            uVar5 = puVar18[10];
            uVar9 = puVar18[0xb];
            local_104[8] = puVar18[8];
            local_104[9] = uVar3;
            local_104[10] = uVar5;
            local_104[0xb] = uVar9;
            uVar3 = puVar18[0xd];
            local_104[0xc] = puVar18[0xc];
            local_104[0xd] = uVar3;
          }
          local_104 = local_104 + 0xe;
        }
        if (*(char *)(puVar18 + 8) == '\0') {
          if ((undefined4 *)(iVar20 + 1) == puVar7) goto LAB_00146b34;
        }
        else {
          if (local_110 == local_10c) {
            FUN_0004f1b8(&local_114,&local_14c);
          }
          else {
            if (local_110 != (float *)0x0) {
              *local_110 = local_14c;
            }
            local_110 = local_110 + 1;
          }
          puVar18 = local_11c;
          if (local_11c == local_118) {
            FUN_00145fc0(&local_120,&local_108);
          }
          else {
            if (local_11c != (undefined4 *)0x0) {
              local_11c[1] = 0;
              *local_11c = 0;
              uVar12 = (int)local_104 - (int)local_108;
              local_11c[2] = 0;
              uVar10 = ((int)uVar12 >> 3) * -0x49249249;
              if (uVar10 == 0) {
                local_18c = (undefined4 *)0x0;
              }
              else {
                if (0x4924924 < uVar10) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                local_18c = operator_new(uVar12);
              }
              *puVar18 = local_18c;
              puVar18[1] = local_18c;
              puVar18[2] = uVar12 + (int)local_18c;
              if (local_108 != local_104) {
                puVar16 = local_108;
                puVar19 = local_18c;
                do {
                  if (puVar19 != (undefined4 *)0x0) {
                    uVar3 = puVar16[1];
                    uVar5 = puVar16[2];
                    uVar9 = puVar16[3];
                    *puVar19 = *puVar16;
                    puVar19[1] = uVar3;
                    puVar19[2] = uVar5;
                    puVar19[3] = uVar9;
                    uVar3 = puVar16[5];
                    uVar5 = puVar16[6];
                    uVar9 = puVar16[7];
                    puVar19[4] = puVar16[4];
                    puVar19[5] = uVar3;
                    puVar19[6] = uVar5;
                    puVar19[7] = uVar9;
                    uVar3 = puVar16[9];
                    uVar5 = puVar16[10];
                    uVar9 = puVar16[0xb];
                    puVar19[8] = puVar16[8];
                    puVar19[9] = uVar3;
                    puVar19[10] = uVar5;
                    puVar19[0xb] = uVar9;
                    uVar3 = puVar16[0xd];
                    puVar19[0xc] = puVar16[0xc];
                    puVar19[0xd] = uVar3;
                  }
                  puVar16 = puVar16 + 0xe;
                  puVar19 = puVar19 + 0xe;
                } while (local_104 != puVar16);
                local_18c = local_18c +
                            ((((uint)((int)local_104 - (int)(local_108 + 0xe)) >> 3) * 0x16db6db7 &
                             0x1fffffff) + 1) * 0xe;
              }
              puVar18[1] = local_18c;
            }
            local_11c = local_11c + 3;
          }
          local_104 = local_108;
          if ((undefined4 *)(iVar20 + 1) == puVar7) goto LAB_00146b34;
        }
        iVar20 = iVar20 + 1;
        pfVar8 = (float *)*param_2;
      } while( true );
    }
    pfVar8 = (float *)*param_2;
    local_108 = (undefined4 *)0x0;
    local_104 = (undefined4 *)0x0;
    local_100 = (undefined4 *)0x0;
    puVar7 = (undefined4 *)((int)pfVar8 + ((int)local_148 - (int)local_150) + 1);
    if (0 < (int)puVar7) goto LAB_001469e2;
    goto LAB_001470c6;
  }
LAB_00146fd6:
  local_e8 = local_164;
  local_e4 = local_160;
  *param_1 = local_138;
  param_1[1] = local_134;
  local_a4 = local_164;
  local_a0 = local_160;
  param_1[2] = local_130;
  param_1[3] = local_fc;
  param_1[4] = uStack_f8;
  param_1[5] = uStack_f4;
  param_1[6] = uStack_f0;
  param_1[7] = local_ec;
  param_1[8] = local_164;
  param_1[9] = local_160;
  param_1[10] = uStack_e0;
  param_1[0xb] = local_dc;
  param_1[0xc] = uStack_d8;
  param_1[0xd] = uStack_d4;
  param_1[0xe] = uStack_d0;
  param_1[0xf] = local_cc;
  param_1[0x10] = uStack_c8;
  param_1[0x11] = local_12c;
  param_1[0x12] = local_128;
  param_1[0x13] = local_124;
  param_1[0x14] = local_120;
  param_1[0x15] = local_11c;
  param_1[0x16] = local_118;
  if (local_170 != (void *)0x0) {
    operator_delete(local_170);
  }
  return param_1;
LAB_00146b34:
  puVar18 = local_11c;
  if (local_108 != local_104) {
    if (local_11c == local_118) {
      FUN_00145fc0(&local_120,&local_108);
    }
    else {
      if (local_11c != (undefined4 *)0x0) {
        *local_11c = 0;
        local_11c[1] = 0;
        local_11c[2] = 0;
        uVar12 = (int)local_104 - (int)local_108;
        uVar10 = ((int)uVar12 >> 3) * -0x49249249;
        if (uVar10 == 0) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          if (0x4924924 < uVar10) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          puVar7 = operator_new(uVar12);
        }
        *puVar18 = puVar7;
        puVar18[1] = puVar7;
        puVar18[2] = uVar12 + (int)puVar7;
        if (local_108 != local_104) {
          puVar16 = local_108;
          puVar19 = puVar7;
          do {
            if (puVar19 != (undefined4 *)0x0) {
              uVar3 = puVar16[1];
              uVar5 = puVar16[2];
              uVar9 = puVar16[3];
              *puVar19 = *puVar16;
              puVar19[1] = uVar3;
              puVar19[2] = uVar5;
              puVar19[3] = uVar9;
              uVar3 = puVar16[5];
              uVar5 = puVar16[6];
              uVar9 = puVar16[7];
              puVar19[4] = puVar16[4];
              puVar19[5] = uVar3;
              puVar19[6] = uVar5;
              puVar19[7] = uVar9;
              uVar3 = puVar16[9];
              uVar5 = puVar16[10];
              uVar9 = puVar16[0xb];
              puVar19[8] = puVar16[8];
              puVar19[9] = uVar3;
              puVar19[10] = uVar5;
              puVar19[0xb] = uVar9;
              uVar3 = puVar16[0xd];
              puVar19[0xc] = puVar16[0xc];
              puVar19[0xd] = uVar3;
            }
            puVar16 = puVar16 + 0xe;
            puVar19 = puVar19 + 0xe;
          } while (local_104 != puVar16);
          puVar7 = puVar7 + ((((uint)((int)local_104 - (int)(local_108 + 0xe)) >> 3) * 0x16db6db7 &
                             0x1fffffff) + 1) * 0xe;
        }
        puVar18[1] = puVar7;
      }
      puVar7 = local_11c;
      local_11c = local_11c + 3;
    }
  }
  if (local_114 == local_110 && local_110 != local_10c) {
    if (local_110 != (float *)0x0) {
      *local_110 = local_150;
    }
    local_110 = local_110 + 1;
    if (local_110 == local_10c) goto LAB_001470a2;
  }
  else {
    pfVar8 = local_110;
    if (local_110 == local_10c) {
LAB_001470c6:
      FUN_001461e4(&local_114,local_114,&local_150,pfVar8,puVar7);
    }
    else {
      local_c4 = local_150;
      FUN_001461e4(&local_114,local_114,&local_c4,local_150,puVar7);
    }
    if (local_110 == local_10c) {
LAB_001470a2:
      FUN_0004f1b8(&local_114,&local_148);
      goto LAB_00146c2e;
    }
  }
  if (local_110 != (float *)0x0) {
    *local_110 = local_148;
  }
  local_110 = local_110 + 1;
LAB_00146c2e:
  uVar10 = 0;
  while (uVar10 < ((int)local_110 - (int)local_114 >> 2) - 1U) {
    uVar12 = uVar10 + 1;
    iVar20 = (int)param_2[3] + (int)local_114[uVar10] * 0x38;
    iVar17 = (int)param_2[3] + (int)local_114[uVar10 + 1] * 0x38;
    fVar23 = *(float *)(iVar20 + 0x14) - *(float *)(iVar17 + 0xc);
    fVar15 = *(float *)(iVar20 + 0x18) - *(float *)(iVar17 + 0x18);
    fVar23 = fVar23 * fVar23 + fVar15 * fVar15;
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar23 < 0.0) {
      sqrtf(fVar23);
    }
    uVar22 = in_fpscr & 0xfffffff | (uint)(fVar32 == SQRT(fVar23)) << 0x1e;
    in_fpscr = uVar22 | (uint)(SQRT(fVar23) <= fVar32) << 0x1d;
    uVar10 = uVar12;
    if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar22 >> 0x1e,0)) {
      fVar34 = *(float *)(iVar20 + 0x14) - local_180;
      fVar27 = *(float *)(iVar17 + 0x14) - local_180;
      fVar15 = *(float *)(iVar20 + 0x18) - fVar36;
      fVar26 = *(float *)(iVar17 + 0x18) - fVar36;
      fVar33 = fVar27 - fVar34;
      fVar35 = fVar26 - fVar15;
      fVar29 = fVar35 / fVar33;
      fVar23 = (float)FUN_001bde00(fVar29);
      uVar12 = in_fpscr & 0xfffffff | (uint)(fVar34 < fVar27) << 0x1f |
               (uint)(fVar34 == fVar27) << 0x1e;
      uVar22 = uVar12 | (uint)(NAN(fVar34) || NAN(fVar27)) << 0x1c;
      if (fVar23 < 0.0) {
        fVar11 = -NAN;
        fVar23 = fVar23 + 180.0;
      }
      else {
        fVar11 = 1.4013e-45;
      }
      bVar1 = (byte)(uVar12 >> 0x18);
      if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar22 >> 0x1c) & 1)) {
        fVar24 = floorf(fVar34);
        iVar17 = (int)fVar24;
        fVar24 = ceilf(fVar27);
        iVar20 = (int)fVar24;
        uVar12 = uVar22 & 0xfffffff | (uint)(fVar15 < fVar26) << 0x1f |
                 (uint)(fVar15 == fVar26) << 0x1e;
        in_fpscr = uVar12 | (uint)(NAN(fVar15) || NAN(fVar26)) << 0x1c;
        bVar1 = (byte)(uVar12 >> 0x18);
        if (!((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)))
        goto LAB_00146d30;
LAB_00146ed2:
        fVar24 = floorf(fVar15);
        fVar25 = ceilf(fVar26);
      }
      else {
        fVar24 = floorf(fVar27);
        iVar17 = (int)fVar24;
        fVar24 = ceilf(fVar34);
        iVar20 = (int)fVar24;
        uVar12 = uVar22 & 0xfffffff | (uint)(fVar15 < fVar26) << 0x1f |
                 (uint)(fVar15 == fVar26) << 0x1e;
        in_fpscr = uVar12 | (uint)(NAN(fVar15) || NAN(fVar26)) << 0x1c;
        bVar1 = (byte)(uVar12 >> 0x18);
        if (!(!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)))
        goto LAB_00146ed2;
LAB_00146d30:
        fVar24 = floorf(fVar26);
        fVar25 = ceilf(fVar15);
      }
      iVar13 = (int)fVar24;
      iVar20 = iVar20 - iVar17;
      iVar6 = iVar20 + 1;
      iVar4 = ((int)fVar25 - iVar13) + 1;
      if (iVar4 < iVar6) {
        if (0 < iVar6) {
          iVar4 = iVar17 + 1;
          do {
            dVar28 = (double)VectorSignedToFloat(iVar17,(byte)(in_fpscr >> 0x16) & 3);
            dVar28 = round((double)fVar15 + (dVar28 - (double)fVar34) * (double)fVar29);
            bVar21 = iVar17 == 0;
            if (-1 < iVar17) {
              bVar21 = iVar30 == iVar17;
            }
            if (!bVar21 && (-1 < iVar17 && iVar17 <= iVar30)) {
              iVar6 = (int)(longlong)dVar28;
              bVar21 = iVar6 == 0;
              if (-1 < iVar6) {
                bVar21 = iVar31 == iVar6;
              }
              if (!bVar21 && (-1 < iVar6 && iVar6 <= iVar31)) {
                local_c4 = (float)VectorSignedToFloat(iVar17,(byte)(in_fpscr >> 0x16) & 3);
                local_c0 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
                local_bc = 0.0;
                if (local_128 == local_124) {
                  FUN_001462c4(&local_12c,&local_c4);
                }
                else {
                  if (local_128 != (float *)0x0) {
                    *local_128 = local_c4;
                    local_128[1] = local_c0;
                    local_128[2] = 0.0;
                  }
                  local_128 = local_128 + 3;
                }
              }
            }
            iVar17 = iVar17 + 1;
          } while (iVar4 + iVar20 != iVar17);
        }
      }
      else if (0 < iVar4) {
        iVar20 = iVar13 + 1 + ((int)fVar25 - iVar13);
        do {
          while( true ) {
            dVar28 = (double)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
            dVar28 = round((dVar28 - (double)fVar15) / (double)fVar29 + (double)fVar34);
            iVar17 = (int)(longlong)dVar28;
            bVar21 = iVar17 == 0;
            if (-1 < iVar17) {
              bVar21 = iVar30 == iVar17;
            }
            if (!bVar21 && (-1 < iVar17 && iVar17 <= iVar30)) break;
LAB_00146d7e:
            iVar13 = iVar13 + 1;
            if (iVar20 == iVar13) goto LAB_00146dea;
          }
          bVar21 = iVar13 == 0;
          if (-1 < iVar13) {
            bVar21 = iVar31 == iVar13;
          }
          if (bVar21 || (-1 >= iVar13 || iVar31 < iVar13)) goto LAB_00146d7e;
          local_c4 = (float)VectorSignedToFloat(iVar17,(byte)(in_fpscr >> 0x16) & 3);
          local_c0 = (float)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
          local_bc = 0.0;
          if (local_128 == local_124) {
            FUN_001462c4(&local_12c,&local_c4);
            goto LAB_00146d7e;
          }
          if (local_128 != (float *)0x0) {
            *local_128 = local_c4;
            local_128[1] = local_c0;
            local_128[2] = 0.0;
          }
          iVar13 = iVar13 + 1;
          local_128 = local_128 + 3;
        } while (iVar20 != iVar13);
      }
LAB_00146dea:
      local_c0 = (fVar15 + fVar26) * 0.5 - (fVar34 + fVar27) * fVar29 * 0.5;
      local_c4 = fVar29;
      local_bc = (float)FUN_001bdde4(fVar23);
      local_b8 = (float)FUN_001bddc8(fVar23);
      fVar23 = fVar33 * fVar33 + fVar35 * fVar35;
      in_fpscr = in_fpscr & 0xfffffff;
      fVar29 = SQRT(fVar23);
      local_b4 = fVar34;
      local_b0 = fVar15;
      local_ac = fVar27;
      local_a8 = fVar26;
      if (fVar23 < 0.0) {
        sqrtf(fVar23);
      }
      local_a4 = fVar29;
      local_a0 = fVar11;
      if (local_134 == local_130) {
        FUN_00146368(&local_138,&local_c4);
      }
      else {
        if (local_134 != (float *)0x0) {
          *local_134 = local_c4;
          local_134[1] = local_c0;
          local_134[2] = local_bc;
          local_134[3] = local_b8;
          local_134[4] = local_b4;
          local_134[5] = local_b0;
          local_134[6] = local_ac;
          local_134[7] = local_a8;
          local_134[8] = fVar29;
          local_134[9] = fVar11;
        }
        local_134 = local_134 + 10;
      }
    }
  }
  if (local_108 != (undefined4 *)0x0) {
    operator_delete(local_108);
  }
  if (local_114 != (float *)0x0) {
    operator_delete(local_114);
  }
  local_170 = (void *)((int)local_170 + 0x78);
  if (local_170 == local_140) goto code_r0x00146fb2;
  goto LAB_001469b2;
code_r0x00146fb2:
  local_170 = local_144;
  goto LAB_00146fd6;
}

