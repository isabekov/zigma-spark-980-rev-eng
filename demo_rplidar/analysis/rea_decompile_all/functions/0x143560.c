// rea decompile_all
// name: FUN_00143560
// address: 0x143560
// body: available
// range: 0x143560-0x143b4f inclusive
// range: 0x143b88-0x143be5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x143be2 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00143560(int *param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ostream *poVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint extraout_r3;
  uint uVar15;
  uint extraout_r3_00;
  uint extraout_r3_01;
  int iVar16;
  uint *puVar17;
  int iVar18;
  uint *puVar19;
  int iVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  uint *puVar24;
  bool bVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  float local_54;
  float local_50;
  float local_4c;
  undefined1 auStack_48 [12];
  
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x16));
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  uVar31 = FUN_0004be44();
  iVar6 = (int)((ulonglong)uVar31 >> 0x20);
  uVar15 = (uint)uVar31;
  puVar19 = (uint *)*param_1;
  puVar21 = (uint *)param_1[1];
  iVar13 = ((int)puVar21 - (int)puVar19 >> 3) * -0x33333333;
  iVar16 = iVar13 >> 2;
  puVar17 = puVar19;
  if (iVar16 < 1) {
LAB_00143a90:
    if (iVar13 == 2) {
LAB_00143ba6:
      uVar8 = (uint)(uVar15 < *puVar17);
      bVar25 = iVar6 - puVar17[1] == uVar8;
      if (iVar6 - puVar17[1] == uVar8) {
        bVar25 = uVar15 - *puVar17 < 0x1312d01;
      }
      if (bVar25) {
        puVar17 = puVar17 + 10;
LAB_00143aa0:
        uVar8 = (uint)(uVar15 < *puVar17);
        bVar25 = iVar6 - puVar17[1] == uVar8;
        if (iVar6 - puVar17[1] == uVar8) {
          bVar25 = uVar15 - *puVar17 < 0x1312d01;
        }
        if (bVar25) goto LAB_001436d2;
      }
      goto LAB_0014366c;
    }
    if (iVar13 == 3) {
      uVar8 = (uint)(uVar15 < *puVar17);
      bVar25 = iVar6 - puVar17[1] == uVar8;
      if (iVar6 - puVar17[1] == uVar8) {
        bVar25 = uVar15 - *puVar17 < 0x1312d01;
      }
      if (!bVar25) goto LAB_0014366c;
      puVar17 = puVar17 + 10;
      goto LAB_00143ba6;
    }
    if (iVar13 == 1) goto LAB_00143aa0;
  }
  else {
    uVar8 = (uint)(uVar15 < *puVar19);
    bVar25 = iVar6 - puVar19[1] == uVar8;
    if (iVar6 - puVar19[1] == uVar8) {
      bVar25 = uVar15 - *puVar19 < 0x1312d01;
    }
    if (bVar25) {
      uVar8 = (uint)(uVar15 < puVar19[10]);
      bVar25 = iVar6 - puVar19[0xb] == uVar8;
      if (iVar6 - puVar19[0xb] == uVar8) {
        bVar25 = uVar15 - puVar19[10] < 0x1312d01;
      }
      if (bVar25) {
        uVar8 = (uint)(uVar15 < puVar19[0x14]);
        bVar25 = iVar6 - puVar19[0x15] == uVar8;
        if (iVar6 - puVar19[0x15] == uVar8) {
          bVar25 = uVar15 - puVar19[0x14] < 0x1312d01;
        }
        if (bVar25) {
          do {
            puVar11 = puVar17;
            uVar8 = (uint)(uVar15 < puVar11[0x1e]);
            bVar25 = iVar6 - puVar11[0x1f] == uVar8;
            if (iVar6 - puVar11[0x1f] == uVar8) {
              bVar25 = uVar15 - puVar11[0x1e] < 0x1312d01;
            }
            if (!bVar25) {
              puVar17 = puVar11 + 0x1e;
              goto LAB_0014366c;
            }
            iVar16 = iVar16 + -1;
            puVar17 = puVar11 + 0x28;
            if (iVar16 == 0) {
              iVar13 = ((int)puVar21 - (int)puVar17 >> 3) * -0x33333333;
              goto LAB_00143a90;
            }
            uVar8 = (uint)(uVar15 < puVar11[0x28]);
            bVar25 = iVar6 - puVar11[0x29] == uVar8;
            if (iVar6 - puVar11[0x29] == uVar8) {
              bVar25 = uVar15 - puVar11[0x28] < 0x1312d01;
            }
            if (!bVar25) goto LAB_0014366c;
            uVar8 = (uint)(uVar15 < puVar11[0x32]);
            bVar25 = iVar6 - puVar11[0x33] == uVar8;
            if (iVar6 - puVar11[0x33] == uVar8) {
              bVar25 = uVar15 - puVar11[0x32] < 0x1312d01;
            }
            if (!bVar25) {
              puVar17 = puVar11 + 0x32;
              goto LAB_0014366c;
            }
            uVar8 = (uint)(uVar15 < puVar11[0x3c]);
            bVar25 = iVar6 - puVar11[0x3d] == uVar8;
            if (iVar6 - puVar11[0x3d] == uVar8) {
              bVar25 = uVar15 - puVar11[0x3c] < 0x1312d01;
            }
          } while (bVar25);
          puVar17 = puVar11 + 0x3c;
        }
        else {
          puVar17 = puVar19 + 0x14;
        }
      }
      else {
        puVar17 = puVar19 + 10;
      }
    }
LAB_0014366c:
    if (puVar17 != puVar21) {
      if (puVar21 != puVar17 + 10) {
        puVar22 = puVar17 + 0x14;
        puVar23 = (uint *)(((int)puVar21 - (int)puVar22 & 0xfffffff8U) + 0x78 + (int)puVar17);
        puVar11 = puVar17;
        do {
          uVar8 = (uint)(uVar15 < puVar22[-10]);
          bVar25 = iVar6 - puVar22[-9] == uVar8;
          if (iVar6 - puVar22[-9] == uVar8) {
            bVar25 = uVar15 - puVar22[-10] < 0x1312d01;
          }
          puVar17 = puVar11;
          if (bVar25) {
            uVar8 = puVar22[-9];
            uVar10 = puVar22[-8];
            uVar14 = puVar22[-7];
            puVar17 = puVar11 + 10;
            *puVar11 = puVar22[-10];
            puVar11[1] = uVar8;
            puVar11[2] = uVar10;
            puVar11[3] = uVar14;
            uVar8 = puVar22[-5];
            uVar10 = puVar22[-4];
            uVar14 = puVar22[-3];
            puVar11[4] = puVar22[-6];
            puVar11[5] = uVar8;
            puVar11[6] = uVar10;
            puVar11[7] = uVar14;
            uVar8 = puVar22[-1];
            puVar11[8] = puVar22[-2];
            puVar11[9] = uVar8;
          }
          puVar22 = puVar22 + 10;
          puVar11 = puVar17;
        } while (puVar22 != puVar23);
        if (puVar21 == puVar17) goto LAB_001436d2;
      }
      param_1[1] = (int)puVar17;
    }
  }
LAB_001436d2:
  puVar17 = (uint *)param_1[3];
  puVar11 = (uint *)param_1[4];
  iVar13 = ((int)puVar11 - (int)puVar17 >> 3) * -0x55555555;
  iVar16 = iVar13 >> 2;
  puVar21 = puVar17;
  if (iVar16 < 1) {
LAB_00143ad0:
    if (iVar13 != 2) {
      if (iVar13 == 3) {
        uVar8 = (uint)(uVar15 < *puVar21);
        bVar25 = iVar6 - puVar21[1] == uVar8;
        if (iVar6 - puVar21[1] == uVar8) {
          bVar25 = uVar15 - *puVar21 < 0x1312d01;
        }
        if (!bVar25) goto LAB_001437aa;
        puVar21 = puVar21 + 6;
        goto LAB_00143b16;
      }
      if (iVar13 == 1) goto LAB_00143b34;
LAB_00143adc:
      puVar21 = puVar11;
      goto LAB_0014380c;
    }
LAB_00143b16:
    uVar8 = (uint)(uVar15 < *puVar21);
    bVar25 = iVar6 - puVar21[1] == uVar8;
    if (iVar6 - puVar21[1] == uVar8) {
      bVar25 = uVar15 - *puVar21 < 0x1312d01;
    }
    if (bVar25) {
      puVar21 = puVar21 + 6;
LAB_00143b34:
      uVar8 = (uint)(uVar15 < *puVar21);
      bVar25 = iVar6 - puVar21[1] == uVar8;
      if (iVar6 - puVar21[1] == uVar8) {
        bVar25 = uVar15 - *puVar21 < 0x1312d01;
      }
      if (bVar25) goto LAB_00143adc;
    }
  }
  else {
    uVar8 = (uint)(uVar15 < *puVar17);
    bVar25 = iVar6 - puVar17[1] == uVar8;
    if (iVar6 - puVar17[1] == uVar8) {
      bVar25 = uVar15 - *puVar17 < 0x1312d01;
    }
    if (bVar25) {
      uVar8 = (uint)(uVar15 < puVar17[6]);
      bVar25 = iVar6 - puVar17[7] == uVar8;
      if (iVar6 - puVar17[7] == uVar8) {
        bVar25 = uVar15 - puVar17[6] < 0x1312d01;
      }
      if (bVar25) {
        uVar8 = (uint)(uVar15 < puVar17[0xc]);
        bVar25 = iVar6 - puVar17[0xd] == uVar8;
        if (iVar6 - puVar17[0xd] == uVar8) {
          bVar25 = uVar15 - puVar17[0xc] < 0x1312d01;
        }
        if (bVar25) {
          do {
            puVar23 = puVar21;
            uVar8 = (uint)(uVar15 < puVar23[0x12]);
            bVar25 = iVar6 - puVar23[0x13] == uVar8;
            if (iVar6 - puVar23[0x13] == uVar8) {
              bVar25 = uVar15 - puVar23[0x12] < 0x1312d01;
            }
            if (!bVar25) {
              puVar21 = puVar23 + 0x12;
              goto LAB_001437aa;
            }
            iVar16 = iVar16 + -1;
            puVar21 = puVar23 + 0x18;
            if (iVar16 == 0) {
              iVar13 = ((int)puVar11 - (int)puVar21 >> 3) * -0x55555555;
              goto LAB_00143ad0;
            }
            uVar8 = (uint)(uVar15 < puVar23[0x18]);
            bVar25 = iVar6 - puVar23[0x19] == uVar8;
            if (iVar6 - puVar23[0x19] == uVar8) {
              bVar25 = uVar15 - puVar23[0x18] < 0x1312d01;
            }
            if (!bVar25) goto LAB_001437aa;
            uVar8 = (uint)(uVar15 < puVar23[0x1e]);
            bVar25 = iVar6 - puVar23[0x1f] == uVar8;
            if (iVar6 - puVar23[0x1f] == uVar8) {
              bVar25 = uVar15 - puVar23[0x1e] < 0x1312d01;
            }
            if (!bVar25) {
              puVar21 = puVar23 + 0x1e;
              goto LAB_001437aa;
            }
            uVar8 = (uint)(uVar15 < puVar23[0x24]);
            bVar25 = iVar6 - puVar23[0x25] == uVar8;
            if (iVar6 - puVar23[0x25] == uVar8) {
              bVar25 = uVar15 - puVar23[0x24] < 0x1312d01;
            }
          } while (bVar25);
          puVar21 = puVar23 + 0x24;
        }
        else {
          puVar21 = puVar17 + 0xc;
        }
      }
      else {
        puVar21 = puVar17 + 6;
      }
    }
  }
LAB_001437aa:
  if (puVar21 != puVar11) {
    if (puVar11 != puVar21 + 6) {
      puVar22 = puVar21 + 0xc;
      puVar24 = (uint *)(((int)puVar11 - (int)puVar22 & 0xfffffff8U) + 0x48 + (int)puVar21);
      puVar23 = puVar21;
      do {
        uVar8 = (uint)(uVar15 < puVar22[-6]);
        bVar25 = iVar6 - puVar22[-5] == uVar8;
        if (iVar6 - puVar22[-5] == uVar8) {
          bVar25 = uVar15 - puVar22[-6] < 0x1312d01;
        }
        puVar21 = puVar23;
        if (bVar25) {
          uVar8 = puVar22[-5];
          uVar10 = puVar22[-4];
          uVar14 = puVar22[-3];
          puVar21 = puVar23 + 6;
          *puVar23 = puVar22[-6];
          puVar23[1] = uVar8;
          puVar23[2] = uVar10;
          puVar23[3] = uVar14;
          uVar8 = puVar22[-1];
          puVar23[4] = puVar22[-2];
          puVar23[5] = uVar8;
        }
        puVar22 = puVar22 + 6;
        puVar23 = puVar21;
      } while (puVar24 != puVar22);
      if (puVar11 == puVar21) goto LAB_0014380c;
    }
    param_1[4] = (int)puVar21;
  }
LAB_0014380c:
  uVar8 = (uint)(uVar15 < (uint)param_1[0x14]);
  bVar25 = iVar6 - param_1[0x15] == uVar8;
  if (iVar6 - param_1[0x15] == uVar8) {
    bVar25 = (undefined *)(uVar15 - param_1[0x14]) < &UNK_000f4241;
  }
  if (((!bVar25) && (puVar11 = (uint *)param_1[1], puVar19 != puVar11)) && (puVar17 != puVar21)) {
    fVar29 = (float)puVar21[-4];
    fVar27 = (float)puVar21[-3];
    while( true ) {
      HintPreloadData(puVar19 + 0x1b);
      HintPreloadData(puVar19 + 0x1c);
      puVar19[8] = 0;
      puVar19[7] = 0;
      while (puVar21 != puVar17) {
        HintPreloadData(puVar17 + 0xf);
        fVar26 = atan2f((float)puVar19[3] - (float)puVar17[3],(float)puVar19[2] - (float)puVar17[2])
        ;
        fVar26 = (fVar26 - (float)puVar17[4]) + 3.1415927;
        if (fVar26 <= 6.2831855) {
          uVar15 = extraout_r3_00;
          if (fVar26 < 0.0) {
            fVar28 = floorf(-fVar26 / 6.2831855);
            fVar26 = fVar26 + (fVar28 + 1.0) * 6.2831855;
            uVar15 = extraout_r3;
          }
        }
        else {
          fVar28 = floorf(fVar26 / 6.2831855);
          fVar26 = fVar26 - fVar28 * 6.2831855;
          uVar15 = extraout_r3_01;
        }
        pfVar1 = (float *)(puVar17 + 5);
        puVar17 = puVar17 + 6;
        bVar25 = ABS(fVar26 - 3.1415927) < *pfVar1 * 0.5;
        if (bVar25) {
          uVar15 = puVar19[7];
        }
        if (bVar25) {
          puVar19[7] = uVar15 + 1;
        }
        fVar26 = hypotf((float)puVar19[2] - fVar29,(float)puVar19[3] - fVar27);
        puVar19[8] = (uint)fVar26;
      }
      puVar19 = puVar19 + 10;
      if (puVar11 == puVar19) break;
      puVar21 = (uint *)param_1[4];
      puVar17 = (uint *)param_1[3];
    }
    iVar6 = *param_1;
    iVar13 = param_1[1];
    if (iVar13 == iVar6) {
      iVar20 = *(int *)(iVar13 + 0x14);
      iVar18 = *(int *)(iVar13 + 0x1c);
      iVar16 = iVar13;
    }
    else {
      iVar4 = *(int *)(iVar6 + 0x14);
      iVar5 = *(int *)(iVar6 + 0x1c);
      iVar3 = iVar6;
      while( true ) {
        iVar18 = iVar5;
        iVar20 = iVar4;
        iVar16 = iVar6;
        iVar2 = iVar3 + 0x28;
        if (iVar13 == iVar2) break;
        iVar12 = *(int *)(iVar3 + 0x44);
        iVar9 = *(int *)(iVar3 + 0x3c);
        iVar6 = iVar2;
        iVar4 = iVar9;
        iVar5 = iVar12;
        iVar3 = iVar2;
        if (iVar12 <= iVar18) {
          iVar6 = iVar16;
          iVar4 = iVar20;
          iVar5 = iVar18;
          if (iVar20 < iVar9 && iVar12 == iVar18) {
            iVar6 = iVar2;
            iVar4 = iVar9;
          }
        }
      }
    }
    fVar26 = *(float *)(iVar16 + 8);
    fVar29 = *(float *)(iVar16 + 0xc);
    fVar27 = *(float *)(iVar16 + 0x10);
    fVar28 = *(float *)(iVar16 + 0x18);
    fVar30 = *(float *)(iVar16 + 0x20);
    FUN_0024f8a8(auStack_48,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/lidar_dock/lidar_dock_estimator.cc"
                 ,300);
    poVar7 = (ostream *)FUN_0024ffcc(auStack_48);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,"best=(",6);
    poVar7 = std::ostream::_M_insert<double>((double)fVar26);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,",",1);
    poVar7 = std::ostream::_M_insert<double>((double)fVar29);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,",",1);
    poVar7 = std::ostream::_M_insert<double>((double)fVar27);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,"),votes=",8);
    poVar7 = (ostream *)std::ostream::operator<<(poVar7,iVar18);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,",dist=",6);
    poVar7 = std::ostream::_M_insert<double>((double)fVar30);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,",",1);
    poVar7 = (ostream *)std::ostream::operator<<(poVar7,iVar20);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,",",1);
    std::ostream::_M_insert<double>((double)fVar28);
    FUN_0024ff84(auStack_48);
    if (param_1[0x11] != 0) {
      local_54 = fVar26;
      local_50 = fVar29;
      local_4c = fVar27;
      (*(code *)param_1[0x12])(param_1 + 0xf,&local_54,&local_50,&local_4c);
    }
    *(undefined8 *)(param_1 + 0x14) = uVar31;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x16));
  return;
}

