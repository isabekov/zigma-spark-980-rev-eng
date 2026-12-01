// rea decompile_all
// name: FUN_000ca590
// address: 0xca590
// body: available
// range: 0xca590-0xca8cd inclusive
// range: 0xca8d8-0xcadcd inclusive
// range: 0xcade0-0xcae43 inclusive
// range: 0xcae6c-0xcae7f inclusive
// range: 0xcae8e-0xcaebb inclusive
// range: 0xcaebe-0xcaf1d inclusive
// range: 0xcaf20-0xcaf27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xcae40 to 0x19ca0 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xcae72 to 0x19ca0 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xcae7c to 0x19ca0 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xcae94 to 0x19ca0 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xcae9e to 0x19ca0 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xcaeaa to 0x19ca0 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xcaeb8 to 0x19ca0 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found;
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_000ca590(float param_1,int *param_2,undefined4 *param_3,float *param_4,int param_5,
                 char param_6)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float extraout_r1;
  float extraout_r1_00;
  float *pfVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  float *pfVar10;
  uint uVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  float *pfVar17;
  int iVar18;
  float fVar19;
  uint uVar20;
  undefined4 *puVar21;
  uint uVar22;
  size_t __n;
  int iVar23;
  int iVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  float *local_98;
  float *local_94;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float *local_6c;
  float *local_68;
  float *local_64;
  void *local_60;
  float *local_5c;
  float *local_58;
  void *local_54;
  float *local_50;
  float *local_4c;
  
  iVar13 = *param_2;
  iVar18 = param_2[1];
  pfVar1 = (float *)(iVar18 - iVar13 >> 3);
  pfVar5 = param_4;
  if (0 < (int)pfVar1) {
    fVar28 = 0.0;
    if ((int)pfVar1 < 5) {
      pfVar5 = (float *)0x0;
      iVar8 = 0;
    }
    else {
      iVar23 = 0x18;
      pfVar16 = (float *)0x1;
      pfVar5 = (float *)0x0;
      iVar3 = iVar13 + 0x6c;
      do {
        iVar14 = (int)pfVar16 << 3;
        iVar7 = iVar23 + -8;
        if (pfVar16 == pfVar1) {
          iVar14 = 0;
        }
        pfVar16 = pfVar16 + 1;
        if ((float *)((int)pfVar5 + 2) == pfVar1) {
          iVar7 = 0;
        }
        iVar15 = iVar23;
        if ((float *)((int)pfVar5 + 3) == pfVar1) {
          iVar15 = 0;
        }
        pfVar5 = pfVar5 + 1;
        iVar23 = iVar23 + 0x20;
        iVar8 = (int)pfVar5 * 8;
        iVar24 = iVar8;
        if (pfVar5 == pfVar1) {
          iVar24 = 0;
        }
        HintPreloadData(iVar3);
        fVar28 = fVar28 + ((float)*(undefined8 *)(iVar14 + iVar13) - *(float *)(iVar3 + -0x6c)) *
                          ((float)((ulonglong)*(undefined8 *)(iVar14 + iVar13) >> 0x20) +
                          *(float *)(iVar3 + -0x68)) +
                 (*(float *)(iVar3 + -0x60) + ((float *)(iVar7 + iVar13))[1]) *
                 (*(float *)(iVar7 + iVar13) - *(float *)(iVar3 + -100)) +
                 (*(float *)(iVar3 + -0x58) + ((float *)(iVar15 + iVar13))[1]) *
                 (*(float *)(iVar15 + iVar13) - *(float *)(iVar3 + -0x5c)) +
                 (*(float *)(iVar3 + -0x50) + ((float *)(iVar24 + iVar13))[1]) *
                 (*(float *)(iVar24 + iVar13) - *(float *)(iVar3 + -0x54));
        iVar3 = iVar3 + 0x20;
      } while ((int)pfVar16 < (int)((int)pfVar1 + -3));
    }
    pfVar16 = (float *)(iVar8 + iVar13);
    do {
      pfVar5 = (float *)((int)pfVar5 + 1);
      iVar8 = (8 - iVar13) + (int)pfVar16;
      if (pfVar1 == pfVar5) {
        iVar8 = 0;
      }
      fVar28 = fVar28 + (*(float *)(iVar8 + iVar13) - *pfVar16) *
                        (pfVar16[1] + ((float *)(iVar8 + iVar13))[1]);
      pfVar16 = pfVar16 + 2;
    } while ((int)pfVar5 < (int)pfVar1);
    if (0.0 < fVar28) goto LAB_000ca6c8;
  }
  param_1 = -param_1;
LAB_000ca6c8:
  local_6c = (float *)0x0;
  local_68 = (float *)0x0;
  local_64 = (float *)0x0;
  if (iVar13 == iVar18) {
    pfVar1 = (float *)0x0;
  }
  else {
    pfVar1 = (float *)0x0;
    iVar13 = iVar13 + 0x18;
    pfVar16 = (float *)0x0;
    pfVar5 = (float *)0x0;
    do {
      while (pfVar1 == pfVar16) {
        uVar22 = (int)pfVar16 - (int)pfVar5 >> 3;
        if (uVar22 == 0) {
          uVar22 = 8;
LAB_000ca72a:
          pfVar2 = operator_new(uVar22);
          pfVar1 = (float *)(uVar22 + (int)pfVar2);
          pfVar17 = pfVar2 + 2;
        }
        else {
          if ((CARRY4(uVar22,uVar22)) || (0x1fffffff < uVar22 * 2)) {
            uVar22 = 0xfffffff8;
            goto LAB_000ca72a;
          }
          pfVar17 = (float *)&DAT_00000008;
          pfVar2 = (float *)0x0;
          pfVar1 = (float *)0x0;
          if (uVar22 * 2 != 0) {
            uVar22 = uVar22 << 4;
            goto LAB_000ca72a;
          }
        }
        puVar21 = (undefined4 *)((int)pfVar2 + ((int)pfVar16 - (int)pfVar5));
        uVar9 = *(undefined4 *)(iVar13 + -0x14);
        if (puVar21 != (undefined4 *)0x0) {
          *puVar21 = *(undefined4 *)(iVar13 + -0x18);
          puVar21[1] = uVar9;
        }
        if (pfVar16 != pfVar5) {
          pfVar17 = pfVar2;
          pfVar10 = pfVar5;
          do {
            if (pfVar17 != (float *)0x0) {
              *pfVar17 = *pfVar10;
              pfVar17[1] = pfVar10[1];
            }
            pfVar10 = pfVar10 + 2;
            pfVar17 = pfVar17 + 2;
          } while (pfVar10 != pfVar16);
          pfVar17 = (float *)(((int)pfVar10 - (int)(pfVar5 + 2) & 0xfffffff8U) + 0x10 + (int)pfVar2)
          ;
        }
        pfVar16 = pfVar17;
        if (pfVar5 != (float *)0x0) {
          operator_delete(pfVar5);
        }
        iVar8 = iVar13 + -0x10;
        iVar13 = iVar13 + 8;
        pfVar5 = pfVar2;
        if (iVar18 == iVar8) goto LAB_000ca798;
      }
      HintPreloadData(iVar13);
      fVar28 = *(float *)(iVar13 + -0x14);
      if (pfVar16 != (float *)0x0) {
        *pfVar16 = *(float *)(iVar13 + -0x18);
        pfVar16[1] = fVar28;
      }
      iVar8 = iVar13 + -0x10;
      pfVar16 = pfVar16 + 2;
      iVar13 = iVar13 + 8;
    } while (iVar18 != iVar8);
LAB_000ca798:
    fVar28 = (float)((int)pfVar16 - (int)pfVar5 >> 3);
    local_60 = (void *)0x0;
    local_5c = (float *)0x0;
    local_58 = (float *)0x0;
    local_54 = (void *)0x0;
    local_50 = (float *)0x0;
    local_4c = (float *)0x0;
    pfVar1 = pfVar5;
    if (0 < (int)fVar28) {
      fVar4 = 0.0;
      pfVar16 = pfVar5;
      do {
        while( true ) {
          fVar19 = fVar4;
          if (fVar19 == (float)((int)fVar28 - 1U)) {
            fVar4 = 0.0;
          }
          else {
            fVar4 = (float)((int)fVar19 + 1);
            if ((uint)fVar28 <= (uint)fVar4) {
                    /* WARNING: Subroutine does not return */
              std::__throw_out_of_range_fmt
                        ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)"
                         ,fVar4,fVar28);
            }
          }
          if (fVar19 == fVar28) {
                    /* WARNING: Subroutine does not return */
            std::__throw_out_of_range_fmt
                      ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",
                       fVar19,fVar19);
          }
          local_70 = (pfVar5 + (int)fVar4 * 2)[1] - pfVar16[1];
          local_74 = pfVar5[(int)fVar4 * 2] - *pfVar16;
          if (local_5c == local_58) {
            FUN_000ca500(&local_60,&local_74);
          }
          else {
            if (local_5c != (float *)0x0) {
              *local_5c = local_74;
              local_5c[1] = local_70;
            }
            local_5c = local_5c + 2;
          }
          if ((uint)((int)local_5c - (int)local_60 >> 3) <= (uint)fVar19) {
                    /* WARNING: Subroutine does not return */
            std::__throw_out_of_range_fmt
                      ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",
                       fVar19);
          }
          pfVar2 = (float *)((int)local_60 + (int)fVar19 * 8);
          fVar26 = pfVar2[1];
          fVar29 = *pfVar2;
          fVar4 = fVar26 * fVar26 + fVar29 * fVar29;
          if (fVar4 < 0.0) {
            sqrtf(fVar4);
            if ((uint)((int)local_5c - (int)local_60 >> 3) <= (uint)fVar19) {
                    /* WARNING: Subroutine does not return */
              std::__throw_out_of_range_fmt
                        ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)"
                         ,fVar19);
            }
            pfVar2 = (float *)((int)fVar19 * 8 + (int)local_60);
            fVar29 = *pfVar2;
            fVar26 = pfVar2[1];
          }
          local_74 = (1.0 / SQRT(fVar4)) * fVar29;
          local_70 = (1.0 / SQRT(fVar4)) * fVar26;
          if (local_50 == local_4c) break;
          if (local_50 != (float *)0x0) {
            *local_50 = local_74;
            local_50[1] = local_70;
          }
          local_50 = local_50 + 2;
          pfVar16 = pfVar16 + 2;
          fVar4 = (float)((int)fVar19 + 1U);
          if ((float)((int)fVar19 + 1U) == fVar28) goto LAB_000ca8b4;
        }
        FUN_000ca500(&local_54,&local_74);
        pfVar16 = pfVar16 + 2;
        fVar4 = (float)((int)fVar19 + 1U);
      } while ((float)((int)fVar19 + 1U) != fVar28);
LAB_000ca8b4:
      pfVar2 = pfVar5 + 5;
      local_98 = (float *)0x0;
      pfVar16 = (float *)0x0;
      local_94 = (float *)0x0;
      fVar4 = 0.0;
      fVar26 = (float)((int)fVar28 - 1U);
      fVar29 = 0.0;
      do {
        fVar6 = (float)((int)local_50 - (int)local_54 >> 3);
        if ((uint)fVar6 <= (uint)fVar26) {
                    /* WARNING: Subroutine does not return */
          std::__throw_out_of_range_fmt
                    ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",
                     fVar26);
        }
        pfVar17 = (float *)((int)local_54 + (int)fVar26 * 8);
        if ((uint)fVar6 <= (uint)fVar29) {
                    /* WARNING: Subroutine does not return */
          std::__throw_out_of_range_fmt
                    ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",
                     fVar29);
        }
        pfVar10 = (float *)((int)local_54 + (int)fVar29 * 8);
        fVar30 = pfVar17[1];
        fVar6 = *pfVar17;
        fVar27 = *pfVar10;
        fVar25 = pfVar10[1];
        fVar26 = fVar6 * fVar25 - fVar30 * fVar27;
        if (ABS(fVar26) < 1e-05) {
          if (param_6 != '\0') {
            fVar27 = -(fVar30 * param_1);
            fVar26 = param_1 * fVar6;
            goto joined_r0x000ca8f0;
          }
        }
        else {
          fVar26 = param_1 / fVar26;
          fVar27 = (fVar27 - fVar6) * fVar26;
          fVar26 = (fVar25 - fVar30) * fVar26;
joined_r0x000ca8f0:
          local_74 = fVar4;
          local_70 = fVar4;
          if (param_4 == (float *)0x0) {
            fVar6 = ABS(param_1) + ABS(param_1);
            pfVar17 = local_94;
            if ((fVar6 < ABS(fVar27)) || (fVar6 < ABS(fVar26))) {
              fVar25 = (float)((int)local_68 - (int)local_6c >> 3);
              if (pfVar16 == local_98) {
                __n = (int)pfVar16 - (int)local_94;
                uVar22 = (int)__n >> 3;
                if (uVar22 == 0) {
                  local_98 = (float *)0x8;
LAB_000cad9a:
                  pfVar17 = operator_new((uint)local_98);
                  local_98 = (float *)((int)local_98 + (int)pfVar17);
                }
                else {
                  if ((CARRY4(uVar22,uVar22)) || (0x1fffffff < uVar22 * 2)) {
                    local_98 = (float *)0xfffffff8;
                    goto LAB_000cad9a;
                  }
                  if (uVar22 * 2 != 0) {
                    local_98 = (float *)(uVar22 << 4);
                    goto LAB_000cad9a;
                  }
                  pfVar17 = (float *)0x0;
                  local_98 = (float *)0x0;
                }
                if ((undefined1 *)((int)pfVar17 + __n) != (undefined1 *)0x0) {
                  *(float *)((int)pfVar17 + __n) = fVar29;
                  *(float *)((undefined1 *)((int)pfVar17 + __n) + 4) = fVar25;
                }
                if (uVar22 == 0) {
                  pfVar16 = (float *)(__n + 8 + (int)pfVar17);
                  if (local_94 == (float *)0x0) goto LAB_000ca9f4;
                }
                else {
                  pfVar17 = memmove(pfVar17,local_94,__n);
                  pfVar16 = (float *)(__n + 8 + (int)pfVar17);
                }
                operator_delete(local_94);
              }
              else {
                if (pfVar16 != (float *)0x0) {
                  *pfVar16 = fVar29;
                  pfVar16[1] = fVar25;
                }
                pfVar16 = pfVar16 + 2;
              }
            }
LAB_000ca9f4:
            local_94 = pfVar17;
            if (fVar6 < ABS(fVar27)) {
              if (fVar27 <= 0.0) {
                fVar27 = -fVar6;
              }
              else {
                fVar27 = fVar6;
              }
            }
            if (fVar6 < ABS(fVar26)) {
              if (fVar26 <= 0.0) {
                fVar26 = -fVar6;
              }
              else {
                fVar26 = fVar6;
              }
            }
            if ((uint)fVar28 <= (uint)fVar29) {
                    /* WARNING: Subroutine does not return */
              std::__throw_out_of_range_fmt
                        ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)"
                         ,fVar29,fVar28);
            }
            local_74 = pfVar2[-5] + fVar27;
            local_70 = pfVar2[-4] + fVar26;
            HintPreloadData(pfVar2);
            if (local_68 != local_64) goto LAB_000ca91a;
          }
          else {
            if ((uint)fVar28 <= (uint)fVar29) {
                    /* WARNING: Subroutine does not return */
              std::__throw_out_of_range_fmt
                        ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)"
                         ,fVar29,fVar28);
            }
            local_74 = pfVar2[-5] + fVar27;
            local_70 = pfVar2[-4] + fVar26;
            if (local_68 != local_64) {
LAB_000ca91a:
              if (local_68 != (float *)0x0) {
                *local_68 = local_74;
                local_68[1] = local_70;
              }
              local_68 = local_68 + 2;
              goto joined_r0x000ca930;
            }
          }
          FUN_000ca500(&local_6c,&local_74);
        }
joined_r0x000ca930:
        if ((int)fVar19 + 1U == (int)fVar29 + 1U) {
          if ((param_5 == 0) || (local_94 == pfVar16)) {
            pfVar16 = (float *)*param_3;
            param_3[1] = pfVar16;
            if (local_68 != local_6c) goto LAB_000cacd8;
            goto LAB_000cad1a;
          }
          fVar4 = *local_94;
          fVar19 = local_94[1];
          if ((uint)fVar28 <= (uint)fVar4) goto LAB_000caeca;
          uVar31 = *(undefined8 *)(pfVar5 + (int)fVar4 * 2);
          __aeabi_idivmod((int)fVar4 + 1,fVar28);
          fVar4 = extraout_r1;
          if ((uint)fVar28 <= (uint)extraout_r1) goto LAB_000caeb2;
          iVar13 = 0;
          pfVar2 = local_94 + 4;
          goto LAB_000cab26;
        }
        pfVar2 = pfVar2 + 2;
        fVar26 = fVar29;
        fVar29 = (float)((int)fVar29 + 1);
      } while( true );
    }
  }
  local_4c = (float *)0x0;
  local_50 = (float *)0x0;
  local_54 = (void *)0x0;
  local_58 = (float *)0x0;
  local_5c = (float *)0x0;
  local_60 = (void *)0x0;
  pfVar16 = (float *)*param_3;
  if (local_6c != local_68) {
    pfVar5 = (float *)0x0;
  }
  param_3[1] = pfVar16;
  if (local_6c != local_68) {
    local_94 = pfVar5;
LAB_000cacd8:
    pfVar2 = local_68;
    pfVar17 = local_6c;
    while( true ) {
      local_74 = *pfVar17;
      local_70 = pfVar17[1];
      if ((float *)param_3[2] == pfVar16) {
        FUN_0007a854(param_3,&local_74);
      }
      else {
        if (pfVar16 != (float *)0x0) {
          *pfVar16 = local_74;
          pfVar16[1] = local_70;
        }
        param_3[1] = pfVar16 + 2;
      }
      pfVar5 = pfVar1;
      if (pfVar17 + 2 == pfVar2) break;
      pfVar16 = (float *)param_3[1];
      pfVar17 = pfVar17 + 2;
    }
LAB_000cad1a:
    pfVar1 = pfVar5;
    if (local_94 != (float *)0x0) {
LAB_000cad1e:
      operator_delete(local_94);
      pfVar1 = pfVar5;
    }
  }
  if (local_54 != (void *)0x0) {
    operator_delete(local_54);
  }
  if (local_60 != (void *)0x0) {
    operator_delete(local_60);
  }
  if (local_6c != (float *)0x0) {
    operator_delete(local_6c);
  }
  if (pfVar1 != (float *)0x0) {
    operator_delete(pfVar1);
  }
  return;
LAB_000cab26:
  uVar11 = (int)fVar19 + iVar13;
  uVar22 = (int)local_68 - (int)local_6c >> 3;
  fVar29 = (float)((ulonglong)uVar31 >> 0x20);
  fVar26 = (pfVar5 + (int)fVar4 * 2)[1] - fVar29;
  fVar19 = (float)uVar31 - pfVar5[(int)fVar4 * 2];
  fVar4 = -(fVar26 * (float)uVar31) + -(fVar19 * fVar29);
  if (uVar22 <= uVar11) {
                    /* WARNING: Subroutine does not return */
    std::__throw_out_of_range_fmt
              ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",uVar11,
               uVar22);
  }
  pfVar17 = local_6c + uVar11 * 2;
  fVar29 = fVar19 * fVar19;
  fVar6 = fVar19 * (fVar26 + fVar26);
  fVar25 = fVar26 * fVar26;
  local_80 = (((fVar25 - fVar29) * pfVar17[1] - fVar6 * *pfVar17) - (fVar19 + fVar19) * fVar4) /
             (fVar29 + fVar25);
  local_84 = (((fVar29 - fVar25) * *pfVar17 - fVar6 * pfVar17[1]) - fVar4 * (fVar26 + fVar26)) /
             (fVar29 + fVar25);
  if ((int)uVar11 < 1) {
    pfVar10 = local_68 + -2;
  }
  else {
    uVar20 = uVar11 - 1;
    if (uVar22 <= uVar20) {
                    /* WARNING: Subroutine does not return */
      std::__throw_out_of_range_fmt
                ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",uVar20,
                 uVar22);
    }
    pfVar10 = local_6c + uVar20 * 2;
  }
  if (uVar11 == uVar22 - 1) {
    pfVar12 = local_6c;
  }
  else {
    uVar11 = uVar11 + 1;
    if (uVar22 <= uVar11) {
                    /* WARNING: Subroutine does not return */
      std::__throw_out_of_range_fmt
                ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",uVar11,
                 uVar22);
    }
    pfVar12 = local_6c + uVar11 * 2;
  }
  fVar26 = pfVar17[1] - pfVar10[1];
  fVar19 = *pfVar17 - *pfVar10;
  fVar4 = fVar19 * (pfVar12[1] - local_80) - (*pfVar12 - local_84) * fVar26;
  if ((1e-06 < fVar4) || (fVar4 < -1e-06)) {
    fVar6 = *pfVar10 - local_84;
    fVar25 = pfVar10[1] - local_80;
    fVar29 = ((*pfVar12 - local_84) * fVar25 - (pfVar12[1] - local_80) * fVar6) / fVar4;
    if ((1.0 < fVar29) ||
       (((fVar29 < 0.0 || (fVar4 = (fVar19 * fVar25 - fVar26 * fVar6) / fVar4, 1.0 < fVar4)) ||
        (fVar4 < 0.0)))) goto LAB_000caab8;
    if (local_68 != pfVar17 || local_68 == local_64) {
      if (local_68 != local_64) {
        local_7c = local_84;
        local_78 = local_80;
        FUN_000c9f40(&local_6c,pfVar17,&local_7c);
        goto joined_r0x000caca6;
      }
      goto LAB_000cad7c;
    }
    local_68[1] = local_80;
    *local_68 = local_84;
    local_68 = local_68 + 2;
  }
  else {
LAB_000caab8:
    pfVar17 = pfVar17 + 2;
    if (local_68 == local_64 || local_68 != pfVar17) {
      if (local_68 == local_64) {
LAB_000cad7c:
        FUN_000c9f40(&local_6c,pfVar17,&local_84);
      }
      else {
        local_74 = local_84;
        local_70 = local_80;
        FUN_000c9f40(&local_6c,pfVar17,&local_74);
      }
    }
    else {
      if (local_68 != (float *)0x0) {
        local_68[1] = local_80;
        *local_68 = local_84;
      }
      local_68 = local_68 + 2;
    }
  }
joined_r0x000caca6:
  if (pfVar16 == pfVar2 + -2) {
    pfVar16 = (float *)*param_3;
    param_3[1] = pfVar16;
    if (local_6c == local_68) goto LAB_000cad1e;
    goto LAB_000cacd8;
  }
  iVar13 = iVar13 + 1;
  fVar4 = pfVar2[-2];
  HintPreloadData(pfVar2);
  HintPreloadData(pfVar2 + 1);
  fVar19 = pfVar2[-1];
  if ((uint)fVar28 <= (uint)fVar4) {
LAB_000caeca:
                    /* WARNING: Subroutine does not return */
    std::__throw_out_of_range_fmt
              ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",fVar4,
               fVar28);
  }
  pfVar2 = pfVar2 + 2;
  uVar31 = *(undefined8 *)(pfVar5 + (int)fVar4 * 2);
  __aeabi_idivmod((int)fVar4 + 1,fVar28);
  fVar4 = extraout_r1_00;
  if ((uint)fVar28 <= (uint)extraout_r1_00) {
LAB_000caeb2:
                    /* WARNING: Subroutine does not return */
    std::__throw_out_of_range_fmt
              ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",fVar4,
               fVar28);
  }
  goto LAB_000cab26;
}

