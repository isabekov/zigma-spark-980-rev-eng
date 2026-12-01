// rea decompile_all
// name: FUN_00299078
// address: 0x299078
// body: available
// range: 0x299078-0x299b4d inclusive
// range: 0x299bbe-0x299bcb inclusive
// range: 0x299bce-0x299bdb inclusive
// range: 0x299c0a-0x299d37 inclusive
// range: 0x299d88-0x299e95 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00299078(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  double __x;
  int iVar8;
  byte *pbVar9;
  undefined4 uVar10;
  byte *pbVar11;
  float *pfVar12;
  float *pfVar13;
  uint uVar14;
  undefined4 *puVar15;
  code *pcVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  int iVar23;
  double *pdVar24;
  int iVar25;
  bool bVar26;
  bool bVar27;
  uint in_fpscr;
  uint uVar28;
  float fVar29;
  double dVar30;
  int local_344;
  int local_33c;
  int local_334;
  uint local_32c;
  int local_310;
  undefined4 local_304;
  double local_300;
  int local_2f4;
  int local_2f0;
  uint *local_2ec;
  uint *local_2e8;
  undefined4 local_2e4;
  undefined1 *local_2e0 [2];
  undefined1 auStack_2d8 [16];
  undefined1 *local_2c8 [2];
  undefined1 auStack_2c0 [16];
  undefined1 *local_2b0 [2];
  undefined1 auStack_2a8 [16];
  undefined1 *local_298 [2];
  undefined1 auStack_290 [16];
  undefined1 *local_280 [2];
  undefined1 auStack_278 [16];
  undefined1 *local_268 [2];
  undefined1 auStack_260 [16];
  undefined1 *local_250 [2];
  undefined1 auStack_248 [16];
  undefined1 *local_238 [2];
  undefined1 auStack_230 [16];
  undefined1 *local_220 [2];
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [16];
  uint local_1f8;
  int local_1f4;
  uint local_1e8;
  int local_1e4;
  int local_1e0;
  int local_1dc;
  float *local_1d8;
  int *local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  int local_1c0;
  undefined1 *local_1bc;
  undefined1 auStack_1b8 [8];
  uint local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  int local_1a0;
  int *local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  int local_188;
  undefined1 *local_184;
  undefined1 auStack_180 [8];
  byte *local_178 [27];
  uint *local_10c;
  undefined4 local_108;
  float local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 local_94;
  uint local_90;
  int local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  
  (**(code **)*param_1)(&local_1e8,param_1,0xffffffff);
  (**(code **)*param_3)(&local_1b0,param_3,0xffffffff);
  param_2 = param_2 & 7;
  uVar14 = param_2 - 4;
  bVar26 = uVar14 == 1;
  uVar28 = uVar14;
  if (1 < uVar14) {
    bVar26 = param_2 == 2;
    uVar28 = param_2 - 1;
  }
  uVar19 = local_1e8 & 7;
  iVar8 = ((local_1e8 & 0xfff) >> 3) + 1;
  if ((uVar28 != 0 && !bVar26) && ((1 < param_2 - 6 || ((local_1e8 & 0xfff) != 0)))) {
    FUN_00296110(local_2e0,
                 "normType == NORM_INF || normType == NORM_L1 || normType == NORM_L2 || normType == NORM_L2SQR || ((normType == NORM_HAMMING || normType == NORM_HAMMING2) && src.type() == CV_8U)"
                );
    FUN_00296110(local_2c8,&DAT_003f0c84);
    FUN_00296110(local_2b0,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/stat.cpp"
                );
    FUN_002bfcc8(local_178,0xffffff29,local_2e0,local_2c8,local_2b0,0x654);
    FUN_002c01e0(local_178);
    FUN_002bfaa0(local_178);
    if (local_2b0[0] != auStack_2a8) {
      operator_delete(local_2b0[0]);
    }
    if (local_2c8[0] != auStack_2c0) {
      operator_delete(local_2c8[0]);
    }
    if (local_2e0[0] != auStack_2d8) {
      operator_delete(local_2e0[0]);
    }
  }
  if (-1 < (int)(local_1e8 << 0x11)) {
joined_r0x002991c2:
    if (local_1a0 != 0) {
      if (local_1ac < 3) goto LAB_002995c0;
LAB_002991d0:
      if (local_1ac < 9) {
        iVar20 = 1;
        iVar18 = 0;
      }
      else {
        iVar20 = 1;
        iVar18 = 0;
        iVar23 = local_188 + 0x74;
        do {
          iVar18 = iVar18 + 8;
          HintPreloadData(iVar23);
          iVar20 = *(int *)(iVar23 + -0x58) *
                   *(int *)(iVar23 + -0x5c) *
                   *(int *)(iVar23 + -0x60) *
                   *(int *)(iVar23 + -100) *
                   *(int *)(iVar23 + -0x68) *
                   *(int *)(iVar23 + -0x6c) * *(int *)(iVar23 + -0x70) * *(int *)(iVar23 + -0x74) *
                   iVar20;
          iVar23 = iVar23 + 0x20;
        } while ((local_1ac - 9U & 0xfffffff8) + 8 != iVar18);
      }
      piVar22 = (int *)(local_188 + iVar18 * 4);
      do {
        iVar18 = iVar18 + 1;
        iVar20 = *piVar22 * iVar20;
        piVar22 = piVar22 + 1;
      } while (iVar18 < local_1ac);
      goto joined_r0x002995cc;
    }
    if (1 < param_2 - 6) goto LAB_002992de;
LAB_002994e6:
    local_108 = 0;
    if (param_2 == 6) {
      iVar8 = 1;
    }
    else {
      iVar8 = 2;
    }
    local_10c = &local_1e8;
    FUN_0028abf0(&local_a0,&local_10c,local_178,0xffffffff);
    iVar18 = local_8c;
    uVar28 = 0;
    iVar25 = 0;
    iVar20 = local_8c + -3;
    iVar23 = (local_8c - 4U & 0xfffffffc) + 4;
    if (local_90 != 0) {
      do {
        if (iVar8 == 1) {
          if (iVar20 < 1) {
            iVar21 = 0;
            iVar17 = iVar21;
          }
          else {
            iVar21 = 0;
            pbVar11 = local_178[0];
            do {
              pbVar9 = pbVar11 + 4;
              iVar21 = iVar21 + (uint)(byte)(&DAT_003f0954)[*pbVar11] +
                                (uint)(byte)(&DAT_003f0954)[pbVar11[1]] +
                                (uint)(byte)(&DAT_003f0954)[pbVar11[2]] +
                                (uint)(byte)(&DAT_003f0954)[pbVar11[3]];
              pbVar11 = pbVar9;
            } while (local_178[0] + iVar23 != pbVar9);
            iVar17 = iVar23;
          }
          if (iVar18 <= iVar17) goto LAB_002995a6;
          pbVar11 = local_178[0] + iVar17;
          do {
            pbVar9 = pbVar11 + 1;
            iVar21 = iVar21 + (uint)(byte)(&DAT_003f0954)[*pbVar11];
            pbVar11 = pbVar9;
          } while (local_178[0] + iVar18 != pbVar9);
          FUN_00282c00(&local_a0);
        }
        else {
          if (iVar20 < 1) {
            iVar21 = 0;
            iVar17 = 0;
          }
          else {
            iVar21 = 0;
            pbVar11 = local_178[0];
            do {
              pbVar9 = pbVar11 + 4;
              iVar21 = iVar21 + (uint)(byte)(&DAT_003f0a54)[*pbVar11] +
                                (uint)(byte)(&DAT_003f0a54)[pbVar11[1]] +
                                (uint)(byte)(&DAT_003f0a54)[pbVar11[2]] +
                                (uint)(byte)(&DAT_003f0a54)[pbVar11[3]];
              pbVar11 = pbVar9;
            } while (local_178[0] + iVar23 != pbVar9);
            iVar17 = iVar23;
          }
          if (iVar17 < iVar18) {
            pbVar11 = local_178[0] + iVar17;
            do {
              pbVar9 = pbVar11 + 1;
              iVar21 = iVar21 + (uint)(byte)(&DAT_003f0a54)[*pbVar11];
              pbVar11 = pbVar9;
            } while (local_178[0] + iVar18 != pbVar9);
          }
LAB_002995a6:
          FUN_00282c00(&local_a0);
        }
        iVar25 = iVar25 + iVar21;
        uVar28 = uVar28 + 1;
      } while (uVar28 < local_90);
    }
    dVar30 = (double)VectorSignedToFloat(iVar25,(byte)(in_fpscr >> 0x16) & 3);
    goto LAB_00299400;
  }
  if (local_1a0 == 0) {
joined_r0x00299190:
    if (local_1e4 < 3) {
      local_1e0 = local_1e0 * local_1dc;
    }
    else {
      if (local_1e4 < 9) {
        local_1e0 = 1;
        iVar18 = 0;
      }
      else {
        local_1e0 = 1;
        iVar18 = 0;
        iVar20 = local_1c0 + 0x74;
        do {
          iVar18 = iVar18 + 8;
          HintPreloadData(iVar20);
          local_1e0 = *(int *)(iVar20 + -0x58) *
                      *(int *)(iVar20 + -0x5c) *
                      *(int *)(iVar20 + -0x60) *
                      *(int *)(iVar20 + -100) *
                      *(int *)(iVar20 + -0x68) *
                      *(int *)(iVar20 + -0x6c) * *(int *)(iVar20 + -0x70) * *(int *)(iVar20 + -0x74)
                      * local_1e0;
          iVar20 = iVar20 + 0x20;
        } while ((local_1e4 - 9U & 0xfffffff8) + 8 != iVar18);
      }
      piVar22 = (int *)(local_1c0 + iVar18 * 4);
      do {
        iVar18 = iVar18 + 1;
        local_1e0 = *piVar22 * local_1e0;
        piVar22 = piVar22 + 1;
      } while (iVar18 < local_1e4);
    }
    local_1e0 = local_1e0 * iVar8;
    if (uVar19 == 5) {
      if (param_2 == 4) {
        local_a0 = 0.0;
        uStack_9c = 0;
        FUN_00297608(local_1d8,0,&local_a0,local_1e0,1);
        __x = (double)CONCAT44(uStack_9c,local_a0);
        dVar30 = SQRT(__x);
        if (__x < 0.0) {
          sqrt(__x);
        }
        goto LAB_00299400;
      }
      if (param_2 == 5) {
        local_a0 = 0.0;
        uStack_9c = 0;
        FUN_00297608(local_1d8,0,&local_a0,local_1e0,1);
        dVar30 = (double)CONCAT44(uStack_9c,local_a0);
        goto LAB_00299400;
      }
      if (param_2 == 2) {
        if (local_1e0 + -3 < 1) {
          dVar30 = 0.0;
          iVar8 = 0;
        }
        else {
          dVar30 = 0.0;
          bVar27 = SBORROW4(local_1e0,-0x7ffffff9);
          iVar8 = local_1e0 + 0x7ffffff9;
          bVar26 = local_1e0 == -0x7ffffff9;
          if (-0x7ffffffa < local_1e0) {
            bVar27 = SBORROW4(local_1e0,0xb);
            iVar8 = local_1e0 + -0xb;
            bVar26 = local_1e0 == 0xb;
          }
          if (bVar26 || iVar8 < 0 != bVar27) {
            iVar8 = 0;
          }
          else {
            iVar8 = 0;
            pfVar13 = local_1d8;
            do {
              fVar29 = *pfVar13;
              pfVar12 = pfVar13 + 1;
              iVar18 = iVar8 + 0xc;
              pfVar2 = pfVar13 + 2;
              pfVar3 = pfVar13 + 4;
              iVar8 = iVar8 + 8;
              pfVar4 = pfVar13 + 5;
              pfVar5 = pfVar13 + 3;
              pfVar6 = pfVar13 + 6;
              pfVar7 = pfVar13 + 7;
              HintPreloadData(pfVar13 + 0x23);
              pfVar13 = pfVar13 + 8;
              dVar30 = (double)ABS(*pfVar4) + (double)ABS(*pfVar3) + (double)ABS(*pfVar6) +
                       (double)ABS(*pfVar7) +
                       (double)ABS(fVar29) + (double)ABS(*pfVar12) + (double)ABS(*pfVar2) +
                       (double)ABS(*pfVar5) + dVar30;
            } while (iVar18 < local_1e0 + -7);
          }
          pfVar13 = local_1d8 + iVar8;
          do {
            iVar8 = iVar8 + 4;
            dVar30 = dVar30 + (double)ABS(pfVar13[1]) + (double)ABS(*pfVar13) +
                              (double)ABS(pfVar13[2]) + (double)ABS(pfVar13[3]);
            pfVar13 = pfVar13 + 4;
          } while (iVar8 < local_1e0 + -3);
          iVar8 = (local_1e0 - 4U & 0xfffffffc) + 4;
        }
        if (iVar8 < local_1e0) {
          iVar18 = iVar8 + 1;
          if (iVar18 < local_1e0 + -7) {
            pfVar13 = local_1d8 + iVar8 + 0x19;
            do {
              iVar18 = iVar8;
              pfVar12 = pfVar13 + -0x19;
              pfVar2 = pfVar13 + -0x18;
              pfVar3 = pfVar13 + -0x17;
              pfVar4 = pfVar13 + -0x16;
              iVar8 = iVar18 + 8;
              pfVar5 = pfVar13 + -0x15;
              pfVar6 = pfVar13 + -0x14;
              pfVar7 = pfVar13 + -0x13;
              pfVar1 = pfVar13 + -0x12;
              HintPreloadData(pfVar13);
              pfVar13 = pfVar13 + 8;
              dVar30 = (double)ABS(*pfVar1) +
                       (double)ABS(*pfVar7) +
                       (double)ABS(*pfVar6) +
                       (double)ABS(*pfVar5) +
                       (double)ABS(*pfVar4) +
                       (double)ABS(*pfVar3) + (double)ABS(*pfVar2) + (double)ABS(*pfVar12) + dVar30;
            } while (iVar18 + 9 < local_1e0 + -7);
            iVar18 = iVar18 + 9;
          }
          local_1d8 = local_1d8 + iVar8;
          while( true ) {
            fVar29 = *local_1d8;
            local_1d8 = local_1d8 + 1;
            dVar30 = dVar30 + (double)ABS(fVar29);
            if (local_1e0 <= iVar18) break;
            iVar18 = iVar18 + 1;
          }
        }
        dVar30 = dVar30 + 0.0;
        goto LAB_00299400;
      }
      if (param_2 == 1) {
        local_a0 = 0.0;
        FUN_00297080(local_1d8,0,&local_a0,local_1e0,1);
        dVar30 = (double)local_a0;
        goto LAB_00299400;
      }
    }
    else if (uVar19 == 0) {
      if (param_2 == 6) {
        if (local_1e0 < 4) {
          iVar8 = 0;
          local_310 = 0;
        }
        else {
          iVar8 = 0;
          pfVar13 = local_1d8;
          do {
            pfVar12 = pfVar13 + 1;
            iVar8 = iVar8 + (uint)(byte)(&DAT_003f0954)[*(byte *)pfVar13] +
                            (uint)(byte)(&DAT_003f0954)[*(byte *)((int)pfVar13 + 1)] +
                            (uint)(byte)(&DAT_003f0954)[*(byte *)((int)pfVar13 + 2)] +
                            (uint)(byte)(&DAT_003f0954)[*(byte *)((int)pfVar13 + 3)];
            pfVar13 = pfVar12;
          } while ((float *)((local_1e0 - 4U & 0xfffffffc) + 4 + (int)local_1d8) != pfVar12);
          local_310 = (local_1e0 - 4U & 0xfffffffc) + 4;
        }
        if (local_310 < local_1e0) {
          pfVar13 = (float *)(local_310 + (int)local_1d8);
          do {
            pfVar12 = (float *)((int)pfVar13 + 1);
            iVar8 = iVar8 + (uint)(byte)(&DAT_003f0954)[*(byte *)pfVar13];
            pfVar13 = pfVar12;
          } while ((float *)((int)local_1d8 + local_1e0) != pfVar12);
        }
      }
      else {
        if (param_2 != 7) goto joined_r0x002991c2;
        if (local_1e0 < 4) {
          iVar8 = 0;
          local_310 = 0;
        }
        else {
          iVar8 = 0;
          pfVar13 = local_1d8;
          do {
            pfVar12 = pfVar13 + 1;
            iVar8 = iVar8 + (uint)(byte)(&DAT_003f0a54)[*(byte *)pfVar13] +
                            (uint)(byte)(&DAT_003f0a54)[*(byte *)((int)pfVar13 + 1)] +
                            (uint)(byte)(&DAT_003f0a54)[*(byte *)((int)pfVar13 + 2)] +
                            (uint)(byte)(&DAT_003f0a54)[*(byte *)((int)pfVar13 + 3)];
            pfVar13 = pfVar12;
          } while ((float *)((local_1e0 - 4U & 0xfffffffc) + 4 + (int)local_1d8) != pfVar12);
          local_310 = (local_1e0 - 4U & 0xfffffffc) + 4;
        }
        if (local_310 < local_1e0) {
          pfVar13 = (float *)(local_310 + (int)local_1d8);
          do {
            pfVar12 = (float *)((int)pfVar13 + 1);
            iVar8 = iVar8 + (uint)(byte)(&DAT_003f0a54)[*(byte *)pfVar13];
            pfVar13 = pfVar12;
          } while ((float *)((int)local_1d8 + local_1e0) != pfVar12);
        }
      }
      dVar30 = (double)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      goto LAB_00299400;
    }
    goto joined_r0x002991c2;
  }
  if (2 < local_1ac) {
    if (local_1ac < 9) {
      iVar18 = 0;
      iVar20 = 1;
    }
    else {
      iVar18 = 0;
      iVar20 = 1;
      iVar23 = local_188 + 0x74;
      do {
        iVar18 = iVar18 + 8;
        HintPreloadData(iVar23);
        iVar20 = *(int *)(iVar23 + -0x58) *
                 *(int *)(iVar23 + -0x5c) *
                 *(int *)(iVar23 + -0x60) *
                 *(int *)(iVar23 + -100) *
                 *(int *)(iVar23 + -0x68) *
                 *(int *)(iVar23 + -0x6c) * *(int *)(iVar23 + -0x70) * *(int *)(iVar23 + -0x74) *
                 iVar20;
        iVar23 = iVar23 + 0x20;
      } while ((local_1ac - 9U & 0xfffffff8) + 8 != iVar18);
    }
    piVar22 = (int *)(local_188 + iVar18 * 4);
    do {
      iVar18 = iVar18 + 1;
      iVar20 = *piVar22 * iVar20;
      piVar22 = piVar22 + 1;
    } while (iVar18 < local_1ac);
    if (iVar20 == 0) goto joined_r0x00299190;
    goto LAB_002991d0;
  }
  if (local_1a8 * local_1a4 == 0) goto joined_r0x00299190;
LAB_002995c0:
  iVar20 = local_1a4 * local_1a8;
joined_r0x002995cc:
  if ((iVar20 == 0) || ((local_1b0 & 0xfff) == 0)) {
    if (param_2 - 6 < 2) goto LAB_002995da;
  }
  else {
    FUN_00296110(local_298,"mask.empty() || mask.type() == CV_8U");
    FUN_00296110(local_280,&DAT_003f0c84);
    FUN_00296110(local_268,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/stat.cpp"
                );
    FUN_002bfcc8(&local_10c,0xffffff29,local_298,local_280,local_268,0x713);
    FUN_002c01e0(&local_10c);
    FUN_002bfaa0(&local_10c);
    if (local_268[0] != auStack_260) {
      operator_delete(local_268[0]);
    }
    if (local_280[0] != auStack_278) {
      operator_delete(local_280[0]);
    }
    if (local_298[0] != auStack_290) {
      operator_delete(local_298[0]);
    }
    if (param_2 - 6 < 2) {
      if (local_1a0 == 0) goto LAB_002994e6;
LAB_002995da:
      if (local_1ac < 3) {
        local_1a4 = local_1a4 * local_1a8;
      }
      else {
        if (local_1ac < 9) {
          local_1a4 = 1;
          iVar8 = 0;
        }
        else {
          local_1a4 = 1;
          iVar8 = 0;
          iVar18 = local_188 + 0x74;
          do {
            iVar8 = iVar8 + 8;
            HintPreloadData(iVar18);
            local_1a4 = *(int *)(iVar18 + -0x58) *
                        *(int *)(iVar18 + -0x5c) *
                        *(int *)(iVar18 + -0x60) *
                        *(int *)(iVar18 + -100) *
                        *(int *)(iVar18 + -0x68) *
                        *(int *)(iVar18 + -0x6c) *
                        *(int *)(iVar18 + -0x70) * *(int *)(iVar18 + -0x74) * local_1a4;
            iVar18 = iVar18 + 0x20;
          } while ((local_1ac - 9U & 0xfffffff8) + 8 != iVar8);
        }
        piVar22 = (int *)(local_188 + iVar8 * 4);
        do {
          iVar8 = iVar8 + 1;
          local_1a4 = *piVar22 * local_1a4;
          piVar22 = piVar22 + 1;
        } while (iVar8 < local_1ac);
      }
      if (local_1a4 != 0) {
        local_78 = &local_98;
        local_a0 = 127.5;
        local_74 = &local_70;
        local_6c = 0;
        local_70 = 0;
        local_94 = 0;
        local_98 = 0;
        uStack_9c = 0;
        local_80 = 0;
        local_84 = 0;
        local_88 = 0;
        local_90 = 0;
        local_8c = 0;
        local_7c = 0;
        FUN_0028297c(auStack_208,&local_1e8);
        FUN_0028297c(local_178,&local_1b0);
        FUN_002829f4(&local_10c,&local_a0);
        uVar10 = FUN_00282bf4();
        FUN_002bcb0c(auStack_208,local_178,&local_10c,uVar10);
        FUN_0028297c(&local_10c,&local_a0);
        uVar10 = FUN_00282bf4();
        uVar28 = FUN_00299078(&local_10c,param_2,uVar10);
        dVar30 = (double)(ulonglong)uVar28;
        FUN_00050150(&local_a0);
        goto LAB_00299400;
      }
      goto LAB_002994e6;
    }
  }
LAB_002992de:
  pcVar16 = (code *)(&PTR_FUN_0028fddc_1_00463544)[uVar19 + ((int)param_2 >> 1) * 8];
  if (pcVar16 == (code *)0x0) {
    FUN_00296110(local_250,"func != 0");
    FUN_00296110(local_238,&DAT_003f0c84);
    FUN_00296110(local_220,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/stat.cpp"
                );
    FUN_002bfcc8(&local_a0,0xffffff29,local_250,local_238,local_220,0x72c);
    FUN_002c01e0(&local_a0);
    FUN_002bfaa0(&local_a0);
    if (local_220[0] != auStack_218) {
      operator_delete(local_220[0]);
    }
    if (local_238[0] != auStack_230) {
      operator_delete(local_238[0]);
    }
    if (local_250[0] != auStack_248) {
      operator_delete(local_250[0]);
    }
  }
  pdVar24 = &local_300;
  local_300 = 0.0;
  local_2e4 = 0;
  local_2ec = &local_1e8;
  local_2e8 = &local_1b0;
  FUN_0028abf0(auStack_208,&local_2ec,&local_2f4,0xffffffff);
  bVar26 = uVar19 == 3;
  if (uVar19 < 4) {
    bVar26 = param_2 == 2;
  }
  if (bVar26) {
    bVar26 = uVar19 < 2;
LAB_00299836:
    pdVar24 = (double *)&local_304;
    if ((bool)(param_2 == 2 & bVar26)) {
      uVar10 = 0x800000;
    }
    else {
      uVar10 = 0x8000;
    }
    local_304 = 0;
    local_334 = __aeabi_idiv(uVar10,iVar8);
    iVar18 = local_334;
    if (local_1f4 <= local_334) {
      iVar18 = local_1f4;
    }
    if (local_1e4 < 1) {
      local_33c = 0;
      bVar26 = true;
    }
    else {
      bVar26 = true;
      local_33c = *(int *)(local_1bc + (local_1e4 + 0x3fffffff) * 4);
    }
  }
  else {
    bVar26 = true;
    if (uVar19 < 2 && uVar14 < 2) goto LAB_00299836;
    local_33c = 0;
    local_334 = 0;
    bVar26 = false;
    local_304 = 0;
    iVar18 = local_1f4;
  }
  local_32c = 0;
  local_344 = 0;
  if (local_1f8 != 0) {
    do {
      if (0 < local_1f4) {
        if (bVar26) {
          iVar23 = 0;
          iVar20 = local_1f4;
          do {
            iVar25 = iVar20;
            if (iVar18 <= iVar20) {
              iVar25 = iVar18;
            }
            (*pcVar16)(local_2f4,local_2f0,pdVar24,iVar25,iVar8);
            uVar10 = local_304;
            local_344 = local_344 + iVar25;
            if ((local_334 <= local_344 + iVar18) ||
               ((local_1f8 <= local_32c + 1 && (local_1f4 <= iVar25 + iVar23)))) {
              local_344 = 0;
              local_304 = 0;
              dVar30 = (double)VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
              local_300 = local_300 + dVar30;
            }
            local_2f4 = iVar25 * local_33c + local_2f4;
            if (local_2f0 != 0) {
              local_2f0 = local_2f0 + iVar25;
            }
            iVar23 = iVar23 + iVar18;
            iVar20 = iVar20 - iVar18;
          } while (iVar23 < local_1f4);
        }
        else {
          iVar20 = local_1f4;
          iVar23 = iVar18;
          while( true ) {
            iVar25 = iVar20;
            if (iVar18 <= iVar20) {
              iVar25 = iVar18;
            }
            (*pcVar16)(local_2f4,local_2f0,pdVar24,iVar25,iVar8);
            local_344 = local_344 + iVar25;
            local_2f4 = iVar25 * local_33c + local_2f4;
            if (local_2f0 != 0) {
              local_2f0 = local_2f0 + iVar25;
            }
            iVar20 = iVar20 - iVar18;
            if (local_1f4 <= iVar23) break;
            iVar23 = iVar18 + iVar23;
          }
        }
      }
      local_32c = local_32c + 1;
      FUN_00282c00(auStack_208);
    } while (local_32c < local_1f8);
  }
  if (param_2 == 1) {
    if (uVar19 != 6) {
      if (uVar19 == 5) {
        dVar30 = (double)local_300._0_4_;
      }
      else {
        dVar30 = (double)VectorSignedToFloat(local_300._0_4_,(byte)(in_fpscr >> 0x16) & 3);
      }
      local_300 = dVar30;
      goto LAB_00299400;
    }
  }
  else if (param_2 == 4) {
    dVar30 = SQRT(local_300);
    if (local_300 < 0.0) {
      sqrt(local_300);
    }
    local_300 = dVar30;
    goto LAB_00299400;
  }
  dVar30 = local_300;
LAB_00299400:
  if (local_19c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_19c);
      iVar8 = *local_19c;
      bVar26 = (bool)hasExclusiveAccess(local_19c);
    } while (!bVar26);
    *local_19c = iVar8 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar8 == 1) {
      FUN_0028289c(&local_1b0);
    }
  }
  iVar8 = 0;
  local_190 = 0;
  local_194 = 0;
  local_198 = 0;
  local_1a0 = 0;
  if (0 < local_1ac) {
    puVar15 = (undefined4 *)(local_188 + -4);
    do {
      puVar15 = puVar15 + 1;
      *puVar15 = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_1ac);
  }
  local_19c = (int *)0x0;
  if (local_184 != auStack_180) {
    FUN_0027f94c();
  }
  if (local_1d4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_1d4);
      iVar8 = *local_1d4;
      bVar26 = (bool)hasExclusiveAccess(local_1d4);
    } while (!bVar26);
    *local_1d4 = iVar8 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar8 == 1) {
      FUN_0028289c(&local_1e8);
    }
  }
  iVar8 = 0;
  local_1c8 = 0;
  local_1cc = 0;
  local_1d0 = 0;
  local_1d8 = (float *)0x0;
  if (0 < local_1e4) {
    puVar15 = (undefined4 *)(local_1c0 + -4);
    do {
      puVar15 = puVar15 + 1;
      *puVar15 = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_1e4);
  }
  local_1d4 = (int *)0x0;
  if (local_1bc != auStack_1b8) {
    FUN_0027f94c();
  }
  return SUB84(dVar30,0);
}

