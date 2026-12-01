// rea decompile_all
// name: FUN_0034e7d0
// address: 0x34e7d0
// body: available
// range: 0x34e7d0-0x34e8a3 inclusive
// range: 0x34e8d8-0x34ec5d inclusive
// range: 0x34ec84-0x34ed9b inclusive
// range: 0x34edf4-0x34f155 inclusive
// range: 0x34f1ac-0x34f3cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0034e7d0(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  short *psVar6;
  short sVar7;
  short sVar8;
  float *pfVar9;
  short *psVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  float *pfVar18;
  short *psVar19;
  int iVar20;
  uint in_fpscr;
  float fVar21;
  double dVar22;
  int iVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  double dVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  double dVar34;
  double __x;
  double dVar35;
  double dVar36;
  float *local_11d4;
  undefined1 *local_11d0;
  int local_11cc;
  int local_11c8;
  short *local_11c0;
  short *local_11bc;
  short *local_119c;
  float *local_1198;
  int local_118c;
  undefined1 *local_1188;
  float *local_1184;
  short *local_1180;
  double local_1168;
  double dStack_1160;
  undefined1 *apuStack_1154 [2];
  undefined1 auStack_114c [16];
  undefined1 *apuStack_113c [2];
  undefined1 auStack_1134 [16];
  undefined1 *apuStack_1124 [2];
  undefined1 auStack_111c [16];
  undefined1 *apuStack_110c [2];
  undefined1 auStack_1104 [100];
  float *pfStack_10a0;
  undefined4 local_109c;
  float local_1098 [264];
  float afStack_c78 [773];
  
  if (param_1 == 1) {
    if (DAT_00573c6d != '\0') {
      return;
    }
    pfStack_10a0 = local_1098;
    local_109c = 0x408;
    pfVar11 = local_1098 + 2;
    iVar15 = 0;
    do {
      pfVar16 = pfVar11 + 2;
      fVar29 = (float)VectorSignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
      pfVar11[-1] = fVar29 * 0.03125;
      pfVar11[-2] = 1.0 - fVar29 * 0.03125;
      pfVar11 = pfVar16;
      iVar15 = iVar15 + 1;
    } while (local_1098 + 0x42 != pfVar16);
    iVar20 = 2;
    local_11c8 = 8;
    local_11cc = 0x10;
    iVar15 = 0x10;
    local_119c = (short *)&DAT_00511c64;
    local_1198 = (float *)&DAT_0050dc64;
  }
  else if (param_1 == 2) {
    if (DAT_00573c6e != '\0') {
      return;
    }
    pfStack_10a0 = local_1098;
    local_109c = 0x408;
    iVar15 = 0;
    pfVar11 = local_1098 + 8;
    do {
      pfVar16 = pfVar11;
      iVar20 = iVar15 + 2;
      fVar25 = (float)VectorSignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
      fVar28 = (float)VectorSignedToFloat(iVar15 + 1,(byte)(in_fpscr >> 0x16) & 3);
      fVar25 = fVar25 * 0.03125;
      fVar28 = fVar28 * 0.03125;
      fVar29 = fVar25 + 1.0;
      fVar31 = fVar28 + 1.0;
      fVar21 = 1.0 - fVar28;
      fVar24 = 1.0 - fVar25;
      fVar32 = ((fVar29 * -0.75 + 3.75) * fVar29 - 6.0) * fVar29 + 3.0;
      fVar30 = ((fVar31 * -0.75 + 3.75) * fVar31 - 6.0) * fVar31 + 3.0;
      fVar28 = (fVar28 * 1.25 - 2.25) * fVar28 * fVar28 + 1.0;
      fVar25 = (fVar25 * 1.25 - 2.25) * fVar25 * fVar25 + 1.0;
      pfVar16[-4] = fVar30;
      fVar31 = (fVar21 * 1.25 - 2.25) * fVar21 * fVar21 + 1.0;
      pfVar16[-3] = fVar28;
      fVar29 = (fVar24 * 1.25 - 2.25) * fVar24 * fVar24 + 1.0;
      pfVar16[-8] = fVar32;
      pfVar16[-2] = fVar31;
      pfVar16[-7] = fVar25;
      pfVar16[-1] = ((1.0 - fVar30) - fVar28) - fVar31;
      pfVar16[-6] = fVar29;
      HintPreloadData(pfVar16 + 0x14);
      pfVar16[-5] = ((1.0 - fVar32) - fVar25) - fVar29;
      iVar15 = iVar20;
      pfVar11 = pfVar16 + 8;
    } while (pfVar16 + 8 != local_1098 + 0x80);
    do {
      iVar15 = iVar20 + 1;
      fVar29 = (float)VectorSignedToFloat(iVar20,(byte)(in_fpscr >> 0x16) & 3);
      fVar29 = fVar29 * 0.03125;
      fVar21 = fVar29 + 1.0;
      fVar31 = 1.0 - fVar29;
      fVar29 = (fVar29 * 1.25 - 2.25) * fVar29 * fVar29 + 1.0;
      fVar31 = (fVar31 * 1.25 - 2.25) * fVar31 * fVar31 + 1.0;
      fVar21 = ((fVar21 * -0.75 + 3.75) * fVar21 - 6.0) * fVar21 + 3.0;
      pfVar16[1] = fVar29;
      pfVar16[2] = fVar31;
      *pfVar16 = fVar21;
      pfVar16[3] = ((1.0 - fVar21) - fVar29) - fVar31;
      iVar20 = iVar15;
      pfVar16 = pfVar16 + 4;
    } while (iVar15 != 0x20);
    iVar20 = 4;
    local_119c = (short *)&DAT_00505464;
    local_1198 = (float *)&DAT_004f5464;
    local_11cc = 0x40;
    iVar15 = 0x40;
    local_11c8 = 0x20;
  }
  else if (param_1 == 4) {
    if (DAT_00573c70 != '\0') {
      return;
    }
    pfStack_10a0 = local_1098;
    local_109c = 0x408;
    iVar15 = 0;
    pfVar11 = local_1098 + 8;
    do {
      while( true ) {
        fVar29 = (float)VectorSignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
        in_fpscr = in_fpscr & 0xfffffff;
        if (1.1920929e-07 <= fVar29 * 0.03125) break;
        pfVar11[-8] = 0.0;
        pfVar11[-7] = 0.0;
        pfVar16 = pfVar11 + 8;
        pfVar11[-6] = 0.0;
        iVar15 = iVar15 + 1;
        pfVar11[-4] = 0.0;
        pfVar11[-3] = 0.0;
        pfVar11[-2] = 0.0;
        pfVar11[-1] = 0.0;
        pfVar11[-5] = 1.0;
        pfVar11 = pfVar16;
        if (pfVar16 == afStack_c78) goto LAB_0034eea2;
      }
      fVar31 = fVar29 * 0.03125 + 3.0;
      HintPreloadData(pfVar11);
      HintPreloadData(pfVar11 + 1);
      iVar15 = iVar15 + 1;
      HintPreloadData(pfVar11 + 2);
      HintPreloadData(pfVar11 + 3);
      pfVar16 = pfVar11 + 8;
      __x = (double)-fVar31 * 3.141592653589793 * 0.25;
      sincos(__x,&dStack_1160,&local_1168);
      dVar34 = (double)-(fVar31 - 2.0) * 3.141592653589793 * 0.25;
      dVar26 = (double)-(fVar31 - 1.0) * 3.141592653589793 * 0.25;
      dVar22 = (double)-(fVar31 - 3.0) * 3.141592653589793 * 0.25;
      dVar35 = (double)-(fVar31 - 4.0) * 3.141592653589793 * 0.25;
      dVar36 = (double)-(fVar31 - 5.0) * 3.141592653589793 * 0.25;
      dVar27 = (double)-(fVar31 - 7.0) * 3.141592653589793 * 0.25;
      fVar25 = (float)((dStack_1160 + local_1168 * 0.0) / (__x * __x));
      fVar24 = (float)((dStack_1160 * -0.7071067811865476 + local_1168 * -0.7071067811865476) /
                      (dVar26 * dVar26));
      fVar29 = (float)((local_1168 * 0.0 - dStack_1160) / (dVar35 * dVar35));
      dVar26 = (double)-(fVar31 - 6.0) * 3.141592653589793 * 0.25;
      fVar32 = (float)((local_1168 * -0.7071067811865476 + dStack_1160 * 0.7071067811865476) /
                      (dVar22 * dVar22));
      fVar33 = (float)((local_1168 + dStack_1160 * 0.0) / (dVar34 * dVar34));
      fVar21 = (float)((dStack_1160 * 0.7071067811865476 + local_1168 * 0.7071067811865476) /
                      (dVar36 * dVar36));
      fVar28 = (float)((dStack_1160 * 0.0 - local_1168) / (dVar26 * dVar26));
      fVar31 = (float)((dStack_1160 * -0.7071067811865476 + local_1168 * 0.7071067811865476) /
                      (dVar27 * dVar27));
      fVar30 = 1.0 / (fVar25 + 0.0 + fVar24 + fVar33 + fVar32 + fVar29 + fVar21 + fVar28 + fVar31);
      pfVar11[-8] = fVar30 * fVar25;
      pfVar11[-7] = fVar30 * fVar24;
      pfVar11[-6] = fVar30 * fVar33;
      pfVar11[-5] = fVar30 * fVar32;
      pfVar11[-4] = fVar30 * fVar29;
      pfVar11[-3] = fVar30 * fVar21;
      pfVar11[-2] = fVar30 * fVar28;
      pfVar11[-1] = fVar30 * fVar31;
      pfVar11 = pfVar16;
    } while (pfVar16 != afStack_c78);
LAB_0034eea2:
    iVar20 = 8;
    local_11c8 = 0x80;
    local_11cc = 0x100;
    iVar15 = 0x100;
    local_119c = (short *)&DAT_00553c64;
    local_1198 = (float *)&DAT_00513c64;
  }
  else {
    FUN_00333814(apuStack_113c,"Unknown/unsupported interpolation type");
    FUN_00333814(apuStack_1124,"initInterTab2D");
    FUN_00333814(apuStack_110c,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/imgwarp.cpp"
                );
    FUN_002bfcc8(&pfStack_10a0,0xfffffffb,apuStack_113c,apuStack_1124,apuStack_110c,0xe2);
    FUN_002c01e0(&pfStack_10a0);
    FUN_002bfaa0(&pfStack_10a0);
    if (apuStack_110c[0] != auStack_1104) {
      operator_delete(apuStack_110c[0]);
    }
    if (apuStack_1124[0] != auStack_111c) {
      operator_delete(apuStack_1124[0]);
    }
    if (apuStack_113c[0] != auStack_1134) {
      operator_delete(apuStack_113c[0]);
    }
    if ((&DAT_00573c6c)[param_1] != '\0') {
      return;
    }
    local_109c = 0x408;
    pfStack_10a0 = local_1098;
    FUN_00333814(apuStack_1154,"Unknown interpolation method");
    FUN_00333814(apuStack_113c,"initInterTab1D");
    FUN_00333814(apuStack_1124,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/imgwarp.cpp"
                );
    FUN_002bfcc8(apuStack_110c,0xfffffffb,apuStack_1154,apuStack_113c,apuStack_1124,0xd1);
    FUN_002c01e0(apuStack_110c);
    FUN_002bfaa0(apuStack_110c);
    if (apuStack_1124[0] != auStack_111c) {
      operator_delete(apuStack_1124[0]);
    }
    if (apuStack_113c[0] != auStack_1134) {
      operator_delete(apuStack_113c[0]);
    }
    if (apuStack_1154[0] != auStack_114c) {
      operator_delete(apuStack_1154[0]);
    }
    iVar20 = 0;
    iVar15 = 0;
    local_11c8 = 0;
    local_11cc = 0;
    local_119c = (short *)0x0;
    local_1198 = (float *)0x0;
  }
  iVar13 = iVar20 >> 1;
  local_1188 = &DAT_0050d464;
  iVar3 = iVar13 + 1;
  iVar17 = iVar3 * iVar20 + iVar13;
  iVar5 = iVar3 * iVar20 + iVar3;
  iVar12 = iVar13 + iVar13 * iVar20;
  iVar3 = iVar13 * iVar20 + iVar3;
  local_1180 = local_119c;
  local_1184 = local_1198;
  local_118c = 0;
  pfVar11 = pfStack_10a0;
  do {
    pfVar11 = pfVar11 + iVar20;
    local_11d0 = local_1188;
    local_11d4 = local_1184;
    iVar13 = 0;
    pfVar16 = pfStack_10a0;
    psVar10 = local_1180;
    do {
      *local_11d0 = iVar13 < 0x10;
      local_11d0[1] = local_118c < 0x10;
      if (iVar20 == 0) {
        sVar1 = -0x8000;
        iVar14 = -0x8000;
LAB_0034ec92:
        sVar2 = psVar10[iVar12];
        psVar19 = psVar10 + iVar12;
        sVar8 = psVar10[iVar3];
        psVar6 = psVar19;
        local_11c0 = psVar10 + iVar3;
        sVar4 = sVar2;
        sVar7 = sVar8;
        if (sVar2 <= sVar8) {
          psVar6 = psVar10 + iVar3;
          local_11c0 = psVar19;
          sVar4 = sVar8;
          sVar7 = sVar2;
          if (sVar8 <= sVar2) {
            psVar6 = psVar19;
            sVar4 = sVar2;
          }
        }
        sVar2 = psVar10[iVar17];
        local_11bc = psVar10 + iVar17;
        if (sVar7 <= sVar2) {
          if (sVar4 < sVar2) {
            psVar6 = local_11bc;
            sVar4 = sVar2;
          }
          local_11bc = local_11c0;
          sVar2 = sVar7;
        }
        sVar8 = psVar10[iVar5];
        psVar19 = psVar10 + iVar5;
        if (sVar2 <= sVar8) {
          if (sVar4 < sVar8) {
            sVar4 = sVar8;
            psVar6 = psVar10 + iVar5;
          }
          psVar19 = local_11bc;
          sVar8 = sVar2;
        }
        if (iVar14 < 0) {
          *psVar6 = sVar4 - sVar1;
        }
        else {
          *psVar19 = sVar8 - sVar1;
        }
      }
      else {
        iVar14 = 0;
        psVar6 = psVar10;
        pfVar9 = local_11d4;
        pfVar18 = pfVar11 + -iVar20;
        do {
          fVar31 = *pfVar18;
          pfVar18 = pfVar18 + 1;
          fVar29 = *pfVar16;
          HintPreloadData(pfVar9 + iVar20 * 2);
          *pfVar9 = fVar31 * fVar29;
          iVar23 = VectorFloatToSigned((double)(fVar31 * fVar29 * 32768.0),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (iVar23 + 0x8000U < 0x10000) {
            sVar1 = (short)iVar23;
            iVar23 = (int)sVar1;
          }
          else if (iVar23 < 1) {
            iVar23 = -0x8000;
            sVar1 = -0x8000;
          }
          else {
            iVar23 = 0x7fff;
            sVar1 = 0x7fff;
          }
          *psVar6 = sVar1;
          iVar14 = iVar14 + iVar23;
          if (iVar20 != 1) {
            fVar29 = pfVar16[1];
            HintPreloadData(pfVar9 + iVar20 * 2 + 1);
            pfVar9[1] = fVar31 * fVar29;
            iVar23 = VectorFloatToSigned((double)(fVar31 * fVar29 * 32768.0),
                                         (byte)(in_fpscr >> 0x16) & 3);
            if (iVar23 + 0x8000U < 0x10000) {
              sVar1 = (short)iVar23;
              iVar23 = (int)sVar1;
            }
            else if (iVar23 < 1) {
              iVar23 = -0x8000;
              sVar1 = -0x8000;
            }
            else {
              iVar23 = 0x7fff;
              sVar1 = 0x7fff;
            }
            psVar6[1] = sVar1;
            iVar14 = iVar14 + iVar23;
            if (iVar20 != 2) {
              fVar29 = pfVar16[2];
              pfVar9[2] = fVar31 * fVar29;
              iVar23 = VectorFloatToSigned((double)(fVar31 * fVar29 * 32768.0),
                                           (byte)(in_fpscr >> 0x16) & 3);
              if (iVar23 + 0x8000U < 0x10000) {
                sVar1 = (short)iVar23;
                iVar23 = (int)sVar1;
              }
              else if (iVar23 < 1) {
                iVar23 = -0x8000;
                sVar1 = -0x8000;
              }
              else {
                iVar23 = 0x7fff;
                sVar1 = 0x7fff;
              }
              psVar6[2] = sVar1;
              iVar14 = iVar14 + iVar23;
              if (iVar20 != 3) {
                fVar29 = pfVar16[3];
                pfVar9[3] = fVar31 * fVar29;
                iVar23 = VectorFloatToSigned((double)(fVar31 * fVar29 * 32768.0),
                                             (byte)(in_fpscr >> 0x16) & 3);
                if (iVar23 + 0x8000U < 0x10000) {
                  sVar1 = (short)iVar23;
                  iVar23 = (int)sVar1;
                }
                else if (iVar23 < 1) {
                  iVar23 = -0x8000;
                  sVar1 = -0x8000;
                }
                else {
                  iVar23 = 0x7fff;
                  sVar1 = 0x7fff;
                }
                psVar6[3] = sVar1;
                iVar14 = iVar14 + iVar23;
                if (iVar20 != 4) {
                  fVar29 = pfVar16[4];
                  pfVar9[4] = fVar31 * fVar29;
                  iVar23 = VectorFloatToSigned((double)(fVar31 * fVar29 * 32768.0),
                                               (byte)(in_fpscr >> 0x16) & 3);
                  if (iVar23 + 0x8000U < 0x10000) {
                    sVar1 = (short)iVar23;
                    iVar23 = (int)sVar1;
                  }
                  else if (iVar23 < 1) {
                    iVar23 = -0x8000;
                    sVar1 = -0x8000;
                  }
                  else {
                    iVar23 = 0x7fff;
                    sVar1 = 0x7fff;
                  }
                  psVar6[4] = sVar1;
                  iVar14 = iVar14 + iVar23;
                  if (iVar20 != 5) {
                    fVar29 = pfVar16[5];
                    pfVar9[5] = fVar31 * fVar29;
                    iVar23 = VectorFloatToSigned((double)(fVar31 * fVar29 * 32768.0),
                                                 (byte)(in_fpscr >> 0x16) & 3);
                    if (iVar23 + 0x8000U < 0x10000) {
                      sVar1 = (short)iVar23;
                      iVar23 = (int)sVar1;
                    }
                    else if (iVar23 < 1) {
                      iVar23 = -0x8000;
                      sVar1 = -0x8000;
                    }
                    else {
                      iVar23 = 0x7fff;
                      sVar1 = 0x7fff;
                    }
                    psVar6[5] = sVar1;
                    iVar14 = iVar14 + iVar23;
                    if (iVar20 != 6) {
                      fVar29 = pfVar16[6];
                      pfVar9[6] = fVar31 * fVar29;
                      iVar23 = VectorFloatToSigned((double)(fVar31 * fVar29 * 32768.0),
                                                   (byte)(in_fpscr >> 0x16) & 3);
                      if (iVar23 + 0x8000U < 0x10000) {
                        sVar1 = (short)iVar23;
                        iVar23 = (int)sVar1;
                      }
                      else if (iVar23 < 1) {
                        iVar23 = -0x8000;
                        sVar1 = -0x8000;
                      }
                      else {
                        iVar23 = 0x7fff;
                        sVar1 = 0x7fff;
                      }
                      psVar6[6] = sVar1;
                      iVar14 = iVar14 + iVar23;
                      if (iVar20 != 7) {
                        fVar29 = pfVar16[7];
                        pfVar9[7] = fVar31 * fVar29;
                        iVar23 = VectorFloatToSigned((double)(fVar31 * fVar29 * 32768.0),
                                                     (byte)(in_fpscr >> 0x16) & 3);
                        if (iVar23 + 0x8000U < 0x10000) {
                          sVar1 = (short)iVar23;
                          iVar23 = (int)sVar1;
                        }
                        else if (iVar23 < 1) {
                          iVar23 = -0x8000;
                          sVar1 = -0x8000;
                        }
                        else {
                          iVar23 = 0x7fff;
                          sVar1 = 0x7fff;
                        }
                        iVar14 = iVar14 + iVar23;
                        psVar6[7] = sVar1;
                      }
                    }
                  }
                }
              }
            }
          }
          pfVar9 = pfVar9 + iVar20 * 2 + -iVar20;
          psVar6 = psVar6 + iVar20;
        } while (pfVar18 != pfVar11);
        if (iVar14 != 0x8000) {
          iVar14 = iVar14 + -0x8000;
          sVar1 = (short)iVar14;
          goto LAB_0034ec92;
        }
      }
      pfVar16 = pfVar16 + iVar20;
      local_11d4 = (float *)((int)local_11d4 + local_11cc);
      iVar13 = iVar13 + 1;
      psVar10 = (short *)((int)psVar10 + local_11c8);
      local_11d0 = local_11d0 + 2;
    } while (iVar13 != 0x20);
    local_1184 = local_1184 + iVar15 * 8;
    local_118c = local_118c + 1;
    local_1180 = local_1180 + local_11c8 * 0x10;
    local_1188 = local_1188 + 0x40;
    if (local_118c == 0x20) {
      (&DAT_00573c6c)[param_1] = 1;
      if (pfStack_10a0 != (float *)0x0 && pfStack_10a0 != local_1098) {
        operator_delete__(pfStack_10a0);
      }
      return;
    }
  } while( true );
}

