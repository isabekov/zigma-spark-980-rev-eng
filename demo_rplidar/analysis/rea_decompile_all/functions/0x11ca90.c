// rea decompile_all
// name: FUN_0011ca90
// address: 0x11ca90
// body: available
// range: 0x11ca90-0x11d235 inclusive
// range: 0x11d240-0x11d38b inclusive
// range: 0x11d3bc-0x11d3bf inclusive
// range: 0x11d3cc-0x11d3f1 inclusive
// range: 0x11d3fe-0x11d403 inclusive
// range: 0x11d418-0x11d43d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11d3bc to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011ca90(int param_1,int *param_2,undefined4 param_3,float *param_4,int *param_5)

{
  float *pfVar1;
  bool bVar2;
  void *pvVar3;
  undefined4 uVar4;
  ostream *poVar5;
  int *extraout_r1;
  int iVar6;
  void *__src;
  double *pdVar7;
  int iVar8;
  undefined4 *puVar9;
  int *extraout_r3;
  int *extraout_r3_00;
  int *extraout_r3_01;
  int *piVar10;
  void *pvVar11;
  int *piVar12;
  uint uVar13;
  int *extraout_r3_02;
  int *extraout_r3_03;
  float *pfVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  undefined4 *puVar19;
  int iVar20;
  float *pfVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  undefined4 uVar25;
  undefined4 *puVar26;
  undefined4 uVar27;
  bool bVar28;
  int iVar29;
  int iVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  uint in_stack_ffffff10;
  int *local_e4;
  int *local_e0;
  int local_d8;
  int local_d0;
  int *local_cc;
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [8];
  int local_b8;
  int local_b4;
  int *local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  int *local_a4;
  int local_a0;
  int local_9c;
  int *local_98;
  int *local_94;
  int local_90;
  undefined4 local_8c;
  int local_88;
  int local_84;
  int *local_80;
  float *local_7c;
  float *local_78;
  float *local_74;
  int local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  int *local_64;
  int *local_60;
  undefined4 local_5c;
  void *local_58;
  float local_54;
  float local_50;
  void *local_4c;
  double *local_48;
  double *local_44;
  undefined8 local_40;
  double local_38;
  
  puVar19 = (undefined4 *)*param_5;
  puVar26 = (undefined4 *)param_5[1];
  param_4[1] = *param_4;
  local_cc = param_2;
  for (puVar9 = puVar19; puVar9 != puVar26; puVar9 = puVar9 + 3) {
    if ((void *)*puVar9 != (void *)0x0) {
      operator_delete((void *)*puVar9);
      local_cc = extraout_r1;
    }
  }
  pfVar14 = (float *)*param_2;
  local_d0 = 0;
  pfVar21 = (float *)param_2[1];
  local_94 = (int *)0x0;
  local_90 = 0;
  param_5[1] = (int)puVar19;
  if (pfVar14 == pfVar21) {
    local_cc = (int *)0x0;
  }
  local_8c = 0;
  if (pfVar14 != pfVar21) {
    do {
      local_40 = (double)*pfVar14;
      local_38 = (double)pfVar14[1];
      FUN_0010c3a0(&local_94,&local_40);
      pfVar14 = pfVar14 + 2;
    } while (pfVar14 != pfVar21);
    local_d0 = local_90 - (int)local_94 >> 4;
    local_cc = local_94;
  }
  local_b0 = &local_d0;
  iVar29 = *(int *)(param_1 + 0x48);
  local_b8 = 1;
  local_b4 = 0;
  if (*(int *)(param_1 + 0x44) != iVar29) {
    bVar28 = false;
    local_e4 = (int *)(*(int *)(param_1 + 0x44) + 0x38);
    do {
      iVar30 = *(int *)((int)local_e4 + -0x38);
      HintPreloadData((int)local_e4 + 0x1d0);
      local_4c = (void *)0x0;
      local_48 = (double *)0x0;
      local_44 = (double *)0x0;
      if (0 < iVar30) {
        iVar22 = 0;
        piVar15 = local_e4;
        do {
          HintPreloadData(piVar15);
          local_40 = (double)*(float *)((int)piVar15 + -0x34);
          local_38 = (double)*(float *)((int)piVar15 + -0x30);
          if (local_48 == local_44) {
            FUN_0010c31c(&local_4c,&local_40);
            iVar30 = *(int *)((int)local_e4 + -0x38);
            if (iVar30 <= iVar22 + 1) break;
          }
          else {
            if (local_48 != (double *)0x0) {
              *local_48 = local_40;
              local_48[1] = local_38;
            }
            local_48 = local_48 + 2;
            if (iVar30 <= iVar22 + 1) break;
          }
          iVar22 = iVar22 + 1;
          piVar15 = (int *)((int)piVar15 + 8);
        } while( true );
      }
      local_40 = (double)CONCAT44(local_4c,iVar30);
      local_a8 = 0;
      local_ac = 1;
      local_a4 = (int *)&local_40;
      FUN_001a1e48(0,&local_b8,&local_ac,&local_a0);
      if (bVar28) {
        FUN_001a1dfc(&local_b8);
      }
      local_b0 = local_98;
      local_98 = (int *)0x0;
      local_b8 = local_a0;
      local_b4 = local_9c;
      local_9c = 0;
      local_a0 = 0;
      if (local_4c != (void *)0x0) {
        operator_delete(local_4c);
      }
      bVar28 = true;
      if (iVar29 == (int)local_e4 + 0xcc) goto LAB_0011cc20;
      local_e4 = (int *)((int)local_e4 + 0x104);
    } while( true );
  }
  bVar28 = false;
LAB_0011cc34:
  local_88 = 0;
  iVar30 = 0;
  iVar29 = local_b8;
  do {
    if ((local_b4 == 0) || (local_e4 = *(int **)(local_b4 + iVar30 * 4), local_e4 == (int *)0x0)) {
      local_4c = (void *)0x0;
      local_48 = (double *)0x0;
      local_44 = (double *)0x0;
      local_40 = 0.0;
      local_38 = (double)((ulonglong)local_38 & 0xffffffff00000000);
      if (0 < local_b0[iVar30 * 2]) {
        iVar29 = 0;
        piVar15 = local_b0;
        do {
          pdVar7 = (double *)(piVar15[iVar30 * 2 + 1] + iVar29 * 0x10);
          local_58 = (void *)(float)*pdVar7;
          local_54 = (float)pdVar7[1];
          if (local_48 == local_44) {
            FUN_0007a854(&local_4c,&local_58);
            piVar15 = local_b0;
            if (local_b0[iVar30 * 2] <= iVar29 + 1) break;
          }
          else {
            if (local_48 != (double *)0x0) {
              *(void **)local_48 = local_58;
              *(float *)((int)local_48 + 4) = local_54;
            }
            local_48 = local_48 + 1;
            if (piVar15[iVar30 * 2] <= iVar29 + 1) break;
          }
          iVar29 = iVar29 + 1;
        } while( true );
      }
      FUN_00102b7c(&local_4c);
      in_stack_ffffff10 = 0;
      FUN_000ca590(*(undefined4 *)(param_1 + 4),&local_4c,&local_40,0,0,0);
      pvVar3 = (void *)local_40;
      iVar29 = FUN_00100bb8((void *)local_40,local_40._4_4_ - (int)(void *)local_40 >> 3,param_3);
      if (iVar29 != 0) {
        local_88 = 1;
        local_84 = 0;
        local_e4 = local_b0 + iVar30 * 2;
        local_80 = local_e4;
        if (pvVar3 != (void *)0x0) {
          operator_delete(pvVar3);
          local_e4 = extraout_r3_02;
        }
        if (local_4c != (void *)0x0) {
          operator_delete(local_4c);
          local_e4 = extraout_r3_03;
        }
        break;
      }
      local_e4 = extraout_r3;
      if (pvVar3 != (void *)0x0) {
        operator_delete(pvVar3);
        local_e4 = extraout_r3_00;
      }
      if (local_4c != (void *)0x0) {
        operator_delete(local_4c);
        local_e4 = extraout_r3_01;
      }
      iVar29 = local_b8;
    }
    iVar30 = iVar30 + 1;
  } while (iVar30 < iVar29);
  if (local_88 != 0) {
    if (local_b8 < 1) {
      bVar2 = false;
      local_7c = (float *)0x0;
      if (local_88 < 1) {
        local_e4 = &local_70;
      }
      local_78 = (float *)0x0;
      local_74 = (float *)0x0;
      local_70 = 0;
      local_6c = (undefined4 *)0x0;
      local_68 = (undefined4 *)0x0;
      if (0 < local_88) goto LAB_0011cdb8;
    }
    else {
      iVar30 = 0;
      bVar2 = false;
      iVar29 = local_b8;
      do {
        while ((local_b4 == 0 || (*(int *)(local_b4 + iVar30 * 4) == 0))) {
          iVar30 = iVar30 + 1;
          if (iVar29 <= iVar30) goto LAB_0011cd9e;
        }
        local_ac = 1;
        local_a4 = local_b0 + iVar30 * 2;
        local_a8 = 0;
        FUN_001a1e48(0,&local_88,&local_ac,&local_a0);
        if (bVar2) {
          FUN_001a1dfc(&local_88);
        }
        local_80 = local_98;
        local_84 = local_9c;
        iVar30 = iVar30 + 1;
        bVar2 = true;
        local_98 = (int *)0x0;
        local_9c = 0;
        local_88 = local_a0;
        local_a0 = 0;
        iVar29 = local_b8;
      } while (iVar30 < local_b8);
LAB_0011cd9e:
      local_7c = (float *)0x0;
      local_78 = (float *)0x0;
      local_74 = (float *)0x0;
      local_70 = 0;
      local_6c = (undefined4 *)0x0;
      local_68 = (undefined4 *)0x0;
      if (0 < local_88) {
LAB_0011cdb8:
        local_68 = (undefined4 *)0x0;
        local_6c = (undefined4 *)0x0;
        local_70 = 0;
        local_74 = (float *)0x0;
        local_78 = (float *)0x0;
        local_7c = (float *)0x0;
        iVar30 = 0;
        iVar22 = 0;
        iVar29 = local_88;
        do {
          if ((local_84 == 0) || (*(int *)(local_84 + iVar22 * 4) == 0)) {
            if ((local_7c == local_78) && (0 < *(int *)((int)local_80 + iVar30))) {
              iVar29 = 0;
              piVar15 = local_80;
              do {
                pdVar7 = (double *)(*(int *)((int)piVar15 + iVar30 + 4) + iVar29 * 0x10);
                fVar31 = (float)*pdVar7;
                fVar33 = (float)pdVar7[1];
                local_40 = (double)CONCAT44(fVar33,fVar31);
                if (local_74 == local_78) {
                  FUN_0007a854(&local_7c,&local_40);
                  piVar15 = local_80;
                }
                else {
                  if (local_78 != (float *)0x0) {
                    *local_78 = fVar31;
                    local_78[1] = fVar33;
                  }
                  local_78 = local_78 + 2;
                }
                iVar29 = iVar29 + 1;
              } while (iVar29 < *(int *)((int)piVar15 + iVar30));
              goto LAB_0011ce6a;
            }
          }
          else {
            if (local_6c == local_68) {
              FUN_0010961c(&local_70);
            }
            else {
              if (local_6c != (undefined4 *)0x0) {
                *local_6c = 0;
                local_6c[1] = 0;
                local_6c[2] = 0;
              }
              local_6c = local_6c + 3;
            }
            iVar29 = (int)local_80 + iVar30;
            if (0 < *(int *)((int)local_80 + iVar30)) {
              iVar16 = 0;
              piVar15 = local_80;
              do {
                while( true ) {
                  pdVar7 = (double *)(*(int *)(iVar29 + 4) + iVar16 * 0x10);
                  pfVar14 = (float *)local_6c[-2];
                  fVar31 = (float)*pdVar7;
                  fVar33 = (float)pdVar7[1];
                  local_40 = (double)CONCAT44(fVar33,fVar31);
                  if (pfVar14 != (float *)local_6c[-1]) break;
                  FUN_0007a854(local_6c + -3,&local_40);
                  iVar16 = iVar16 + 1;
                  iVar29 = (int)local_80 + iVar30;
                  piVar15 = local_80;
                  if (*(int *)((int)local_80 + iVar30) <= iVar16) goto LAB_0011ce6a;
                }
                if (pfVar14 != (float *)0x0) {
                  *pfVar14 = fVar31;
                  pfVar14[1] = fVar33;
                }
                iVar16 = iVar16 + 1;
                local_6c[-2] = pfVar14 + 2;
                iVar29 = (int)piVar15 + iVar30;
              } while (iVar16 < *(int *)((int)piVar15 + iVar30));
            }
LAB_0011ce6a:
            iVar29 = local_88;
          }
          iVar22 = iVar22 + 1;
          iVar30 = iVar30 + 8;
        } while (iVar22 < iVar29);
      }
      local_e4 = &local_70;
      if (bVar2) {
        FUN_001a1dfc(&local_88);
      }
    }
    if (bVar28) {
      FUN_001a1dfc(&local_b8);
    }
    local_64 = (int *)0x0;
    local_60 = (int *)0x0;
    local_5c = 0;
    FUN_00109750(&local_64,&local_7c);
    FUN_0010ea2c(&local_64,local_60,local_70,local_6c,in_stack_ffffff10 & 0xffffff00);
    if ((uint)(((int)local_60 - (int)local_64 >> 2) * -0x55555555) < 9) {
      piVar15 = local_64;
      if (local_60 != local_64) {
        local_d8 = 0;
        piVar10 = local_64;
        do {
          local_e0 = piVar10 + 3;
          local_d8 = local_d8 + (piVar10[1] - *piVar10 >> 3);
          piVar10 = local_e0;
        } while (local_60 != local_e0);
        if (0x20 < local_d8) {
          piVar10 = local_64;
          do {
            iVar29 = ((int)local_e0 - (int)piVar10 >> 2) * -0x55555555;
            if (iVar29 < 1) {
              iVar22 = 0;
              iVar30 = 0;
            }
            else {
              iVar16 = 0;
              piVar15 = piVar10 + 0xd;
              iVar30 = 0;
              iVar22 = 0;
              fVar31 = 3.4028235e+38;
              do {
                iVar23 = piVar15[-0xd];
                HintPreloadData(piVar15);
                iVar20 = piVar15[-0xc] - iVar23 >> 3;
                if (4 < iVar20) {
                  iVar8 = iVar23 + 0x3c;
                  iVar24 = 0;
                  do {
                    iVar6 = iVar20;
                    if (iVar24 != 0) {
                      iVar6 = iVar24;
                    }
                    iVar17 = iVar24 + 1;
                    pfVar21 = (float *)(iVar23 + (iVar6 + -1) * 8);
                    pfVar14 = (float *)(iVar8 + -0x38);
                    if (iVar17 < iVar20) {
                      iVar6 = iVar17 * 8;
                    }
                    else {
                      iVar6 = 0;
                    }
                    fVar32 = pfVar21[1];
                    pfVar1 = (float *)(iVar8 + -0x3c);
                    fVar33 = ((float *)(iVar6 + iVar23))[1];
                    HintPreloadData(iVar8);
                    iVar8 = iVar8 + 8;
                    fVar33 = ABS((fVar33 - fVar32) * *pfVar1 + (*pfVar14 - fVar33) * *pfVar21 +
                                 (fVar32 - *pfVar14) * *(float *)(iVar6 + iVar23)) * 0.5;
                    if (fVar33 < fVar31) {
                      iVar22 = iVar16;
                      fVar31 = fVar33;
                      iVar30 = iVar24;
                    }
                    iVar24 = iVar17;
                  } while (iVar17 != iVar20);
                }
                iVar16 = iVar16 + 1;
                piVar15 = piVar15 + 3;
              } while (iVar16 != iVar29);
              iVar30 = iVar30 << 3;
              iVar22 = iVar22 * 0xc;
            }
            pvVar11 = *(void **)((int)piVar10 + iVar22 + 4);
            pvVar3 = (void *)(*(int *)((int)piVar10 + iVar22) + iVar30);
            __src = (void *)((int)pvVar3 + 8);
            piVar15 = piVar10;
            if ((__src != pvVar11) && ((uint)((int)pvVar11 - (int)__src) >> 3 != 0)) {
              memmove(pvVar3,__src,(int)pvVar11 - (int)__src);
              pvVar11 = *(void **)((int)piVar10 + iVar22 + 4);
              local_e0 = local_60;
              piVar15 = local_64;
            }
            *(int *)((int)piVar10 + iVar22 + 4) = (int)pvVar11 + -8;
            local_d8 = local_d8 + -1;
            piVar10 = piVar15;
          } while (local_d8 != 0x20);
          if (local_e0 == piVar15) goto LAB_0011d14e;
        }
        piVar10 = piVar15 + 6;
        do {
          puVar9 = (undefined4 *)piVar10[-6];
          puVar19 = (undefined4 *)piVar10[-5];
          HintPreloadData(piVar10);
          HintPreloadData(piVar10 + 1);
          iVar29 = (int)puVar19 - (int)puVar9 >> 3;
          if (iVar29 < 1) {
LAB_0011d342:
            if ((puVar9 != puVar19) && (puVar9 < puVar19 + -2)) {
              puVar19 = puVar19 + -4;
              do {
                uVar27 = *puVar9;
                uVar25 = puVar9[1];
                uVar4 = puVar19[2];
                puVar9[1] = puVar19[3];
                *puVar9 = uVar4;
                puVar19[2] = uVar27;
                puVar19[3] = uVar25;
                bVar28 = puVar9 + 2 < puVar19;
                puVar19 = puVar19 + -2;
                puVar9 = puVar9 + 2;
              } while (bVar28);
            }
          }
          else {
            fVar31 = 0.0;
            if (iVar29 < 5) {
              iVar22 = 0;
              iVar30 = 0;
            }
            else {
              iVar20 = 0x18;
              iVar16 = 1;
              iVar22 = 0;
              puVar26 = puVar9 + 0x1b;
              do {
                iVar24 = iVar16 << 3;
                iVar23 = iVar20 + -8;
                if (iVar29 == iVar16) {
                  iVar24 = 0;
                }
                iVar16 = iVar16 + 4;
                if (iVar29 == iVar22 + 2) {
                  iVar23 = 0;
                }
                iVar8 = iVar20;
                if (iVar29 == iVar22 + 3) {
                  iVar8 = 0;
                }
                iVar22 = iVar22 + 4;
                iVar20 = iVar20 + 0x20;
                iVar30 = iVar22 * 8;
                iVar6 = iVar30;
                if (iVar29 == iVar22) {
                  iVar6 = 0;
                }
                HintPreloadData(puVar26);
                fVar31 = fVar31 + (*(float *)(iVar24 + (int)puVar9) - (float)puVar26[-0x1b]) *
                                  (((float *)(iVar24 + (int)puVar9))[1] + (float)puVar26[-0x1a]) +
                         (*(float *)(iVar23 + (int)puVar9) - (float)puVar26[-0x19]) *
                         ((float)puVar26[-0x18] + ((float *)(iVar23 + (int)puVar9))[1]) +
                         ((float)puVar26[-0x16] + ((float *)(iVar8 + (int)puVar9))[1]) *
                         (*(float *)(iVar8 + (int)puVar9) - (float)puVar26[-0x17]) +
                         ((float)puVar26[-0x14] + ((float *)(iVar6 + (int)puVar9))[1]) *
                         (*(float *)(iVar6 + (int)puVar9) - (float)puVar26[-0x15]);
                puVar26 = puVar26 + 8;
              } while (iVar16 < iVar29 + -3);
            }
            pfVar14 = (float *)(iVar30 + (int)puVar9);
            do {
              iVar22 = iVar22 + 1;
              iVar30 = (8 - (int)puVar9) + (int)pfVar14;
              if (iVar22 == iVar29) {
                iVar30 = 0;
              }
              fVar31 = fVar31 + (((float *)(iVar30 + (int)puVar9))[1] + pfVar14[1]) *
                                (*(float *)(iVar30 + (int)puVar9) - *pfVar14);
              pfVar14 = pfVar14 + 2;
            } while (iVar22 < iVar29);
            if (fVar31 <= 0.0) goto LAB_0011d342;
          }
          piVar12 = piVar10 + -3;
          piVar10 = piVar10 + 3;
        } while (local_e0 != piVar12);
      }
LAB_0011d14e:
      FUN_0010822c(&local_58,piVar15);
      piVar15 = local_60;
      piVar10 = local_64 + 3;
      local_4c = (void *)0x0;
      uVar18 = (int)local_60 - (int)piVar10;
      local_48 = (double *)0x0;
      local_44 = (double *)0x0;
      uVar13 = ((int)uVar18 >> 2) * -0x55555555;
      pvVar3 = (void *)0x0;
      if (uVar13 != 0) {
        if (0x15555555 < uVar13) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        pvVar3 = operator_new(uVar18);
      }
      local_44 = (double *)(uVar18 + (int)pvVar3);
      local_4c = pvVar3;
      local_48 = (double *)FUN_0011c9d8(piVar10,piVar15,pvVar3);
      pvVar3 = (void *)*param_4;
      *param_4 = (float)local_58;
      param_4[1] = local_54;
      param_4[2] = local_50;
      local_58 = (void *)0x0;
      local_54 = 0.0;
      local_50 = 0.0;
      pdVar7 = local_48;
      if (pvVar3 != (void *)0x0) {
        operator_delete(pvVar3);
        pdVar7 = local_48;
      }
      iVar22 = *param_5;
      *param_5 = (int)local_4c;
      local_4c = (void *)0x0;
      local_48 = (double *)0x0;
      iVar29 = param_5[2];
      param_5[2] = (int)local_44;
      iVar30 = param_5[1];
      param_5[1] = (int)pdVar7;
      local_38 = (double)CONCAT44(local_38._4_4_,iVar29);
      local_44 = (double *)0x0;
      local_40 = (double)CONCAT44(iVar30,iVar22);
      FUN_00107da0(&local_40);
      FUN_00107da0(&local_4c);
      if (local_58 != (void *)0x0) {
        operator_delete(local_58);
      }
    }
    else {
      FUN_0024f8a8(&local_40,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x1f47);
      poVar5 = (ostream *)FUN_0024ffcc(&local_40);
      std::operator<<(poVar5,"too many holes");
      FUN_0024ff84(&local_40);
    }
    FUN_00107da0(&local_64);
    FUN_00107da0(local_e4);
    if (local_7c != (float *)0x0) {
      operator_delete(local_7c);
    }
    goto LAB_0011d328;
  }
LAB_0011d2d2:
  FUN_0024f8a8(auStack_c0,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1f13);
  poVar5 = (ostream *)FUN_0024ffcc(auStack_c0);
  std::operator<<(poVar5,"null cur contour");
  FUN_0024ff84(auStack_c0);
  if (bVar28) {
    FUN_001a1dfc(&local_b8);
  }
LAB_0011d328:
  if (local_94 != (int *)0x0) {
    operator_delete(local_94);
  }
  return;
LAB_0011cc20:
  if (local_b8 == 0) {
    FUN_0024f8a8(auStack_c8,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x1efa);
    poVar5 = (ostream *)FUN_0024ffcc(auStack_c8);
    std::operator<<(poVar5,"null contour");
    FUN_0024ff84(auStack_c8);
    goto LAB_0011d328;
  }
  bVar28 = true;
  local_88 = 0;
  if (0 < local_b8) goto LAB_0011cc34;
  goto LAB_0011d2d2;
}

