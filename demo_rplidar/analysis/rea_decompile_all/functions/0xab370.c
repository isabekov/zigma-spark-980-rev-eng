// rea decompile_all
// name: FUN_000ab370
// address: 0xab370
// body: available
// range: 0xab370-0xab7b1 inclusive
// range: 0xab7f4-0xab839 inclusive
// range: 0xab850-0xab853 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xab850 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x000ab554 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_000ab370(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  ostream *poVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  float *pfVar12;
  double **ppdVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  uint in_fpscr;
  float fVar17;
  float fVar18;
  double *pdVar19;
  double *pdVar20;
  int local_80;
  double *local_74;
  undefined4 local_70;
  double *local_6c;
  float local_68;
  double *local_64;
  double *local_60;
  double *local_5c;
  undefined8 local_58;
  double local_50;
  
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f6bc);
  iVar4 = DAT_0048f6f8;
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  if ((DAT_0048f6f8 == DAT_0048f6f4) || ((DAT_0048f6dc - 2U & 0xfffffffd) != 0)) {
    ppdVar13 = &local_74;
    FUN_0024f8a8(ppdVar13,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc",0x199);
    poVar6 = (ostream *)FUN_0024ffcc(ppdVar13);
    std::__ostream_insert<char,std::char_traits<char>>(poVar6,"glwlop error:no trap loop",0x19);
  }
  else {
    if (DAT_0048f6dc != 2) {
      iVar5 = *(int *)(DAT_0048f6f8 + -0x18);
      local_64 = (double *)0x0;
      local_80 = iVar5;
      local_60 = local_64;
      local_5c = local_64;
      if (iVar5 < 0) {
        iVar7 = *(int *)(DAT_0048f6f8 + -0xc);
        iVar16 = *(int *)(DAT_0048f6f8 + -8);
        iVar14 = iVar16 - iVar7 >> 2;
        if (iVar5 < iVar14) goto LAB_000ab482;
      }
      else {
        iVar7 = *(int *)(DAT_0048f6f8 + -0xc);
        iVar14 = 0;
        do {
          if (*(int *)(param_3 + 8) != 0) {
            iVar9 = *(int *)(iVar7 + iVar14 * 4);
            iVar8 = *(int *)(param_3 + 8);
            iVar16 = param_3 + 4;
            do {
              if (*(int *)(iVar8 + 0x10) < iVar9) {
                iVar11 = *(int *)(iVar8 + 0xc);
              }
              else {
                iVar11 = *(int *)(iVar8 + 8);
                iVar16 = iVar8;
              }
              iVar8 = iVar11;
            } while (iVar11 != 0);
            if ((iVar16 != param_3 + 4) && (*(int *)(iVar16 + 0x10) <= iVar9)) {
              if (local_60 == local_5c) {
                FUN_000a98ec(&local_64,iVar16 + 0x14,iVar16 + 0x18);
                iVar7 = *(int *)(iVar4 + -0xc);
                local_80 = *(int *)(iVar4 + -0x18);
              }
              else {
                fVar18 = *(float *)(iVar16 + 0x18);
                if (local_60 != (double *)0x0) {
                  *local_60 = (double)*(float *)(iVar16 + 0x14);
                  local_60[1] = (double)fVar18;
                }
                local_60 = local_60 + 2;
              }
            }
          }
          iVar14 = iVar14 + 1;
        } while (iVar14 <= local_80);
        iVar16 = *(int *)(iVar4 + -8);
        if (local_80 < iVar16 - iVar7 >> 2) {
LAB_000ab482:
          iVar14 = local_80 << 2;
          do {
            if (*(int *)(param_3 + 8) != 0) {
              iVar8 = param_3 + 4;
              iVar9 = *(int *)(param_3 + 8);
              do {
                if (*(int *)(iVar9 + 0x10) < *(int *)(iVar7 + iVar14)) {
                  iVar11 = *(int *)(iVar9 + 0xc);
                }
                else {
                  iVar11 = *(int *)(iVar9 + 8);
                  iVar8 = iVar9;
                }
                iVar9 = iVar11;
              } while (iVar11 != 0);
              if ((iVar8 != param_3 + 4) && (*(int *)(iVar8 + 0x10) <= *(int *)(iVar7 + iVar14))) {
                pdVar20 = *(double **)(iVar8 + 0x14);
                uVar15 = *(undefined4 *)(iVar8 + 0x18);
                fVar18 = (*(float *)(iVar8 + 0x1c) - 1.5707964) + 3.1415927;
                uVar1 = in_fpscr & 0xfffffff;
                uVar2 = uVar1 | (uint)(fVar18 < 6.2831855) << 0x1f |
                        (uint)(fVar18 == 6.2831855) << 0x1e;
                in_fpscr = uVar2 | (uint)NAN(fVar18) << 0x1c;
                bVar3 = (byte)(uVar2 >> 0x18);
                if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                  in_fpscr = uVar1 | (uint)(fVar18 < 0.0) << 0x1f | (uint)(fVar18 == 0.0) << 0x1e |
                             (uint)(0.0 <= fVar18) << 0x1d;
                  if ((int)in_fpscr < 0) {
                    floorf(-fVar18 / 6.2831855);
                  }
                }
                else {
                  floorf(fVar18 / 6.2831855);
                }
                local_74 = pdVar20;
                local_70 = uVar15;
                fVar18 = (float)FUN_000a2ae0();
                FUN_001fbd2c(fVar18 / 2000.0,&local_74,&local_6c);
                local_58 = (double)(float)local_6c;
                local_50 = (double)local_68;
                iVar7 = FUN_001fb638(SUB84(local_58,0),param_2,SUB84(local_50,0),local_64,
                                     (int)local_60 - (int)local_64 >> 4);
                if (iVar7 == 0) {
                  local_58 = (double)(float)local_6c;
                  local_50 = (double)local_68;
                  fVar18 = (float)FUN_001fb938(&local_58,&local_64);
                  fVar17 = (float)FUN_000a2ae0();
                  fVar17 = (fVar17 / 2000.0 + fVar17 / 2000.0) / 3.0;
                  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar18 < fVar17) << 0x1f |
                          (uint)(fVar18 == fVar17) << 0x1e;
                  in_fpscr = uVar1 | (uint)(NAN(fVar18) || NAN(fVar17)) << 0x1c;
                  bVar3 = (byte)(uVar1 >> 0x18);
                  if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
                  goto LAB_000ab578;
                }
                iVar7 = *(int *)(iVar4 + -0xc);
                iVar16 = *(int *)(iVar4 + -8);
              }
            }
            local_80 = local_80 + 1;
            iVar14 = iVar14 + 4;
          } while (local_80 < iVar16 - iVar7 >> 2);
        }
        local_80 = iVar5;
LAB_000ab578:
        if (local_64 != (double *)0x0) {
          operator_delete(local_64);
        }
        iVar7 = *(int *)(iVar4 + -0xc);
        iVar14 = *(int *)(iVar4 + -8) - iVar7 >> 2;
      }
LAB_000ab58e:
      if (iVar14 - local_80 < 0x65) {
        iVar5 = local_80 + (iVar14 - local_80);
      }
      else {
        iVar5 = local_80 + 100;
      }
      if (local_80 < iVar5) {
        iVar16 = local_80 << 2;
        iVar14 = local_80;
        do {
          if (*(int *)(param_3 + 8) != 0) {
            iVar8 = param_3 + 4;
            iVar9 = *(int *)(param_3 + 8);
            do {
              if (*(int *)(iVar9 + 0x10) < *(int *)(iVar7 + iVar16)) {
                iVar11 = *(int *)(iVar9 + 0xc);
              }
              else {
                iVar11 = *(int *)(iVar9 + 8);
                iVar8 = iVar9;
              }
              iVar9 = iVar11;
            } while (iVar11 != 0);
            if ((iVar8 != param_3 + 4) && (*(int *)(iVar8 + 0x10) <= *(int *)(iVar7 + iVar16))) {
              pdVar19 = *(double **)(iVar8 + 0x14);
              pdVar20 = *(double **)(iVar8 + 0x18);
              fVar18 = (*(float *)(iVar8 + 0x1c) - 1.5707964) + 3.1415927;
              uVar1 = in_fpscr & 0xfffffff;
              uVar2 = uVar1 | (uint)(fVar18 < 6.2831855) << 0x1f |
                      (uint)(fVar18 == 6.2831855) << 0x1e;
              in_fpscr = uVar2 | (uint)NAN(fVar18) << 0x1c;
              bVar3 = (byte)(uVar2 >> 0x18);
              if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                in_fpscr = uVar1 | (uint)(fVar18 < 0.0) << 0x1f | (uint)(fVar18 == 0.0) << 0x1e |
                           (uint)(0.0 <= fVar18) << 0x1d;
                if ((int)in_fpscr < 0) {
                  floorf(-fVar18 / 6.2831855);
                }
              }
              else {
                floorf(fVar18 / 6.2831855);
              }
              local_64 = pdVar19;
              local_60 = pdVar20;
              fVar18 = (float)FUN_000a2ae0();
              FUN_001fbd2c(fVar18 / 2000.0,&local_64,&local_58);
              pfVar12 = *(float **)(param_4 + 4);
              pfVar10 = *(float **)(param_4 + 8);
              local_6c = (double *)-local_58._4_4_;
              if (pfVar12 == pfVar10) {
                FUN_000347ac(param_4,&local_6c);
                pfVar12 = *(float **)(param_4 + 4);
                if (pfVar12 != *(float **)(param_4 + 8)) goto LAB_000ab664;
              }
              else {
                if (pfVar12 != (float *)0x0) {
                  *pfVar12 = (float)local_6c;
                }
                pfVar12 = pfVar12 + 1;
                *(float **)(param_4 + 4) = pfVar12;
                if (pfVar12 != pfVar10) {
LAB_000ab664:
                  if (pfVar12 != (float *)0x0) {
                    *pfVar12 = (float)local_58;
                  }
                  *(float **)(param_4 + 4) = pfVar12 + 1;
                  goto joined_r0x000ab674;
                }
              }
              FUN_000347ac(param_4,&local_58);
            }
          }
joined_r0x000ab674:
          if (iVar14 + 1 == iVar5) break;
          iVar16 = iVar16 + 4;
          iVar14 = iVar14 + 1;
          iVar7 = *(int *)(iVar4 + -0xc);
        } while( true );
      }
      FUN_0024f8a8(&local_58,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc",0x1d5
                  );
      poVar6 = (ostream *)FUN_0024ffcc(&local_58);
      std::__ostream_insert<char,std::char_traits<char>>(poVar6,"glwlop:get last obs :",0x15);
      poVar6 = (ostream *)
               std::ostream::operator<<(poVar6,*(int *)(*(int *)(iVar4 + -0xc) + local_80 * 4));
      std::__ostream_insert<char,std::char_traits<char>>(poVar6,"->",2);
      std::ostream::operator<<(poVar6,*(int *)(*(int *)(iVar4 + -0xc) + (iVar5 + -1) * 4));
      FUN_0024ff84(&local_58);
      goto LAB_000ab3e0;
    }
    if (*(int *)(DAT_0048f6f8 + -0x14) < 0) {
      ppdVar13 = &local_6c;
      FUN_0024f8a8(ppdVar13,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc",0x1a4
                  );
      poVar6 = (ostream *)FUN_0024ffcc(ppdVar13);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar6,"glwlop error:trap_start_id < 0",0x1e);
    }
    else {
      if (-1 < *(int *)(DAT_0048f6f8 + -0x10)) {
        iVar7 = *(int *)(DAT_0048f6f8 + -0xc);
        iVar14 = *(int *)(DAT_0048f6f8 + -8) - iVar7 >> 2;
        local_80 = *(int *)(DAT_0048f6f8 + -0x10);
        goto LAB_000ab58e;
      }
      ppdVar13 = &local_64;
      FUN_0024f8a8(ppdVar13,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc",0x1a8
                  );
      poVar6 = (ostream *)FUN_0024ffcc(ppdVar13);
      std::__ostream_insert<char,std::char_traits<char>>(poVar6,"glwlop error:find obs fail",0x1a);
    }
  }
  FUN_0024ff84(ppdVar13);
LAB_000ab3e0:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f6bc);
  return;
}

