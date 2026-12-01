// rea decompile_all
// name: FUN_00037f78
// address: 0x37f78
// body: available
// range: 0x37f78-0x38389 inclusive
// range: 0x38398-0x385cd inclusive
// range: 0x385d8-0x385db inclusive
// range: 0x385f2-0x385ff inclusive
// range: 0x3860a-0x3860d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x385d8 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3860a to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00037f78(undefined4 *param_1,int param_2,int param_3)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;
  void *pvVar9;
  short *psVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 uVar17;
  short *psVar18;
  undefined4 *puVar19;
  int iVar20;
  uint uVar21;
  short *psVar22;
  short *psVar23;
  short *psVar24;
  short *psVar25;
  float *pfVar26;
  int iVar27;
  int iVar28;
  uint in_fpscr;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float *in_stack_ffffff08;
  short *local_b0;
  short *local_ac;
  undefined4 local_a8;
  undefined4 *local_a4;
  int local_a0;
  undefined4 *local_9c;
  undefined4 *local_98;
  undefined4 *local_94;
  int local_8c [5];
  short local_78 [16];
  float local_58 [9];
  
  if (param_3 == 0) {
    printf("\t\tmodified A*");
  }
  else {
    printf("\t\tstandard A*");
  }
  if ((-1 < *(short *)(param_1 + 1)) && (-1 < *(short *)((int)param_1 + 6))) {
    iVar8 = *(int *)*param_1;
    if ((*(short *)(param_1 + 1) < iVar8) &&
       ((((iVar20 = ((int *)*param_1)[1], *(short *)((int)param_1 + 6) < iVar20 &&
          (-1 < *(short *)(param_1 + 2))) && (-1 < *(short *)((int)param_1 + 10))) &&
        ((*(short *)(param_1 + 2) < iVar8 && (*(short *)((int)param_1 + 10) < iVar20)))))) {
      uVar21 = iVar20 * iVar8;
      local_58[0] = (float)((uint)local_58[0] & 0xffffff00);
      FUN_00035f94(local_8c,uVar21);
      if (0x3fffffff < uVar21) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      pvVar9 = operator_new(uVar21 * 4);
      local_9c = (undefined4 *)0x0;
      local_98 = (undefined4 *)0x0;
      local_94 = (undefined4 *)0x0;
      local_58[0] = 0.0;
      local_58[1] = 0.0;
      local_58[2] = 0.0;
      local_58[3] = 0.0;
      local_58[4] = 0.0;
      local_58[5] = 0.0;
      psVar10 = (short *)FUN_00033c58(param_1 + 8,local_58);
      sVar2 = *(short *)((int)param_1 + 6);
      sVar3 = *(short *)(param_1 + 1);
      psVar10[1] = sVar2;
      sVar4 = *(short *)((int)param_1 + 6);
      *psVar10 = sVar3;
      sVar5 = *(short *)(param_1 + 1);
      psVar10[3] = sVar4;
      sVar4 = *(short *)((int)param_1 + 10);
      psVar10[2] = sVar5;
      sVar5 = *(short *)(param_1 + 2);
      iVar20 = (int)sVar2 - (int)sVar4;
      psVar10[6] = 0;
      psVar10[7] = 0;
      psVar10[8] = 0;
      psVar10[9] = 0;
      iVar16 = (int)sVar3 - (int)sVar5;
      fVar29 = (float)VectorUnsignedToFloat
                                (iVar16 * iVar16 + iVar20 * iVar20,(byte)(in_fpscr >> 0x16) & 3);
      in_fpscr = in_fpscr & 0xfffffff;
      local_b0 = psVar10;
      if (fVar29 < 0.0) {
        sqrtf(fVar29);
      }
      *(float *)(psVar10 + 10) = SQRT(fVar29) + 0.0;
      FUN_00037e1c(&local_9c,&local_b0);
      param_1[0xb] = 0;
      while (local_9c != local_98) {
        while( true ) {
          local_b0 = (short *)*local_9c;
          if (7 < (int)local_98 - (int)local_9c) {
            uVar17 = local_98[-1];
            local_98[-1] = *local_9c;
            in_stack_ffffff08 = (float *)((uint)in_stack_ffffff08 & 0xffffff00);
            FUN_00037ea4(local_9c,0,(int)(local_98 + -1) - (int)local_9c >> 2,uVar17,
                         in_stack_ffffff08);
          }
          psVar10 = local_b0;
          local_98 = local_98 + -1;
          uVar12 = iVar8 * local_b0[1] + (int)*local_b0;
          uVar11 = 1 << (uVar12 & 0x1f);
          uVar21 = *(uint *)(local_8c[0] + (uVar12 >> 5) * 4);
          if ((uVar11 & uVar21) == 0) break;
          local_b0 = (short *)0x0;
          *(undefined4 *)(psVar10 + 0xc) = param_1[10];
          param_1[10] = psVar10;
          if (local_9c == local_98) goto LAB_00038128;
        }
        uVar17 = *(undefined4 *)(local_b0 + 2);
        iVar20 = param_1[0xb];
        *(uint *)(local_8c[0] + (uVar12 >> 5) * 4) = uVar21 | uVar11;
        sVar2 = *(short *)(param_1 + 2);
        *(undefined4 *)((int)pvVar9 + uVar12 * 4) = uVar17;
        sVar3 = *local_b0;
        param_1[0xb] = iVar20 + 1;
        if ((sVar3 == sVar2) && (local_b0[1] == *(short *)((int)param_1 + 10))) goto LAB_000384ec;
        puVar19 = param_1 + 3;
        iVar16 = 0;
        psVar22 = local_b0 + 2;
        in_stack_ffffff08 = local_58;
        iVar20 = FUN_0002f938(*param_1,local_b0,puVar19,local_78,local_58,0,0,0);
        if (0 < iVar20) {
          psVar25 = local_78;
          pfVar26 = local_58;
          do {
            uVar21 = iVar8 * psVar25[1] + (int)local_78[iVar16 * 2];
            if ((1 << (uVar21 & 0x1f) & *(uint *)(local_8c[0] + (uVar21 >> 5) * 4)) == 0) {
              psVar23 = (short *)param_1[10];
              if (psVar23 == (short *)0x0) {
                puVar15 = operator_new(8);
                if (0x4924924 < (uint)param_1[8]) {
                    /* WARNING: Subroutine does not return */
                  __cxa_throw_bad_array_new_length();
                }
                psVar23 = operator_new__(param_1[8] * 0x1c);
                uVar21 = param_1[8];
                uVar17 = param_1[9];
                param_1[9] = puVar15;
                *puVar15 = psVar23;
                puVar15[1] = uVar17;
                if (1 < uVar21) {
                  iVar28 = 0;
                  psVar24 = (short *)param_1[10];
                  psVar18 = psVar23;
                  while( true ) {
                    iVar28 = iVar28 + 1;
                    *(short **)(psVar18 + 0xc) = psVar24;
                    if (uVar21 - 1 == iVar28) break;
                    psVar24 = psVar18;
                    psVar18 = psVar18 + 0xe;
                  }
                  psVar24 = psVar23 + uVar21 * 0xe + -0x1c;
                  psVar23 = psVar23 + uVar21 * 0xe + -0xe;
                  param_1[10] = psVar24;
                }
              }
              else {
                param_1[10] = *(undefined4 *)(psVar23 + 0xc);
              }
              *psVar23 = 0;
              psVar23[1] = 0;
              psVar23[2] = 0;
              psVar23[3] = 0;
              *(undefined1 *)(psVar23 + 4) = 0;
              *(undefined1 *)((int)psVar23 + 9) = 0;
              sVar2 = local_78[iVar16 * 2];
              iVar28 = (int)sVar2;
              psVar23[6] = 0;
              psVar23[7] = 0;
              *psVar23 = sVar2;
              sVar2 = psVar25[1];
              iVar27 = (int)sVar2;
              psVar23[0xc] = 0;
              psVar23[0xd] = 0;
              psVar23[8] = 0;
              psVar23[9] = 0;
              psVar23[10] = 0;
              psVar23[0xb] = 0;
              psVar23[1] = sVar2;
              local_ac = psVar23;
              if (param_3 == 0) {
                fVar29 = (float)FUN_00033ea0(*param_1,psVar23,puVar19);
                fVar29 = fVar29 + *(float *)(local_b0 + 8);
                *(undefined4 *)(psVar23 + 2) = *(undefined4 *)local_b0;
                *(float *)(psVar23 + 8) = fVar29;
              }
              else {
                fVar29 = *(float *)(local_b0 + 8);
                uVar17 = *(undefined4 *)local_b0;
                *(float *)(psVar23 + 8) = fVar29;
                *(undefined4 *)(psVar23 + 2) = uVar17;
              }
              iVar13 = (int)psVar10[2] - (int)local_78[iVar16 * 2];
              if (param_2 < iVar13 * iVar13 +
                            ((int)psVar10[3] - (int)psVar25[1]) *
                            ((int)psVar10[3] - (int)psVar25[1])) {
                fVar32 = *pfVar26;
              }
              else {
                local_a8 = *param_1;
                local_a0 = 0;
                local_a4 = puVar19;
                iVar28 = FUN_00036234(*(undefined4 *)psVar22,*(undefined4 *)psVar25,&local_a8);
                if ((iVar28 == 0) || (iVar28 = local_a0 + 0x8000 >> 0x10, 0xfe < iVar28)) {
                  fVar29 = *(float *)(local_ac + 8);
                  iVar28 = (int)*local_ac;
                  iVar27 = (int)local_ac[1];
                  psVar23 = local_ac;
                  fVar32 = *pfVar26;
                }
                else {
                  iVar14 = (int)psVar10[3];
                  iVar13 = (int)psVar10[2];
                  iVar27 = iVar13 - local_78[iVar16 * 2];
                  fVar29 = (float)VectorUnsignedToFloat
                                            (iVar27 * iVar27 +
                                             (iVar14 - psVar25[1]) * (iVar14 - psVar25[1]),
                                             (byte)(in_fpscr >> 0x16) & 3);
                  in_fpscr = in_fpscr & 0xfffffff;
                  if (fVar29 < 0.0) {
                    sqrtf(fVar29);
                    iVar13 = (int)psVar10[2];
                    iVar14 = (int)psVar10[3];
                  }
                  fVar31 = (float)VectorSignedToFloat(iVar28,(byte)(in_fpscr >> 0x16) & 3);
                  fVar30 = *pfVar26 + *(float *)(local_b0 + 6);
                  fVar32 = (float)VectorSignedToFloat((uint)*(byte *)(*(int *)*param_1 * iVar14 +
                                                                      ((int *)*param_1)[2] + iVar13)
                                                      ,(byte)(in_fpscr >> 0x16) & 3);
                  fVar32 = (fVar31 + SQRT(fVar29)) - fVar32;
                  uVar21 = in_fpscr & 0xfffffff | (uint)(fVar32 == fVar30) << 0x1e;
                  in_fpscr = uVar21 | (uint)(fVar30 <= fVar32) << 0x1d;
                  psVar23 = local_ac;
                  if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar21 >> 0x1e,0)) {
                    iVar28 = (int)*local_ac;
                    iVar27 = (int)local_ac[1];
                    *(float *)(local_ac + 8) = *(float *)(local_ac + 8) - *(float *)(local_b0 + 6);
                    *pfVar26 = fVar32;
                    local_ac[2] = (short)iVar13;
                    fVar29 = *(float *)(local_ac + 8);
                    local_ac[3] = (short)iVar14;
                  }
                  else {
                    fVar29 = *(float *)(local_ac + 8);
                    iVar28 = (int)*local_ac;
                    iVar27 = (int)local_ac[1];
                    fVar32 = *pfVar26;
                  }
                }
              }
              sVar2 = *(short *)(param_1 + 2);
              iVar27 = iVar27 - *(short *)((int)param_1 + 10);
              *(float *)(psVar23 + 8) = fVar32 + fVar29;
              fVar30 = (float)VectorUnsignedToFloat
                                        ((iVar28 - sVar2) * (iVar28 - sVar2) + iVar27 * iVar27,
                                         (byte)(in_fpscr >> 0x16) & 3);
              in_fpscr = in_fpscr & 0xfffffff;
              if (0.0 <= fVar30) {
                psVar24 = psVar23;
              }
              else {
                sqrtf(fVar30);
                psVar24 = local_ac;
              }
              *(float *)(psVar23 + 10) = fVar32 + fVar29 + SQRT(fVar30);
              *(float *)(psVar24 + 6) = *pfVar26;
              if (local_98 == local_94) {
                FUN_00037da0(&local_9c,&local_ac);
                psVar24 = (short *)local_98[-1];
              }
              else {
                if (local_98 == (undefined4 *)0x0) {
                  psVar24 = psRam00000000;
                }
                else {
                  *local_98 = psVar24;
                }
                local_98 = local_98 + 1;
              }
              iVar27 = (int)local_98 - (int)local_9c >> 2;
              iVar28 = iVar27 + -1;
              if (iVar28 < 1) {
LAB_000382ee:
                puVar15 = local_9c + iVar28;
              }
              else {
                fVar29 = *(float *)(psVar24 + 10);
                iVar27 = (iVar27 + -2) / 2;
                in_fpscr = in_fpscr & 0xfffffff;
                if (*(float *)(local_9c[iVar27] + 0x14) <= fVar29) goto LAB_000382ee;
                local_9c[iVar28] = local_9c[iVar27];
                while (puVar15 = local_9c + iVar27, 0 < iVar27) {
                  iVar28 = iVar27 + -1 >> 1;
                  if (*(float *)(local_9c[iVar28] + 0x14) <= fVar29) break;
                  local_9c[iVar27] = local_9c[iVar28];
                  iVar27 = iVar28;
                }
              }
              *puVar15 = psVar24;
            }
            iVar16 = iVar16 + 1;
            psVar25 = psVar25 + 2;
            pfVar26 = pfVar26 + 1;
          } while (iVar20 != iVar16);
        }
        psVar10 = local_b0;
        local_b0 = (short *)0x0;
        *(undefined4 *)(psVar10 + 0xc) = param_1[10];
        param_1[10] = psVar10;
      }
LAB_00038128:
      uVar17 = 0;
      if (local_b0 != (short *)0x0) {
LAB_000384ec:
        puVar19 = (undefined4 *)param_1[4];
        fVar29 = *(float *)(local_b0 + 8);
        local_a8 = *(undefined4 *)local_b0;
        param_1[5] = puVar19;
        param_1[7] = (uint)(0.0 < fVar29) * (int)fVar29;
        if (puVar19 == (undefined4 *)param_1[6]) {
          FUN_00034198(param_1 + 4,&local_a8);
          puVar19 = (undefined4 *)param_1[5];
        }
        else {
          if (puVar19 != (undefined4 *)0x0) {
            *puVar19 = local_a8;
          }
          puVar19 = puVar19 + 1;
          param_1[5] = puVar19;
        }
        iVar16 = (int)local_a8._2_2_;
        iVar20 = (int)(short)local_a8;
        iVar28 = (int)*(short *)(param_1 + 1);
        while ((iVar20 != iVar28 || (*(short *)((int)param_1 + 6) != iVar16))) {
          iVar20 = iVar8 * iVar16 + iVar20;
          puVar15 = (undefined4 *)((int)pvVar9 + iVar20 * 4);
          local_a8._0_2_ = *(short *)((int)pvVar9 + iVar20 * 4);
          uVar17 = *puVar15;
          local_a8._2_2_ = *(short *)((int)puVar15 + 2);
          local_a8 = uVar17;
          if ((undefined4 *)param_1[6] == puVar19) {
            FUN_00034198(param_1 + 4,&local_a8);
            iVar16 = (int)local_a8._2_2_;
            iVar20 = (int)(short)local_a8;
            iVar28 = (int)*(short *)(param_1 + 1);
            puVar19 = (undefined4 *)param_1[5];
          }
          else {
            if (puVar19 != (undefined4 *)0x0) {
              *puVar19 = uVar17;
              local_a8._2_2_ = (short)((uint)uVar17 >> 0x10);
              local_a8._0_2_ = (short)uVar17;
              iVar28 = (int)*(short *)(param_1 + 1);
            }
            iVar16 = (int)local_a8._2_2_;
            iVar20 = (int)(short)local_a8;
            puVar19 = puVar19 + 1;
            param_1[5] = puVar19;
          }
        }
        puVar15 = (undefined4 *)param_1[4];
        if ((puVar15 != puVar19) && (puVar15 < puVar19 + -1)) {
          puVar19 = puVar19 + -2;
          do {
            uVar6 = *(undefined2 *)puVar15;
            uVar7 = *(undefined2 *)((int)puVar15 + 2);
            *(undefined2 *)puVar15 = *(undefined2 *)(puVar19 + 1);
            *(undefined2 *)((int)puVar15 + 2) = *(undefined2 *)((int)puVar19 + 6);
            *(undefined2 *)(puVar19 + 1) = uVar6;
            *(undefined2 *)((int)puVar19 + 6) = uVar7;
            bVar1 = puVar15 + 1 < puVar19;
            puVar19 = puVar19 + -1;
            puVar15 = puVar15 + 1;
          } while (bVar1);
        }
        uVar17 = 1;
      }
      if (local_9c != (undefined4 *)0x0) {
        operator_delete(local_9c);
      }
      if (pvVar9 != (void *)0x0) {
        operator_delete(pvVar9);
      }
      FUN_00035f88(local_8c);
      return uVar17;
    }
  }
  return 0;
}

