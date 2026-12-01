// rea decompile_all
// name: FUN_00143c08
// address: 0x143c08
// body: available
// range: 0x143c08-0x1441bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1441b8 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00143c08(int *param_1)

{
  int iVar1;
  uint uVar2;
  ostream *poVar3;
  uint uVar4;
  undefined4 extraout_r1;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  bool bVar15;
  uint in_fpscr;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  float local_54;
  float local_50;
  float local_4c;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [12];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x16));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  uVar20 = FUN_0004be44();
  iVar1 = (int)((ulonglong)uVar20 >> 0x20);
  uVar2 = (uint)uVar20;
  puVar14 = (uint *)*param_1;
  puVar13 = (uint *)param_1[1];
  iVar6 = ((int)puVar13 - (int)puVar14 >> 3) * -0x33333333;
  iVar11 = iVar6 >> 2;
  puVar8 = puVar14;
  if (iVar11 < 1) {
LAB_00144124:
    if (iVar6 == 2) {
LAB_00144186:
      uVar4 = (uint)(uVar2 < *puVar8);
      bVar15 = iVar1 - puVar8[1] == uVar4;
      if (iVar1 - puVar8[1] == uVar4) {
        bVar15 = uVar2 - *puVar8 < 0x1312d01;
      }
      if (bVar15) {
        puVar8 = puVar8 + 10;
LAB_00144132:
        uVar4 = (uint)(uVar2 < *puVar8);
        bVar15 = iVar1 - puVar8[1] == uVar4;
        if (iVar1 - puVar8[1] == uVar4) {
          bVar15 = uVar2 - *puVar8 < 0x1312d01;
        }
        if (bVar15) goto LAB_00143d7a;
      }
      goto LAB_00143d1a;
    }
    if (iVar6 == 3) {
      uVar4 = (uint)(uVar2 < *puVar8);
      bVar15 = iVar1 - puVar8[1] == uVar4;
      if (iVar1 - puVar8[1] == uVar4) {
        bVar15 = uVar2 - *puVar8 < 0x1312d01;
      }
      if (!bVar15) goto LAB_00143d1a;
      puVar8 = puVar8 + 10;
      goto LAB_00144186;
    }
    if (iVar6 == 1) goto LAB_00144132;
  }
  else {
    uVar4 = (uint)(uVar2 < *puVar14);
    bVar15 = iVar1 - puVar14[1] == uVar4;
    if (iVar1 - puVar14[1] == uVar4) {
      bVar15 = uVar2 - *puVar14 < 0x1312d01;
    }
    if (bVar15) {
      uVar4 = (uint)(uVar2 < puVar14[10]);
      bVar15 = iVar1 - puVar14[0xb] == uVar4;
      if (iVar1 - puVar14[0xb] == uVar4) {
        bVar15 = uVar2 - puVar14[10] < 0x1312d01;
      }
      if (bVar15) {
        uVar4 = (uint)(uVar2 < puVar14[0x14]);
        bVar15 = iVar1 - puVar14[0x15] == uVar4;
        if (iVar1 - puVar14[0x15] == uVar4) {
          bVar15 = uVar2 - puVar14[0x14] < 0x1312d01;
        }
        if (bVar15) {
          do {
            puVar9 = puVar8;
            uVar4 = (uint)(uVar2 < puVar9[0x1e]);
            bVar15 = iVar1 - puVar9[0x1f] == uVar4;
            if (iVar1 - puVar9[0x1f] == uVar4) {
              bVar15 = uVar2 - puVar9[0x1e] < 0x1312d01;
            }
            if (!bVar15) {
              puVar8 = puVar9 + 0x1e;
              goto LAB_00143d1a;
            }
            iVar11 = iVar11 + -1;
            puVar8 = puVar9 + 0x28;
            if (iVar11 == 0) {
              iVar6 = ((int)puVar13 - (int)puVar8 >> 3) * -0x33333333;
              goto LAB_00144124;
            }
            uVar4 = (uint)(uVar2 < puVar9[0x28]);
            bVar15 = iVar1 - puVar9[0x29] == uVar4;
            if (iVar1 - puVar9[0x29] == uVar4) {
              bVar15 = uVar2 - puVar9[0x28] < 0x1312d01;
            }
            if (!bVar15) goto LAB_00143d1a;
            uVar4 = (uint)(uVar2 < puVar9[0x32]);
            bVar15 = iVar1 - puVar9[0x33] == uVar4;
            if (iVar1 - puVar9[0x33] == uVar4) {
              bVar15 = uVar2 - puVar9[0x32] < 0x1312d01;
            }
            if (!bVar15) {
              puVar8 = puVar9 + 0x32;
              goto LAB_00143d1a;
            }
            uVar4 = (uint)(uVar2 < puVar9[0x3c]);
            bVar15 = iVar1 - puVar9[0x3d] == uVar4;
            if (iVar1 - puVar9[0x3d] == uVar4) {
              bVar15 = uVar2 - puVar9[0x3c] < 0x1312d01;
            }
          } while (bVar15);
          puVar8 = puVar9 + 0x3c;
        }
        else {
          puVar8 = puVar14 + 0x14;
        }
      }
      else {
        puVar8 = puVar14 + 10;
      }
    }
LAB_00143d1a:
    if (puVar13 != puVar8) {
      if (puVar13 != puVar8 + 10) {
        puVar10 = puVar8 + 0x14;
        puVar12 = (uint *)(((int)puVar13 - (int)puVar10 & 0xfffffff8U) + 0x78 + (int)puVar8);
        puVar9 = puVar8;
        do {
          uVar4 = (uint)(uVar2 < puVar10[-10]);
          bVar15 = iVar1 - puVar10[-9] == uVar4;
          if (iVar1 - puVar10[-9] == uVar4) {
            bVar15 = uVar2 - puVar10[-10] < 0x1312d01;
          }
          puVar8 = puVar9;
          if (bVar15) {
            uVar4 = puVar10[-9];
            uVar5 = puVar10[-8];
            uVar7 = puVar10[-7];
            puVar8 = puVar9 + 10;
            *puVar9 = puVar10[-10];
            puVar9[1] = uVar4;
            puVar9[2] = uVar5;
            puVar9[3] = uVar7;
            uVar4 = puVar10[-5];
            uVar5 = puVar10[-4];
            uVar7 = puVar10[-3];
            puVar9[4] = puVar10[-6];
            puVar9[5] = uVar4;
            puVar9[6] = uVar5;
            puVar9[7] = uVar7;
            uVar4 = puVar10[-1];
            puVar9[8] = puVar10[-2];
            puVar9[9] = uVar4;
          }
          puVar10 = puVar10 + 10;
          puVar9 = puVar8;
        } while (puVar12 != puVar10);
        if (puVar13 == puVar8) goto LAB_00143d7a;
      }
      param_1[1] = (int)puVar8;
    }
  }
LAB_00143d7a:
  puVar8 = (uint *)param_1[3];
  puVar13 = (uint *)param_1[4];
  iVar6 = ((int)puVar13 - (int)puVar8 >> 3) * -0x55555555;
  iVar11 = iVar6 >> 2;
  if (iVar11 < 1) {
LAB_001440a8:
    if (iVar6 == 2) {
LAB_001440d6:
      uVar4 = (uint)(uVar2 < *puVar8);
      bVar15 = iVar1 - puVar8[1] == uVar4;
      if (iVar1 - puVar8[1] == uVar4) {
        bVar15 = uVar2 - *puVar8 < 0x1312d01;
      }
      if (!bVar15) goto LAB_00143e44;
      puVar8 = puVar8 + 6;
    }
    else {
      if (iVar6 == 3) {
        uVar4 = (uint)(uVar2 < *puVar8);
        bVar15 = iVar1 - puVar8[1] == uVar4;
        if (iVar1 - puVar8[1] == uVar4) {
          bVar15 = uVar2 - *puVar8 < 0x1312d01;
        }
        if (!bVar15) goto LAB_00143e44;
        puVar8 = puVar8 + 6;
        goto LAB_001440d6;
      }
      if (iVar6 != 1) goto LAB_00143ea0;
    }
    uVar4 = (uint)(uVar2 < *puVar8);
    bVar15 = iVar1 - puVar8[1] == uVar4;
    if (iVar1 - puVar8[1] == uVar4) {
      bVar15 = uVar2 - *puVar8 < 0x1312d01;
    }
    if (bVar15) goto LAB_00143ea0;
  }
  else {
    uVar4 = (uint)(uVar2 < *puVar8);
    bVar15 = iVar1 - puVar8[1] == uVar4;
    if (iVar1 - puVar8[1] == uVar4) {
      bVar15 = uVar2 - *puVar8 < 0x1312d01;
    }
    if (bVar15) {
      uVar4 = (uint)(uVar2 < puVar8[6]);
      bVar15 = iVar1 - puVar8[7] == uVar4;
      if (iVar1 - puVar8[7] == uVar4) {
        bVar15 = uVar2 - puVar8[6] < 0x1312d01;
      }
      if (bVar15) {
        uVar4 = (uint)(uVar2 < puVar8[0xc]);
        bVar15 = iVar1 - puVar8[0xd] == uVar4;
        if (iVar1 - puVar8[0xd] == uVar4) {
          bVar15 = uVar2 - puVar8[0xc] < 0x1312d01;
        }
        if (bVar15) {
          do {
            puVar9 = puVar8;
            uVar4 = (uint)(uVar2 < puVar9[0x12]);
            bVar15 = iVar1 - puVar9[0x13] == uVar4;
            if (iVar1 - puVar9[0x13] == uVar4) {
              bVar15 = uVar2 - puVar9[0x12] < 0x1312d01;
            }
            if (!bVar15) {
              puVar8 = puVar9 + 0x12;
              goto LAB_00143e44;
            }
            iVar11 = iVar11 + -1;
            puVar8 = puVar9 + 0x18;
            if (iVar11 == 0) {
              iVar6 = ((int)puVar13 - (int)puVar8 >> 3) * -0x55555555;
              goto LAB_001440a8;
            }
            uVar4 = (uint)(uVar2 < puVar9[0x18]);
            bVar15 = iVar1 - puVar9[0x19] == uVar4;
            if (iVar1 - puVar9[0x19] == uVar4) {
              bVar15 = uVar2 - puVar9[0x18] < 0x1312d01;
            }
            if (!bVar15) goto LAB_00143e44;
            uVar4 = (uint)(uVar2 < puVar9[0x1e]);
            bVar15 = iVar1 - puVar9[0x1f] == uVar4;
            if (iVar1 - puVar9[0x1f] == uVar4) {
              bVar15 = uVar2 - puVar9[0x1e] < 0x1312d01;
            }
            if (!bVar15) {
              puVar8 = puVar9 + 0x1e;
              goto LAB_00143e44;
            }
            uVar4 = (uint)(uVar2 < puVar9[0x24]);
            bVar15 = iVar1 - puVar9[0x25] == uVar4;
            if (iVar1 - puVar9[0x25] == uVar4) {
              bVar15 = uVar2 - puVar9[0x24] < 0x1312d01;
            }
          } while (bVar15);
          puVar8 = puVar9 + 0x24;
        }
        else {
          puVar8 = puVar8 + 0xc;
        }
      }
      else {
        puVar8 = puVar8 + 6;
      }
    }
  }
LAB_00143e44:
  if (puVar8 != puVar13) {
    if (puVar13 != puVar8 + 6) {
      puVar10 = puVar8 + 0xc;
      puVar12 = (uint *)(((int)puVar13 - (int)puVar10 & 0xfffffff8U) + 0x48 + (int)puVar8);
      puVar9 = puVar8;
      do {
        uVar4 = (uint)(uVar2 < puVar10[-6]);
        bVar15 = iVar1 - puVar10[-5] == uVar4;
        if (iVar1 - puVar10[-5] == uVar4) {
          bVar15 = uVar2 - puVar10[-6] < 0x1312d01;
        }
        puVar8 = puVar9;
        if (bVar15) {
          uVar4 = puVar10[-5];
          uVar5 = puVar10[-4];
          uVar7 = puVar10[-3];
          puVar8 = puVar9 + 6;
          *puVar9 = puVar10[-6];
          puVar9[1] = uVar4;
          puVar9[2] = uVar5;
          puVar9[3] = uVar7;
          uVar4 = puVar10[-1];
          puVar9[4] = puVar10[-2];
          puVar9[5] = uVar4;
        }
        puVar10 = puVar10 + 6;
        puVar9 = puVar8;
      } while (puVar12 != puVar10);
      if (puVar13 == puVar8) goto LAB_00143ea0;
    }
    param_1[4] = (int)puVar8;
  }
LAB_00143ea0:
  uVar4 = (uint)(uVar2 < (uint)param_1[0x14]);
  bVar15 = iVar1 - param_1[0x15] == uVar4;
  if (iVar1 - param_1[0x15] == uVar4) {
    bVar15 = (undefined *)(uVar2 - param_1[0x14]) < &UNK_000f4241;
  }
  if ((!bVar15) && (puVar8 = (uint *)param_1[1], puVar14 != puVar8)) {
    puVar13 = puVar14;
    do {
      puVar13[7] = 0;
      puVar9 = puVar13 + 10;
      puVar13[8] = 0;
      puVar13 = puVar9;
    } while (puVar8 != puVar9);
    fVar17 = 0.0;
    puVar14 = puVar14 + 0x16;
    fVar18 = fVar17;
    fVar19 = fVar17;
    do {
      HintPreloadData(puVar14);
      HintPreloadData(puVar14 + 1);
      fVar17 = fVar17 + (float)puVar14[-0x14];
      fVar19 = fVar19 + (float)puVar14[-0x13];
      fVar18 = fVar18 + (float)puVar14[-0x12];
      FUN_0024f8a8(auStack_48,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/lidar_dock/lidar_dock_estimator.cc"
                   ,0x158);
      poVar3 = (ostream *)FUN_0024ffcc(auStack_48);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,"dump_candinate:(",0x10);
      poVar3 = std::ostream::_M_insert<double>((double)(float)puVar14[-0x14]);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
      poVar3 = std::ostream::_M_insert<double>((double)(float)puVar14[-0x13]);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
      poVar3 = std::ostream::_M_insert<double>((double)(float)puVar14[-0x12]);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,", ",2);
      poVar3 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar3));
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,")",1);
      FUN_0024ff84(auStack_48);
      puVar13 = puVar14 + -0xc;
      puVar14 = puVar14 + 10;
    } while (puVar8 != puVar13);
    fVar16 = (float)VectorUnsignedToFloat
                              ((param_1[1] - *param_1 >> 3) * -0x33333333,
                               (byte)(in_fpscr >> 0x16) & 3);
    fVar18 = fVar18 / fVar16;
    FUN_0024f8a8(auStack_40,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/lidar_dock/lidar_dock_estimator.cc"
                 ,0x161);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_40);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"best_with_intensity=(",0x15);
    poVar3 = std::ostream::_M_insert<double>((double)(fVar17 / fVar16));
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
    poVar3 = std::ostream::_M_insert<double>((double)(fVar19 / fVar16));
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
    poVar3 = std::ostream::_M_insert<double>((double)fVar18);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,") ,",3);
    std::ostream::_M_insert<double>((double)((fVar18 * 180.0) / 3.1415927));
    FUN_0024ff84(auStack_40);
    if (param_1[0x11] != 0) {
      local_54 = fVar17 / fVar16;
      local_50 = fVar19 / fVar16;
      local_4c = fVar18;
      (*(code *)param_1[0x12])(param_1 + 0xf,&local_54,&local_50,&local_4c);
    }
    *(undefined8 *)(param_1 + 0x14) = uVar20;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x16));
  return;
}

