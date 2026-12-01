// rea decompile_all
// name: FUN_00185090
// address: 0x185090
// body: available
// range: 0x185090-0x18526d inclusive
// range: 0x185288-0x185ed5 inclusive
// range: 0x185f92-0x185f95 inclusive
// range: 0x185f98-0x185fab inclusive
// range: 0x185fe4-0x185fe7 inclusive
// range: 0x185fea-0x185ff1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x185f92 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x185f98 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x185fe4 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x185fea to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x185fee to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00185090(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5,
                 int *param_6)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  int iVar19;
  void *pvVar20;
  bool bVar21;
  bool bVar22;
  uint local_39c;
  int *local_390;
  int *local_374;
  uint local_370;
  int *local_364;
  uint local_350;
  int local_334;
  int local_330;
  undefined4 local_32c;
  int *local_328;
  int *local_324;
  void *local_320;
  int local_31c;
  undefined4 local_318;
  int *local_314;
  int *local_310;
  undefined4 local_30c;
  void *local_308;
  undefined4 local_304;
  undefined4 local_300;
  int *local_2fc;
  int *local_2f8;
  undefined4 local_2f4;
  void *local_2f0;
  int local_2ec;
  undefined4 local_2e8;
  void *local_2e4;
  int local_2e0;
  undefined4 local_2dc;
  int **local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  void *local_2cc;
  int *local_2c8;
  int *local_2c4;
  int local_2c0;
  int local_2bc;
  void *local_2b8;
  int local_2b4;
  int local_2b0;
  int local_2ac;
  void *local_2a8;
  int *local_2a4;
  int *local_2a0;
  int *local_29c;
  int local_298;
  int local_294;
  int *local_290;
  int *local_28c;
  int *local_288 [3];
  undefined4 local_27c;
  int *local_278;
  int *local_274;
  int *local_270;
  int local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 *local_238;
  undefined4 *local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined1 auStack_228 [56];
  int *local_1f0;
  int local_1ec;
  int *local_110;
  int *local_10c;
  int *local_108;
  int local_104;
  undefined4 local_100;
  undefined4 local_fc;
  
  local_238 = &local_258;
  local_234 = &local_230;
  local_22c = 0;
  local_230 = 0;
  local_260 = 0x42ff0000;
  local_254 = 0;
  local_258 = 0;
  local_25c = 0;
  local_240 = 0;
  local_244 = 0;
  local_248 = 0;
  local_250 = 0;
  local_24c = 0;
  local_23c = 0;
  FUN_000ad5cc(auStack_228);
  FUN_002a0c48(0,&local_1f0,auStack_228);
  (**(code **)(*local_1f0 + 0xc))(local_1f0,&local_1f0,auStack_228,0xffffffff);
  FUN_00069330(&local_1f0);
  FUN_002a0b2c(0,&local_110,auStack_228);
  (**(code **)(*local_110 + 0xc))(local_110,&local_110,auStack_228,0xffffffff);
  FUN_00069330(&local_110);
  local_32c = 0;
  local_328 = (int *)0x0;
  local_324 = (int *)0x0;
  FUN_0017e5d8(param_1,param_2,&local_260);
  iVar7 = *param_6;
  if ((param_6[1] - iVar7 >> 2) * -0x55555555 == 0) {
    local_390 = (int *)0xffffffff;
  }
  else {
    iVar14 = 0;
    local_390 = (int *)0xffffffff;
    local_39c = 0;
    do {
      iVar7 = FUN_0017d390(param_1,&local_260,iVar7 + iVar14 + 4,0);
      if (iVar7 == 0x7f) {
        local_390 = (int *)((int)local_390 + 1);
        local_1f0 = (int *)0xffffffff;
        local_1ec = -1;
        local_108 = (int *)0x0;
        local_104 = 0;
        local_100 = 0;
        FUN_00182d50(param_1,&local_260,auStack_228,param_3,*param_6 + iVar14 + 4,&local_1f0,
                     &local_110,local_390,0,0);
        FUN_00183840(&local_32c,&local_110);
        if (local_108 != (int *)0x0) {
          operator_delete(local_108);
        }
      }
      iVar7 = *param_6;
      iVar14 = iVar14 + 0xc;
      local_39c = local_39c + 1;
    } while (local_39c < (uint)((param_6[1] - iVar7 >> 2) * -0x55555555));
  }
  iVar7 = *param_5;
  local_320 = (void *)0x0;
  local_31c = 0;
  local_318 = 0;
  local_308 = (void *)0x0;
  local_304 = 0;
  local_314 = (int *)0x0;
  local_310 = (int *)0x0;
  local_30c = 0;
  local_300 = 0;
  local_2b8 = (void *)0x0;
  local_2b4 = 0;
  local_2b0 = 0;
  local_2fc = (int *)0x0;
  local_2f8 = (int *)0x0;
  local_2f4 = 0;
  local_2f0 = (void *)0x0;
  local_2ec = 0;
  local_2e8 = 0;
  if ((param_5[1] - iVar7 >> 2) * -0x55555555 != 0) {
    local_350 = 0;
    iVar14 = param_3 + 4;
    do {
      iVar8 = local_350 * 0xc;
      local_110 = *(int **)(iVar7 + iVar8 + 4);
      local_10c = *(int **)(iVar7 + iVar8 + 8);
      iVar7 = FUN_001804f8(param_3,&local_110);
      if ((iVar7 != iVar14) && (*(int *)(iVar7 + 0x18) == 1)) {
        local_110 = *(int **)(*param_5 + iVar8 + 4);
        local_10c = *(int **)(*param_5 + iVar8 + 8);
        puVar1 = (undefined4 *)FUN_001843f8(param_3,&local_110);
        iVar7 = *param_5;
        *puVar1 = 2;
        FUN_001822e4(param_1,iVar7 + iVar8 + 4,&local_260,param_3,&local_314,&local_320);
        if ((uint)(local_31c - (int)local_320) >> 3 != 0) {
          local_370 = 0;
          do {
            piVar18 = (int *)((int)local_390 + 1);
            local_110 = (int *)0x0;
            local_10c = (int *)0x0;
            local_108 = (int *)0x0;
            FUN_0012e7c0(&local_110,*param_5 + iVar8 + 4);
            iVar7 = local_370 * 8;
            if (local_10c == local_108) {
              FUN_0012e7c0(&local_110);
            }
            else {
              if (local_10c != (int *)0x0) {
                iVar9 = *(int *)((int)local_320 + iVar7 + 4);
                *local_10c = *(int *)((int)local_320 + iVar7);
                local_10c[1] = iVar9;
              }
              local_10c = local_10c + 2;
            }
            local_2a8 = (void *)0x0;
            uVar16 = (int)local_10c - (int)local_110;
            local_294 = 0;
            local_2a0 = (int *)0x0;
            local_29c = (int *)0x0;
            local_298 = 0;
            piVar2 = (int *)0x0;
            local_2a4 = piVar18;
            if ((int)uVar16 >> 3 != 0) {
              if (0x1fffffff < (uint)((int)uVar16 >> 3)) {
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_alloc();
              }
              piVar2 = operator_new(uVar16);
            }
            local_298 = (int)piVar2 + uVar16;
            local_2a0 = piVar2;
            if (local_110 == local_10c) {
              local_29c = piVar2;
              if (local_328 != local_324) goto LAB_001853e4;
LAB_00185b8a:
              FUN_00183714(&local_32c,&local_2a8);
LAB_00185b6c:
              if (local_2a0 != (int *)0x0) {
                operator_delete(local_2a0);
              }
            }
            else {
              piVar4 = piVar2;
              piVar6 = local_110;
              do {
                if (piVar4 != (int *)0x0) {
                  *piVar4 = *piVar6;
                  piVar4[1] = piVar6[1];
                }
                piVar6 = piVar6 + 2;
                piVar4 = piVar4 + 2;
              } while (piVar6 != local_10c);
              local_29c = (int *)(((int)piVar6 - (int)(local_110 + 2) & 0xfffffff8U) + 8 +
                                 (int)piVar2);
              if (local_328 == local_324) goto LAB_00185b8a;
LAB_001853e4:
              if (local_328 == (int *)0x0) {
                local_328 = (int *)&DAT_00000018;
                goto LAB_00185b6c;
              }
              local_328[2] = 0;
              local_328[3] = 0;
              local_328[4] = 0;
              *local_328 = (int)local_2a8;
              local_328[1] = (int)local_2a4;
              local_328[2] = (int)piVar2;
              local_328[3] = (int)local_29c;
              local_328[5] = local_294;
              local_328[4] = local_298;
              local_328 = local_328 + 6;
            }
            FUN_0017d188(param_1,&local_260,*param_5 + iVar8 + 4,~(uint)local_390,0);
            FUN_0017d188(param_1,&local_260,(void *)((int)local_320 + iVar7),~(uint)local_390,0);
            FUN_001822e4(param_1,(void *)((int)local_320 + iVar7),&local_260,param_3,&local_2fc,
                         &local_308);
            uVar16 = (int)local_310 - (int)local_314 >> 3;
            if (uVar16 == 0) {
LAB_001858e6:
              local_390 = piVar18;
              if ((uint)((int)local_2f8 - (int)local_2fc) >> 3 == 0) {
                iVar7 = (int)local_310 - (int)local_314;
              }
              else {
                uVar16 = 0;
                do {
                  iVar9 = FUN_0017d390(param_1,&local_260,local_2fc + uVar16 * 2,0);
                  if (iVar9 == 0x7f) {
                    local_390 = (int *)((int)local_390 + 1);
                    FUN_00183290(param_1,&local_260,auStack_228,param_3,
                                 (void *)((int)local_320 + iVar7),local_2fc + uVar16 * 2,&local_2c0,
                                 local_390,0);
                    local_2c0 = 0;
                    local_1ec = *(int *)(local_2b4 + -4);
                    local_1f0 = *(int **)(local_2b4 + -8);
                    iVar9 = FUN_001804f8(param_3,&local_1f0);
                    if ((iVar9 == iVar14) || (*(int *)(iVar9 + 0x18) == -1)) {
                      local_2c0 = 3;
                    }
                    if (local_328 == local_324) {
                      FUN_00183714(&local_32c,&local_2c0);
                    }
                    else {
                      if (local_328 != (int *)0x0) {
                        local_328[2] = 0;
                        local_328[3] = 0;
                        local_328[4] = 0;
                        local_328[2] = (int)local_2b8;
                        local_328[3] = local_2b4;
                        *local_328 = local_2c0;
                        local_328[1] = local_2bc;
                        local_328[4] = local_2b0;
                        local_328[5] = local_2ac;
                        local_2b8 = (void *)0x0;
                        local_2b4 = 0;
                        local_2b0 = 0;
                      }
                      local_328 = local_328 + 6;
                    }
                  }
                  uVar16 = uVar16 + 1;
                } while (uVar16 < (uint)((int)local_2f8 - (int)local_2fc >> 3));
                iVar7 = (int)local_310 - (int)local_314;
              }
              if (iVar7 >> 3 != 0) goto LAB_00185abc;
            }
            else {
              local_390 = piVar18;
              if ((uint)((int)local_2f8 - (int)local_2fc) >> 3 != 0) {
                if (0x1fffffff < uVar16) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                piVar2 = operator_new((int)local_310 - (int)local_314);
                uVar16 = (int)local_2f8 - (int)local_2fc >> 3;
                if (local_314 == local_310) {
                  piVar4 = piVar2;
                }
                else {
                  piVar4 = piVar2;
                  piVar6 = local_314;
                  do {
                    if (piVar4 != (int *)0x0) {
                      *piVar4 = *piVar6;
                      piVar4[1] = piVar6[1];
                    }
                    piVar6 = piVar6 + 2;
                    piVar4 = piVar4 + 2;
                  } while (piVar6 != local_310);
                  piVar4 = (int *)(((int)piVar6 - (int)(local_314 + 2) & 0xfffffff8U) + 8 +
                                  (int)piVar2);
                }
                if (uVar16 == 0) {
                  local_364 = (int *)0x0;
                  piVar6 = (int *)0x0;
                  if (local_2fc == local_2f8) goto LAB_00185bcc;
                }
                else {
                  if (0x1fffffff < uVar16) {
                    /* WARNING: Subroutine does not return */
                    std::__throw_bad_alloc();
                  }
                  local_364 = operator_new((int)local_2f8 - (int)local_2fc);
                  piVar6 = local_364;
                  if (local_2fc == local_2f8) {
LAB_00185bcc:
                    local_364 = piVar6;
                    piVar6 = local_364;
                    goto LAB_00185528;
                  }
                }
                piVar6 = local_364;
                piVar3 = local_2fc;
                do {
                  if (piVar6 != (int *)0x0) {
                    *piVar6 = *piVar3;
                    piVar6[1] = piVar3[1];
                  }
                  piVar3 = piVar3 + 2;
                  piVar6 = piVar6 + 2;
                } while (piVar3 != local_2f8);
                piVar6 = (int *)(((int)piVar3 - (int)(local_2fc + 2) & 0xfffffff8U) + 8 +
                                (int)local_364);
LAB_00185528:
                uVar16 = (int)piVar4 - (int)piVar2 >> 3;
                if (uVar16 == 0) {
                  piVar3 = (int *)0x0;
                }
                else {
                  if (0x1fffffff < uVar16) {
                    /* WARNING: Subroutine does not return */
                    std::__throw_bad_alloc();
                  }
                  piVar3 = operator_new((int)piVar4 - (int)piVar2);
                }
                if (piVar2 == piVar4) {
                  local_390 = piVar3;
                }
                else {
                  piVar10 = piVar3;
                  piVar15 = piVar2;
                  do {
                    if (piVar10 != (int *)0x0) {
                      iVar9 = piVar15[1];
                      *piVar10 = *piVar15;
                      piVar10[1] = iVar9;
                    }
                    piVar15 = piVar15 + 2;
                    piVar10 = piVar10 + 2;
                  } while (piVar15 != piVar4);
                  local_390 = (int *)((int)piVar3 +
                                     ((int)piVar15 - (int)(piVar2 + 2) & 0xfffffff8U) + 8);
                }
                uVar16 = (int)piVar6 - (int)local_364 >> 3;
                if (uVar16 == 0) {
                  piVar4 = (int *)0x0;
                }
                else {
                  if (0x1fffffff < uVar16) {
                    /* WARNING: Subroutine does not return */
                    std::__throw_bad_alloc();
                  }
                  piVar4 = operator_new((int)piVar6 - (int)local_364);
                }
                if (local_364 == piVar6) {
                  local_374 = piVar4;
                }
                else {
                  piVar10 = piVar4;
                  piVar15 = local_364;
                  do {
                    if (piVar10 != (int *)0x0) {
                      iVar9 = piVar15[1];
                      *piVar10 = *piVar15;
                      piVar10[1] = iVar9;
                    }
                    piVar15 = piVar15 + 2;
                    piVar10 = piVar10 + 2;
                  } while (piVar15 != piVar6);
                  local_374 = (int *)((int)piVar4 +
                                     ((int)piVar15 - (int)(local_364 + 2) & 0xfffffff8U) + 8);
                }
                if (piVar3 != local_390) {
                  FUN_00184e98(piVar3,local_390,
                               (0x1f - LZCOUNT((int)local_390 - (int)piVar3 >> 3)) * 2,0x17cd11);
                  if ((int)local_390 - (int)piVar3 < 0x88) {
                    FUN_0017cf44(piVar3,local_390,0x17cd11);
                  }
                  else {
                    FUN_0017cf44(piVar3,piVar3 + 0x20,0x17cd11);
                    if (piVar3 + 0x20 != local_390) {
                      piVar6 = piVar3 + 0x1e;
                      do {
                        piVar15 = (int *)piVar6[2];
                        iVar9 = piVar6[3];
                        HintPreloadData(piVar6 + 0x11);
                        piVar10 = piVar6;
                        local_1f0 = piVar15;
                        local_1ec = iVar9;
                        while( true ) {
                          iVar5 = FUN_0017cd10(&local_1f0,piVar10);
                          if (iVar5 == 0) break;
                          piVar10[2] = *piVar10;
                          piVar10[3] = piVar10[1];
                          piVar10 = piVar10 + -2;
                        }
                        piVar11 = piVar6 + 4;
                        piVar10[2] = (int)piVar15;
                        piVar10[3] = iVar9;
                        piVar6 = piVar6 + 2;
                      } while (local_390 != piVar11);
                    }
                  }
                }
                if (piVar4 != local_374) {
                  FUN_00184e98(piVar4,local_374,
                               (0x1f - LZCOUNT((int)local_374 - (int)piVar4 >> 3)) * 2,0x17cd11);
                  if ((int)local_374 - (int)piVar4 < 0x88) {
                    FUN_0017cf44(piVar4,local_374,0x17cd11);
                  }
                  else {
                    FUN_0017cf44(piVar4,piVar4 + 0x20,0x17cd11);
                    if (piVar4 + 0x20 != local_374) {
                      piVar6 = piVar4 + 0x1e;
                      do {
                        piVar15 = (int *)piVar6[2];
                        iVar9 = piVar6[3];
                        HintPreloadData(piVar6 + 0x11);
                        piVar10 = piVar6;
                        local_1f0 = piVar15;
                        local_1ec = iVar9;
                        while( true ) {
                          iVar5 = FUN_0017cd10(&local_1f0,piVar10);
                          if (iVar5 == 0) break;
                          piVar10[2] = *piVar10;
                          piVar10[3] = piVar10[1];
                          piVar10 = piVar10 + -2;
                        }
                        piVar11 = piVar6 + 4;
                        piVar10[2] = (int)piVar15;
                        piVar10[3] = iVar9;
                        piVar6 = piVar6 + 2;
                      } while (local_374 != piVar11);
                    }
                  }
                }
                local_2cc = (void *)0x0;
                local_2c8 = (int *)0x0;
                local_2c4 = (int *)0x0;
                piVar6 = piVar3;
                piVar10 = piVar4;
LAB_00185712:
                if (piVar6 != local_390) {
                  do {
                    if (piVar10 == local_374) break;
                    iVar12 = *piVar6;
                    iVar5 = *piVar10;
                    bVar22 = SBORROW4(iVar12,iVar5);
                    iVar9 = iVar12 - iVar5;
                    if (iVar12 < iVar5) {
LAB_001858c8:
                      piVar6 = piVar6 + 2;
                      goto LAB_00185712;
                    }
                    bVar21 = false;
                    if (iVar12 == iVar5) {
                      iVar5 = piVar6[1];
                      iVar13 = piVar10[1];
                      bVar22 = SBORROW4(iVar5,iVar13);
                      iVar9 = iVar5 - iVar13;
                      bVar21 = iVar5 == iVar13;
                      if (iVar5 < iVar13) goto LAB_001858c8;
                    }
                    if (!bVar21 && iVar9 < 0 == bVar22) goto code_r0x00185730;
                    if (local_2c8 == local_2c4) {
                      FUN_0012e7c0(&local_2cc,piVar6);
                    }
                    else {
                      if (local_2c8 != (int *)0x0) {
                        iVar9 = piVar6[1];
                        *local_2c8 = iVar12;
                        local_2c8[1] = iVar9;
                      }
                      local_2c8 = local_2c8 + 2;
                    }
                    piVar6 = piVar6 + 2;
                    piVar10 = piVar10 + 2;
                    if (piVar6 == local_390) break;
                  } while( true );
                }
                FUN_0006b020(&local_2f0,&local_2cc);
                if (local_2cc != (void *)0x0) {
                  operator_delete(local_2cc);
                }
                if (piVar4 != (int *)0x0) {
                  operator_delete(piVar4);
                }
                if (piVar3 != (int *)0x0) {
                  operator_delete(piVar3);
                }
                if (local_364 != (int *)0x0) {
                  operator_delete(local_364);
                }
                if (piVar2 != (int *)0x0) {
                  operator_delete(piVar2);
                }
                if ((uint)(local_2ec - (int)local_2f0) >> 3 != 0) {
                  uVar16 = 0;
                  do {
                    pvVar20 = (void *)((int)local_2f0 + uVar16 * 8);
                    iVar13 = *(int *)((int)local_2f0 + uVar16 * 8);
                    piVar18 = (int *)((int)piVar18 + 1);
                    iVar9 = *param_5 + iVar8;
                    iVar19 = *(int *)((int)pvVar20 + 4) - *(int *)(iVar9 + 8);
                    iVar12 = iVar13 - local_314[local_370 * 2];
                    iVar5 = *(int *)((int)pvVar20 + 4) - local_314[local_370 * 2 + 1];
                    iVar13 = iVar13 - *(int *)(iVar9 + 4);
                    if (iVar13 * iVar13 + iVar19 * iVar19 < iVar12 * iVar12 + iVar5 * iVar5) {
                      FUN_00183290(param_1,&local_260,auStack_228,param_3,iVar9 + 4,pvVar20,
                                   &local_2c0,piVar18,1);
                    }
                    else {
                      FUN_00183290(param_1,&local_260,auStack_228,param_3,
                                   (void *)((int)local_320 + iVar7),pvVar20,&local_2c0,piVar18,1);
                    }
                    local_2c0 = 0;
                    local_1ec = *(int *)(local_2b4 + -4);
                    local_1f0 = *(int **)(local_2b4 + -8);
                    iVar9 = FUN_001804f8(param_3,&local_1f0);
                    if ((iVar9 == iVar14) || (*(int *)(iVar9 + 0x18) == -1)) {
                      local_2c0 = 3;
                      if (local_328 != local_324) goto LAB_001857f8;
LAB_001858dc:
                      FUN_00183714(&local_32c,&local_2c0);
                    }
                    else {
                      if (local_328 == local_324) goto LAB_001858dc;
LAB_001857f8:
                      if (local_328 != (int *)0x0) {
                        local_328[2] = 0;
                        local_328[3] = 0;
                        local_328[4] = 0;
                        local_328[2] = (int)local_2b8;
                        local_328[3] = local_2b4;
                        *local_328 = local_2c0;
                        local_328[4] = local_2b0;
                        local_328[1] = local_2bc;
                        local_328[5] = local_2ac;
                        local_2b8 = (void *)0x0;
                        local_2b4 = 0;
                        local_2b0 = 0;
                      }
                      local_328 = local_328 + 6;
                    }
                    uVar16 = uVar16 + 1;
                  } while (uVar16 < (uint)(local_2ec - (int)local_2f0 >> 3));
                }
                goto LAB_001858e6;
              }
LAB_00185abc:
              local_334 = local_314[local_370 * 2];
              local_330 = local_314[local_370 * 2 + 1];
              iVar7 = FUN_001804f8(param_3,&local_334);
              if ((iVar7 != iVar14) && (*(int *)(iVar7 + 0x18) != -1)) {
                local_1f0 = (int *)local_314[local_370 * 2];
                iVar9 = *(int *)(param_3 + 8);
                local_1ec = local_314[local_370 * 2 + 1];
                iVar7 = iVar14;
                if (iVar9 == 0) {
LAB_00185b16:
                  local_2d8 = &local_1f0;
                  iVar7 = FUN_001842d0(param_3,iVar7,&local_2d8);
                }
                else {
                  do {
                    while ((iVar5 = *(int *)(iVar9 + 0x14),
                           !(local_1ec == iVar5 || local_1ec < iVar5) ||
                           ((local_1ec == iVar5 && (*(int *)(iVar9 + 0x10) < (int)local_1f0))))) {
                      iVar9 = *(int *)(iVar9 + 0xc);
                      if (iVar9 == 0) goto LAB_00185b08;
                    }
                    piVar18 = (int *)(iVar9 + 8);
                    iVar7 = iVar9;
                    iVar9 = *piVar18;
                  } while (*piVar18 != 0);
LAB_00185b08:
                  if (((iVar7 == iVar14) || (local_1ec < *(int *)(iVar7 + 0x14))) ||
                     ((local_1ec == *(int *)(iVar7 + 0x14) &&
                      ((int)local_1f0 < *(int *)(iVar7 + 0x10))))) goto LAB_00185b16;
                }
                *(undefined4 *)(iVar7 + 0x18) = 2;
              }
            }
            if (local_110 != (int *)0x0) {
              operator_delete(local_110);
            }
            local_370 = local_370 + 1;
          } while (local_370 < (uint)(local_31c - (int)local_320 >> 3));
        }
        if ((uint)((int)local_310 - (int)local_314) >> 3 != 0) {
          uVar16 = 0;
          do {
            iVar7 = FUN_0017d390(param_1,&local_260,local_314 + uVar16 * 2,0);
            if (iVar7 == 0x7f) {
              local_390 = (int *)((int)local_390 + 1);
              local_108 = (int *)0x0;
              local_104 = 0;
              local_100 = 0;
              FUN_00183290(param_1,&local_260,auStack_228,param_3,*param_5 + iVar8 + 4,
                           local_314 + uVar16 * 2,&local_110,local_390,0);
              local_1ec = *(int *)(local_104 + -4);
              local_1f0 = *(int **)(local_104 + -8);
              iVar7 = FUN_001804f8(param_3,&local_1f0);
              if ((iVar7 == iVar14) || (*(int *)(iVar7 + 0x18) == -1)) {
                local_2e4 = (void *)0x0;
                local_2e0 = 0;
                local_2dc = 0;
                local_2d8 = (int **)0x0;
                local_2d4 = 0;
                local_2d0 = 0;
                local_2a8 = (void *)0x0;
                local_2a4 = (int *)0x0;
                local_2a0 = (int *)0x0;
                local_2cc = (void *)0x0;
                local_2c8 = (int *)0x0;
                local_2c4 = (int *)0x0;
                FUN_000bdfb4(&local_1f0,&local_108);
                FUN_00181d38(param_1,local_1ec + -8,&local_260,param_3,&local_2e4,&local_2d8,
                             local_390);
                if ((uint)(local_2e0 - (int)local_2e4) >> 3 != 0) {
                  uVar17 = 0;
                  do {
                    FUN_00181d38(param_1,(void *)((int)local_2e4 + uVar17 * 8),&local_260,param_3,
                                 &local_2cc,&local_2a8,local_390);
                    if ((uint)((int)local_2a4 - (int)local_2a8) >> 3 != 0) {
                      FUN_00181d14(&local_1f0,(void *)((int)local_2e4 + uVar17 * 8));
                      FUN_00181d14(&local_1f0,local_2a8);
                      break;
                    }
                    uVar17 = uVar17 + 1;
                  } while (uVar17 < (uint)(local_2e0 - (int)local_2e4 >> 3));
                }
                local_274 = *(int **)(local_1ec + -4);
                local_278 = *(int **)(local_1ec + -8);
                iVar7 = FUN_001804f8(param_3,&local_278);
                if ((iVar7 == iVar14) || (*(int *)(iVar7 + 0x18) == -1)) {
                  local_290 = (int *)0x3;
                  local_28c = local_390;
                  FUN_000bdfb4(local_288,&local_1f0);
                  local_10c = local_28c;
                  local_27c = 0xbf800000;
                  local_110 = local_290;
                  FUN_0017cd30(&local_108,local_288);
                  local_fc = local_27c;
                  piVar18 = local_288[0];
joined_r0x00185da4:
                  if (piVar18 != (int *)0x0) {
                    operator_delete(piVar18);
                  }
                }
                else {
                  local_278 = (int *)0x0;
                  local_274 = local_390;
                  FUN_000bdfb4(&local_270,&local_1f0);
                  piVar18 = local_108;
                  local_110 = local_278;
                  local_10c = local_274;
                  local_108 = local_270;
                  local_264 = 0xbf800000;
                  local_270 = (int *)0x0;
                  local_104 = local_26c;
                  local_26c = 0;
                  local_100 = local_268;
                  local_268 = 0;
                  if (piVar18 != (int *)0x0) {
                    operator_delete(piVar18);
                    local_fc = local_264;
                    piVar18 = local_270;
                    goto joined_r0x00185da4;
                  }
                  local_fc = 0xbf800000;
                }
                if (local_1f0 != (int *)0x0) {
                  operator_delete(local_1f0);
                }
                if (local_2a8 != (void *)0x0) {
                  operator_delete(local_2a8);
                }
                if (local_2cc != (void *)0x0) {
                  operator_delete(local_2cc);
                }
                if (local_2d8 != (int **)0x0) {
                  operator_delete(local_2d8);
                }
                if (local_2e4 != (void *)0x0) {
                  operator_delete(local_2e4);
                }
              }
              else {
                local_110 = (int *)0x0;
              }
              FUN_00183840(&local_32c,&local_110);
              if (local_108 != (int *)0x0) {
                operator_delete(local_108);
              }
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < (uint)((int)local_310 - (int)local_314 >> 3));
        }
      }
      iVar7 = *param_5;
      local_350 = local_350 + 1;
    } while (local_350 < (uint)((param_5[1] - iVar7 >> 2) * -0x55555555));
  }
  iVar7 = *(int *)(param_1 + 0x70);
  if (0 < iVar7) {
    iVar14 = *(int *)(param_1 + 0x74);
    iVar8 = 0;
    do {
      if (0 < iVar14) {
        piVar18 = (int *)0x0;
        do {
          while( true ) {
            local_390 = (int *)((int)local_390 + 1);
            local_1f0 = piVar18;
            local_1ec = iVar8;
            iVar7 = FUN_0017d390(param_1,&local_260,&local_1f0,0);
            if (iVar7 == 0x7f) break;
LAB_00185dc2:
            iVar14 = *(int *)(param_1 + 0x74);
            piVar18 = (int *)((int)piVar18 + 1);
            if (iVar14 <= (int)piVar18) goto LAB_00185e60;
          }
          local_110 = (int *)0xffffffff;
          local_10c = (int *)0xffffffff;
          FUN_00182d50(param_1,&local_260,auStack_228,param_3,&local_1f0,&local_110,&local_2c0,
                       local_390,0,0);
          if (local_2c0 == 1) goto LAB_00185dc2;
          if (local_328 == local_324) {
            FUN_00183714(&local_32c,&local_2c0);
            goto LAB_00185dc2;
          }
          if (local_328 != (int *)0x0) {
            local_328[2] = 0;
            local_328[3] = 0;
            local_328[4] = 0;
            local_328[2] = (int)local_2b8;
            *local_328 = local_2c0;
            local_328[3] = local_2b4;
            local_328[1] = local_2bc;
            local_328[5] = local_2ac;
            local_328[4] = local_2b0;
            local_2b8 = (void *)0x0;
            local_2b4 = 0;
            local_2b0 = 0;
          }
          local_328 = local_328 + 6;
          piVar18 = (int *)((int)piVar18 + 1);
          iVar14 = *(int *)(param_1 + 0x74);
        } while ((int)piVar18 < iVar14);
LAB_00185e60:
        iVar7 = *(int *)(param_1 + 0x70);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar7);
  }
  FUN_0017ef8c(param_4,&local_32c);
  if (local_2f0 != (void *)0x0) {
    operator_delete(local_2f0);
  }
  if (local_2fc != (int *)0x0) {
    operator_delete(local_2fc);
  }
  if (local_308 != (void *)0x0) {
    operator_delete(local_308);
  }
  if (local_2b8 != (void *)0x0) {
    operator_delete(local_2b8);
  }
  if (local_314 != (int *)0x0) {
    operator_delete(local_314);
  }
  if (local_320 != (void *)0x0) {
    operator_delete(local_320);
  }
  FUN_0017ef60(&local_32c);
  FUN_00050150(auStack_228);
  FUN_00050150(&local_260);
  return;
code_r0x00185730:
  piVar10 = piVar10 + 2;
  goto LAB_00185712;
}

