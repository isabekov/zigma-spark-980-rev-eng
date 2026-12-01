// rea decompile_all
// name: FUN_000d0618
// address: 0xd0618
// body: available
// range: 0xd0618-0xd0975 inclusive
// range: 0xd0998-0xd0a65 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd0a62 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x000d070a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_000d0618(float *param_1)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  byte bVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  uint extraout_r2;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  uint in_fpscr;
  float fVar14;
  double in_d0;
  double dVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float *pfVar19;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float *local_60;
  float local_5c;
  float *local_58;
  float *local_54;
  float *local_50;
  float *local_4c;
  float *local_48;
  int local_44;
  
  iVar11 = 0;
  FUN_000cf2d0();
  local_58 = (float *)0x0;
  local_54 = (float *)0x0;
  local_50 = (float *)0x0;
  if ((int)param_1[0x466] < 1) {
    fVar12 = 0.0;
  }
  else {
    fVar12 = 0.0;
    pfVar6 = param_1 + 0x198;
    do {
      HintPreloadData(pfVar6);
      HintPreloadData(pfVar6 + 1);
      fVar18 = pfVar6[-2];
      fVar13 = pfVar6[-1];
      FUN_000a2ae0();
      fVar14 = SUB84(in_d0,0) / 2000.0 - 0.01;
      in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar14 < fVar18) << 0x1f |
                 (uint)(fVar14 == fVar18) << 0x1e | (uint)(fVar18 <= fVar14) << 0x1d;
      if ((int)in_fpscr < 0) {
        dVar15 = (double)VectorSignedToFloat(fVar13,(byte)(in_fpscr >> 0x16) & 3);
        in_d0 = (double)param_1[0x2d] - dVar15 * 0.017453;
        sincosf((float)in_d0,&local_6c,&local_70);
        fVar13 = param_1[0x2c] + local_6c * fVar18;
        pfVar19 = (float *)(param_1[0x2b] + local_70 * fVar18);
        if (*(char *)(param_1 + 0x840) == '\0') {
          param_1[(int)fVar12 * 2 + 0x56c] = (float)pfVar19;
          param_1[(int)fVar12 * 2 + 0x56d] = fVar13;
          local_48 = (float *)fVar13;
          local_4c = pfVar19;
          if (local_54 == local_50) {
            FUN_000cd7fc(&local_58,&local_4c);
          }
          else {
            if (local_54 != (float *)0x0) {
              *local_54 = (float)pfVar19;
              local_54[1] = fVar13;
            }
            local_54 = local_54 + 2;
          }
          fVar12 = (float)((int)fVar12 + 1);
        }
        else {
          fVar14 = fmodf((float)pfVar19,0.05);
          local_64 = fmodf(fVar13,0.05);
          local_68 = (float)pfVar19 - fVar14;
          local_64 = fVar13 - local_64;
          local_4c = (float *)0x0;
          local_48 = (float *)0x0;
          local_44 = 0;
          FUN_000cd644(local_68,(int)((ulonglong)in_d0 >> 0x20),0x3d4ccccd,param_1,&local_4c);
          iVar2 = (int)local_48 - (int)local_4c >> 3;
          if (iVar2 != 0) {
            pfVar7 = local_4c + 0xe;
            iVar5 = 0;
            do {
              HintPreloadData(pfVar7);
              fVar18 = pfVar7[-0xe];
              fVar14 = pfVar7[-0xd];
              if ((float *)param_1[0x13] != (float *)0x0) {
                pfVar8 = param_1 + 0x12;
                pfVar10 = (float *)param_1[0x13];
                do {
                  while( true ) {
                    fVar16 = pfVar10[4];
                    uVar9 = in_fpscr & 0xfffffff;
                    in_fpscr = uVar9 | (uint)(fVar16 < fVar18) << 0x1f |
                               (uint)(fVar16 == fVar18) << 0x1e | (uint)(fVar18 <= fVar16) << 0x1d;
                    if (-1 < (int)in_fpscr) break;
LAB_000d0932:
                    pfVar10 = (float *)pfVar10[3];
                    if (pfVar10 == (float *)0x0) goto LAB_000d0766;
                  }
                  fVar16 = pfVar10[5];
                  in_fpscr = uVar9 | (uint)(fVar16 < fVar14) << 0x1f |
                             (uint)(fVar16 == fVar14) << 0x1e | (uint)(fVar14 <= fVar16) << 0x1d;
                  if ((int)in_fpscr < 0) goto LAB_000d0932;
                  pfVar3 = pfVar10 + 2;
                  pfVar8 = pfVar10;
                  pfVar10 = (float *)*pfVar3;
                } while ((float *)*pfVar3 != (float *)0x0);
LAB_000d0766:
                if (pfVar8 != param_1 + 0x12) {
                  fVar16 = pfVar8[4];
                  uVar9 = in_fpscr & 0xfffffff;
                  uVar1 = uVar9 | (uint)(fVar16 < fVar18) << 0x1f | (uint)(fVar16 == fVar18) << 0x1e
                  ;
                  in_fpscr = uVar1 | (uint)(NAN(fVar16) || NAN(fVar18)) << 0x1c;
                  bVar4 = (byte)(uVar1 >> 0x18);
                  if ((bool)(bVar4 >> 6 & 1) || bVar4 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                    fVar18 = pfVar8[5];
                    uVar1 = uVar9 | (uint)(fVar18 < fVar14) << 0x1f |
                            (uint)(fVar18 == fVar14) << 0x1e;
                    in_fpscr = uVar1 | (uint)(NAN(fVar18) || NAN(fVar14)) << 0x1c;
                    bVar4 = (byte)(uVar1 >> 0x18);
                    if ((bool)(bVar4 >> 6 & 1) || bVar4 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                      fVar14 = pfVar8[6];
                      uVar9 = uVar9 | (uint)(fVar14 < 0.0) << 0x1f | (uint)(fVar14 == 0.0) << 0x1e;
                      in_fpscr = uVar9 | (uint)NAN(fVar14) << 0x1c;
                      bVar4 = (byte)(uVar9 >> 0x18);
                      if (!(bool)(bVar4 >> 6 & 1) && bVar4 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                        param_1[(int)fVar12 * 2 + 0x56c] = (float)pfVar19;
                        param_1[(int)fVar12 * 2 + 0x56d] = fVar13;
                        local_60 = pfVar19;
                        local_5c = fVar13;
                        if (local_54 == local_50) {
                          FUN_000cd7fc(&local_58,&local_60);
                        }
                        else {
                          if (local_54 != (float *)0x0) {
                            *local_54 = (float)pfVar19;
                            local_54[1] = fVar13;
                          }
                          local_54 = local_54 + 2;
                        }
                        fVar12 = (float)((int)fVar12 + 1);
                        break;
                      }
                    }
                  }
                }
              }
              iVar5 = iVar5 + 1;
              pfVar7 = pfVar7 + 2;
            } while (iVar5 != iVar2);
          }
          if (local_4c != (float *)0x0) {
            operator_delete(local_4c);
          }
        }
      }
      iVar11 = iVar11 + 1;
      pfVar6 = pfVar6 + 2;
    } while (iVar11 < (int)param_1[0x466]);
  }
  fVar13 = param_1[0x56a];
  fVar17 = *param_1;
  fVar16 = (param_1[0x858] - param_1[(int)fVar13 * 2 + 0x467]) *
           (param_1[0x858] - param_1[(int)fVar13 * 2 + 0x467]) +
           (param_1[0x857] - param_1[(int)fVar13 * 2 + 0x466]) *
           (param_1[0x857] - param_1[(int)fVar13 * 2 + 0x466]);
  fVar14 = tanhf(param_1[0x855] * 4.0);
  fVar18 = param_1[0x467];
  uVar9 = extraout_r2;
  if (fVar16 <= 0.5) {
    uVar9 = 0xcccd;
    param_1[5] = 1.0;
  }
  if (fVar16 <= 0.5) {
    param_1[0xb] = (float)(uVar9 & 0xffff | 0x3dcc0000);
  }
  if (*(char *)(param_1 + 0x851) == '\0') {
    param_1[0xc] = fVar17 * fVar14 * fVar18 * 0.5;
    if (((float)((int)fVar13 + -1) != param_1[0x84a]) || (1.0 < fVar16)) {
      fVar13 = tanhf(param_1[0x856] / 10.0);
      fVar13 = (0.95 - fVar13) * 0.25 * fVar18 * 0.5;
      param_1[7] = fVar13;
      param_1[6] = (1.0 - fVar13) - param_1[8];
      goto LAB_000d089e;
    }
  }
  else {
    param_1[0xc] = 0.3;
    if (((float)((int)fVar13 + -1) != param_1[0x84a]) || (1.0 < fVar16)) {
      param_1[7] = 0.4;
      param_1[8] = 0.05;
      param_1[6] = 0.55;
      goto LAB_000d089e;
    }
  }
  param_1[7] = 0.1;
  param_1[0xc] = 0.25;
  param_1[6] = 0.9 - param_1[8];
LAB_000d089e:
  local_4c = (float *)0x0;
  local_48 = (float *)0x0;
  uVar9 = (int)local_54 - (int)local_58;
  local_44 = 0;
  pfVar6 = (float *)0x0;
  if ((int)uVar9 >> 3 != 0) {
    if (0x1fffffff < (uint)((int)uVar9 >> 3)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pfVar6 = operator_new(uVar9);
  }
  local_44 = (int)pfVar6 + uVar9;
  local_48 = pfVar6;
  if (local_58 != local_54) {
    pfVar19 = pfVar6;
    pfVar7 = local_58;
    do {
      if (pfVar19 != (float *)0x0) {
        fVar13 = pfVar7[1];
        *pfVar19 = *pfVar7;
        pfVar19[1] = fVar13;
      }
      pfVar7 = pfVar7 + 2;
      pfVar19 = pfVar19 + 2;
    } while (pfVar7 != local_54);
    local_48 = (float *)((int)pfVar6 + ((int)pfVar7 - (int)(local_58 + 2) & 0xfffffff8U) + 8);
  }
  local_4c = pfVar6;
  FUN_000d0104(param_1,&local_4c);
  if (local_4c != (float *)0x0) {
    operator_delete(local_4c);
  }
  FUN_000cc424(&DAT_0048fcfc,param_1 + 0x841);
  param_1[0x849] = fVar12;
  if (local_58 != (float *)0x0) {
    operator_delete(local_58);
  }
  return;
}

