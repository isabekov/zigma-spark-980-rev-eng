// rea decompile_all
// name: FUN_00299ea8
// address: 0x299ea8
// body: available
// range: 0x299ea8-0x29a965 inclusive
// range: 0x29a9a4-0x29aca1 inclusive
// range: 0x29ad56-0x29ad5d inclusive
// range: 0x29ad8c-0x29ad97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00299ea8(undefined4 *param_1,undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  double __x;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  float *pfVar10;
  float *pfVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  code *pcVar17;
  undefined8 *puVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  double *pdVar22;
  bool bVar23;
  bool bVar24;
  uint in_fpscr;
  uint uVar25;
  undefined4 uVar26;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float fVar27;
  float fVar28;
  double dVar29;
  int local_444;
  int local_440;
  int local_434;
  uint local_42c;
  undefined4 local_3fc;
  double local_3f8;
  int local_3f0;
  int iStack_3ec;
  int local_3e8;
  uint *local_3e4;
  uint *local_3e0;
  uint *local_3dc;
  undefined4 local_3d8;
  undefined1 *local_3d4 [2];
  undefined1 auStack_3cc [16];
  undefined1 *local_3bc [2];
  undefined1 auStack_3b4 [16];
  undefined1 *local_3a4 [2];
  undefined1 auStack_39c [16];
  undefined1 *local_38c [2];
  undefined1 auStack_384 [16];
  undefined1 *local_374 [2];
  undefined1 auStack_36c [16];
  undefined1 *local_35c [2];
  undefined1 auStack_354 [16];
  undefined1 *local_344 [2];
  undefined1 auStack_33c [16];
  undefined1 *local_32c [2];
  undefined1 auStack_324 [16];
  undefined1 *local_314 [2];
  undefined1 auStack_30c [16];
  undefined1 *local_2fc [2];
  undefined1 auStack_2f4 [16];
  undefined1 *local_2e4 [2];
  undefined1 auStack_2dc [16];
  undefined1 *local_2cc [2];
  undefined1 auStack_2c4 [16];
  undefined1 auStack_2b4 [16];
  uint local_2a4;
  int local_2a0;
  uint local_294;
  int local_290;
  int local_28c;
  int local_288;
  int local_284;
  int *local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  int *local_26c;
  undefined1 *local_268;
  undefined1 auStack_264 [8];
  uint local_25c;
  int local_258;
  undefined8 *local_24c;
  int *local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  int *local_234;
  undefined1 *local_230;
  undefined1 auStack_22c [8];
  uint local_224;
  int local_220;
  int local_21c;
  int local_218;
  int local_214;
  int *local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  int local_1fc;
  undefined1 *local_1f8;
  undefined1 auStack_1f4 [8];
  undefined1 auStack_1ec [108];
  undefined4 local_180;
  undefined4 uStack_17c;
  uint *local_114;
  uint *local_110;
  undefined4 local_10c;
  float local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  uint local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 *local_80;
  undefined4 *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  
  if ((param_3 & 8) != 0) {
    uVar9 = FUN_00299ea8(param_1,param_2,param_3 & 0xfffffff7);
    uVar26 = FUN_00299078(param_2,param_3,param_4);
    return SUB84((double)CONCAT44(extraout_s1,uVar9) /
                 ((double)CONCAT44(extraout_s1_00,uVar26) + 2.220446049250313e-16),0);
  }
  (**(code **)*param_1)(&local_294,param_1,0xffffffff);
  (**(code **)*param_2)(&local_25c,param_2,0xffffffff);
  (**(code **)*param_4)(&local_224,param_4,0xffffffff);
  uVar25 = local_294;
  iVar19 = local_26c[-1];
  uVar7 = local_294 & 7;
  if (iVar19 == local_234[-1]) {
    if (iVar19 == 2) {
      if ((*local_26c == *local_234) && (local_26c[1] == local_234[1])) goto LAB_0029a2c4;
      goto LAB_00299f20;
    }
    if (0 < iVar19) {
      if (*local_234 == *local_26c) {
        iVar20 = 0;
        piVar8 = local_26c;
        piVar16 = local_234;
        do {
          iVar20 = iVar20 + 1;
          if (iVar19 == iVar20) goto LAB_0029a2c4;
          piVar8 = piVar8 + 1;
          piVar16 = piVar16 + 1;
        } while (*piVar8 == *piVar16);
      }
      goto LAB_00299f20;
    }
LAB_0029a2c4:
    if ((local_294 & 0xfff) != (local_25c & 0xfff)) goto LAB_00299f20;
  }
  else {
LAB_00299f20:
    FUN_00296110(local_3d4,"src1.size == src2.size && src1.type() == src2.type()");
    FUN_00296110(local_3bc,&DAT_003f0c7c);
    FUN_00296110(local_3a4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/stat.cpp"
                );
    FUN_002bfcc8(auStack_1ec,0xffffff29,local_3d4,local_3bc,local_3a4,0x7c2);
    FUN_002c01e0(auStack_1ec);
    FUN_002bfaa0(auStack_1ec);
    if (local_3a4[0] != auStack_39c) {
      operator_delete(local_3a4[0]);
    }
    if (local_3bc[0] != auStack_3b4) {
      operator_delete(local_3bc[0]);
    }
    if (local_3d4[0] != auStack_3cc) {
      operator_delete(local_3d4[0]);
    }
  }
  param_3 = param_3 & 7;
  uVar15 = param_3 - 4;
  uVar12 = param_3 - 1;
  if (uVar15 < 2) {
    uVar12 = uVar15;
  }
  if ((1 < uVar12) && ((1 < param_3 - 6 || ((local_294 & 0xfff) != 0)))) {
    FUN_00296110(local_38c,
                 "normType == NORM_INF || normType == NORM_L1 || normType == NORM_L2 || normType == NORM_L2SQR || ((normType == NORM_HAMMING || normType == NORM_HAMMING2) && src1.type() == CV_8U)"
                );
    FUN_00296110(local_374,&DAT_003f0c7c);
    FUN_00296110(local_35c,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/stat.cpp"
                );
    FUN_002bfcc8(&local_180,0xffffff29,local_38c,local_374,local_35c,0x7c7);
    FUN_002c01e0(&local_180);
    FUN_002bfaa0(&local_180);
    if (local_35c[0] != auStack_354) {
      operator_delete(local_35c[0]);
    }
    if (local_374[0] != auStack_36c) {
      operator_delete(local_374[0]);
    }
    if (local_38c[0] != auStack_384) {
      operator_delete(local_38c[0]);
    }
  }
  if (((local_294 & 0x4000) == 0) || (-1 < (int)(local_25c << 0x11))) {
    if (local_214 == 0) goto LAB_0029a2e8;
LAB_0029a130:
    if (local_220 < 3) {
      iVar20 = local_218 * local_21c;
    }
    else {
      if (local_220 < 9) {
        iVar19 = 0;
        iVar20 = 1;
      }
      else {
        iVar19 = 0;
        iVar20 = 1;
        iVar21 = local_1fc + 0x74;
        do {
          iVar19 = iVar19 + 8;
          HintPreloadData(iVar21);
          iVar20 = *(int *)(iVar21 + -0x58) *
                   *(int *)(iVar21 + -0x5c) *
                   *(int *)(iVar21 + -0x60) *
                   *(int *)(iVar21 + -100) *
                   *(int *)(iVar21 + -0x68) *
                   *(int *)(iVar21 + -0x6c) * *(int *)(iVar21 + -0x70) * *(int *)(iVar21 + -0x74) *
                   iVar20;
          iVar21 = iVar21 + 0x20;
        } while ((local_220 - 9U & 0xfffffff8) + 8 != iVar19);
      }
      piVar8 = (int *)(local_1fc + iVar19 * 4);
      do {
        iVar19 = iVar19 + 1;
        iVar20 = *piVar8 * iVar20;
        piVar8 = piVar8 + 1;
      } while (iVar19 < local_220);
    }
    if ((iVar20 == 0) || ((local_224 & 0xfff) == 0)) {
      if (1 < param_3 - 6) {
LAB_0029a360:
        pcVar17 = (code *)(&PTR_FUN_00290130_1_004635c4)[uVar7 + ((int)param_3 >> 1) * 8];
        if (pcVar17 == (code *)0x0) {
          FUN_00296110(local_2fc,"func != 0");
          FUN_00296110(local_2e4,&DAT_003f0c7c);
          FUN_00296110(local_2cc,
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/stat.cpp"
                      );
          FUN_002bfcc8(&local_a8,0xffffff29,local_2fc,local_2e4,local_2cc,0x895);
          FUN_002c01e0(&local_a8);
          FUN_002bfaa0(&local_a8);
          if (local_2cc[0] != auStack_2c4) {
            operator_delete(local_2cc[0]);
          }
          if (local_2e4[0] != auStack_2dc) {
            operator_delete(local_2e4[0]);
          }
          if (local_2fc[0] != auStack_2f4) {
            operator_delete(local_2fc[0]);
          }
        }
        pdVar22 = &local_3f8;
        local_3f8 = 0.0;
        local_3d8 = 0;
        local_3e4 = &local_294;
        local_3e0 = &local_25c;
        local_3dc = &local_224;
        FUN_0028abf0(auStack_2b4,&local_3e4,&local_3f0,0xffffffff);
        bVar23 = uVar7 == 3;
        if (uVar7 < 4) {
          bVar23 = param_3 == 2;
        }
        if (bVar23) {
          bVar23 = uVar7 < 2;
LAB_0029a5cc:
          if ((bool)(param_3 == 2 & bVar23)) {
            local_434 = 0x800000;
          }
          else {
            local_434 = 0x8000;
          }
          pdVar22 = (double *)&local_3fc;
          iVar19 = local_434;
          if (local_2a0 <= local_434) {
            iVar19 = local_2a0;
          }
          if (local_290 < 1) {
            local_440 = 0;
            bVar23 = true;
          }
          else {
            bVar23 = true;
            local_440 = *(int *)(local_268 + (local_290 + 0x3fffffff) * 4);
          }
        }
        else {
          bVar23 = true;
          if (uVar7 < 2 && uVar15 < 2) goto LAB_0029a5cc;
          local_440 = 0;
          local_434 = 0;
          bVar23 = false;
          iVar19 = local_2a0;
        }
        local_3fc = 0;
        local_444 = 0;
        local_42c = 0;
        if (local_2a4 != 0) {
          do {
            if (0 < local_2a0) {
              if (bVar23) {
                iVar21 = 0;
                iVar20 = local_2a0;
                do {
                  iVar14 = iVar20;
                  if (iVar19 <= iVar20) {
                    iVar14 = iVar19;
                  }
                  (*pcVar17)(local_3f0,iStack_3ec,local_3e8,pdVar22,iVar14,
                             ((uVar25 & 0xfff) >> 3) + 1);
                  uVar9 = local_3fc;
                  local_444 = local_444 + iVar14;
                  if ((local_434 <= local_444 + iVar19) ||
                     ((local_2a4 <= local_42c + 1 && (local_2a0 <= iVar21 + iVar14)))) {
                    local_444 = 0;
                    local_3fc = 0;
                    dVar29 = (double)VectorUnsignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
                    local_3f8 = local_3f8 + dVar29;
                  }
                  local_3f0 = local_3f0 + iVar14 * local_440;
                  iStack_3ec = iVar14 * local_440 + iStack_3ec;
                  if (local_3e8 != 0) {
                    local_3e8 = local_3e8 + iVar14;
                  }
                  iVar21 = iVar21 + iVar19;
                  iVar20 = iVar20 - iVar19;
                } while (iVar21 < local_2a0);
              }
              else {
                iVar20 = local_2a0;
                iVar21 = iVar19;
                while( true ) {
                  iVar14 = iVar20;
                  if (iVar19 <= iVar20) {
                    iVar14 = iVar19;
                  }
                  (*pcVar17)();
                  local_444 = local_444 + iVar14;
                  local_3f0 = local_3f0 + iVar14 * local_440;
                  iStack_3ec = iVar14 * local_440 + iStack_3ec;
                  if (local_3e8 != 0) {
                    local_3e8 = local_3e8 + iVar14;
                  }
                  iVar20 = iVar20 - iVar19;
                  if (local_2a0 <= iVar21) break;
                  iVar21 = iVar19 + iVar21;
                }
              }
            }
            local_42c = local_42c + 1;
            FUN_00282c00(auStack_2b4);
          } while (local_42c < local_2a4);
        }
        if (param_3 == 1) {
          if (uVar7 != 6) {
            if (uVar7 == 5) {
              dVar29 = (double)local_3f8._0_4_;
            }
            else {
              dVar29 = (double)VectorUnsignedToFloat(local_3f8._0_4_,(byte)(in_fpscr >> 0x16) & 3);
            }
            local_3f8 = dVar29;
            goto LAB_0029a496;
          }
        }
        else if (param_3 == 4) {
          dVar29 = SQRT(local_3f8);
          if (local_3f8 < 0.0) {
            sqrt(local_3f8);
          }
          local_3f8 = dVar29;
          goto LAB_0029a496;
        }
        dVar29 = local_3f8;
        goto LAB_0029a496;
      }
    }
    else {
      FUN_00296110(local_344,"mask.empty() || mask.type() == CV_8U");
      FUN_00296110(local_32c,&DAT_003f0c7c);
      FUN_00296110(local_314,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/stat.cpp"
                  );
      FUN_002bfcc8(&local_114,0xffffff29,local_344,local_32c,local_314,0x87b);
      FUN_002c01e0(&local_114);
      FUN_002bfaa0(&local_114);
      if (local_314[0] != auStack_30c) {
        operator_delete(local_314[0]);
      }
      if (local_32c[0] != auStack_324) {
        operator_delete(local_32c[0]);
      }
      if (local_344[0] != auStack_33c) {
        operator_delete(local_344[0]);
      }
      if (1 < param_3 - 6) goto LAB_0029a360;
      if (local_214 == 0) goto LAB_0029a2f2;
    }
    if (local_220 < 3) {
      local_218 = local_218 * local_21c;
    }
    else {
      if (local_220 < 9) {
        iVar19 = 0;
        local_218 = 1;
      }
      else {
        iVar19 = 0;
        local_218 = 1;
        iVar20 = local_1fc + 0x74;
        do {
          iVar19 = iVar19 + 8;
          HintPreloadData(iVar20);
          local_218 = *(int *)(iVar20 + -0x58) *
                      *(int *)(iVar20 + -0x5c) *
                      *(int *)(iVar20 + -0x60) *
                      *(int *)(iVar20 + -100) *
                      *(int *)(iVar20 + -0x68) *
                      *(int *)(iVar20 + -0x6c) * *(int *)(iVar20 + -0x70) * *(int *)(iVar20 + -0x74)
                      * local_218;
          iVar20 = iVar20 + 0x20;
        } while ((local_220 - 9U & 0xfffffff8) + 8 != iVar19);
      }
      piVar8 = (int *)(local_1fc + iVar19 * 4);
      do {
        iVar19 = iVar19 + 1;
        local_218 = *piVar8 * local_218;
        piVar8 = piVar8 + 1;
      } while (iVar19 < local_220);
    }
    if (local_218 != 0) {
      local_80 = &local_a0;
      local_a8 = 127.5;
      local_7c = &local_78;
      local_74 = 0;
      local_78 = 0;
      local_9c = 0;
      local_a0 = 0;
      uStack_a4 = 0;
      local_88 = 0;
      local_8c = 0;
      local_90 = 0;
      local_98 = 0;
      local_94 = 0;
      local_84 = 0;
      FUN_0028297c(auStack_1ec,&local_294);
      FUN_0028297c(&local_180,&local_25c);
      FUN_002829f4(&local_114,&local_a8);
      uVar9 = FUN_00282bf4();
      FUN_002bcb4c(auStack_1ec,&local_180,&local_114,uVar9);
      FUN_0028297c(auStack_1ec,&local_a8);
      FUN_0028297c(&local_180,&local_224);
      FUN_002829f4(&local_114,&local_a8);
      uVar9 = FUN_00282bf4();
      FUN_002bcb0c(auStack_1ec,&local_180,&local_114,uVar9);
      FUN_0028297c(&local_114,&local_a8);
      uVar9 = FUN_00282bf4();
      uVar25 = FUN_00299078(&local_114,param_3,uVar9);
      FUN_00050150(&local_a8);
      dVar29 = (double)(ulonglong)uVar25;
      goto LAB_0029a496;
    }
  }
  else {
    if (local_214 != 0) {
      if (local_220 < 3) {
        iVar19 = local_21c * local_218;
      }
      else {
        if (local_220 < 9) {
          iVar20 = 0;
          iVar19 = 1;
        }
        else {
          iVar20 = 0;
          iVar19 = 1;
          iVar21 = local_1fc + 0x74;
          do {
            iVar20 = iVar20 + 8;
            HintPreloadData(iVar21);
            iVar19 = *(int *)(iVar21 + -0x58) *
                     *(int *)(iVar21 + -0x5c) *
                     *(int *)(iVar21 + -0x60) *
                     *(int *)(iVar21 + -100) *
                     *(int *)(iVar21 + -0x68) *
                     *(int *)(iVar21 + -0x6c) * *(int *)(iVar21 + -0x70) * *(int *)(iVar21 + -0x74)
                     * iVar19;
            iVar21 = iVar21 + 0x20;
          } while ((local_220 - 9U & 0xfffffff8) + 8 != iVar20);
        }
        piVar8 = (int *)(local_1fc + iVar20 * 4);
        do {
          iVar20 = iVar20 + 1;
          iVar19 = *piVar8 * iVar19;
          piVar8 = piVar8 + 1;
        } while (iVar20 < local_220);
      }
      if (iVar19 != 0) goto LAB_0029a130;
    }
    if (local_290 < 3) {
      local_288 = local_288 * local_28c;
    }
    else {
      if (local_290 < 9) {
        iVar19 = 0;
        local_288 = 1;
      }
      else {
        iVar19 = 0;
        local_288 = 1;
        piVar8 = local_26c + 0x1d;
        do {
          iVar19 = iVar19 + 8;
          HintPreloadData(piVar8);
          local_288 = piVar8[-0x16] *
                      piVar8[-0x17] *
                      piVar8[-0x18] *
                      piVar8[-0x19] * piVar8[-0x1a] * piVar8[-0x1b] * piVar8[-0x1c] * piVar8[-0x1d]
                      * local_288;
          piVar8 = piVar8 + 8;
        } while ((local_290 - 9U & 0xfffffff8) + 8 != iVar19);
      }
      piVar8 = local_26c + iVar19;
      do {
        iVar19 = iVar19 + 1;
        local_288 = *piVar8 * local_288;
        piVar8 = piVar8 + 1;
      } while (iVar19 < local_290);
    }
    if ((local_294 & 7) == 5) {
      local_288 = ((local_294 & 0xfff) >> 3) * local_288 + local_288;
      if (param_3 == 4) {
        local_a8 = 0.0;
        uStack_a4 = 0;
        FUN_00297888(local_284,local_24c,0,&local_a8,local_288,1);
        __x = (double)CONCAT44(uStack_a4,local_a8);
        dVar29 = SQRT(__x);
        if (__x < 0.0) {
          sqrt(__x);
        }
        goto LAB_0029a496;
      }
      if (param_3 == 5) {
        local_a8 = 0.0;
        uStack_a4 = 0;
        FUN_00297888(local_284,local_24c,0,&local_a8,local_288,1);
        dVar29 = (double)CONCAT44(uStack_a4,local_a8);
        goto LAB_0029a496;
      }
      if (param_3 == 2) {
        if (local_288 + -3 < 1) {
          dVar29 = 0.0;
          iVar19 = 0;
        }
        else {
          dVar29 = 0.0;
          bVar24 = SBORROW4(local_288,-0x7ffffff9);
          iVar19 = local_288 + 0x7ffffff9;
          bVar23 = local_288 == -0x7ffffff9;
          if (-0x7ffffffa < local_288) {
            bVar24 = SBORROW4(local_288,0xb);
            iVar19 = local_288 + -0xb;
            bVar23 = local_288 == 0xb;
          }
          if (bVar23 || iVar19 < 0 != bVar24) {
            iVar20 = 0;
          }
          else {
            iVar19 = local_284 + 0x6c;
            iVar20 = 0;
            puVar18 = local_24c;
            do {
              iVar21 = iVar20 + 0xc;
              pfVar10 = (float *)(iVar19 + -0x6c);
              iVar20 = iVar20 + 8;
              pfVar11 = (float *)(iVar19 + -0x68);
              pfVar1 = (float *)(iVar19 + -100);
              pfVar2 = (float *)(iVar19 + -0x5c);
              pfVar3 = (float *)(iVar19 + -0x58);
              pfVar4 = (float *)(iVar19 + -0x60);
              pfVar5 = (float *)(iVar19 + -0x54);
              pfVar6 = (float *)(iVar19 + -0x50);
              HintPreloadData(iVar19);
              iVar19 = iVar19 + 0x20;
              dVar29 = ABS((double)(*pfVar3 - *(float *)((int)puVar18 + 0x14))) +
                       ABS((double)(*pfVar2 - *(float *)(puVar18 + 2))) +
                       ABS((double)(*pfVar5 - *(float *)(puVar18 + 3))) +
                       ABS((double)(*pfVar6 - *(float *)((int)puVar18 + 0x1c))) +
                       ABS((double)(*pfVar10 - (float)*puVar18)) +
                       ABS((double)(*pfVar11 - (float)((ulonglong)*puVar18 >> 0x20))) +
                       ABS((double)(*pfVar1 - *(float *)(puVar18 + 1))) +
                       ABS((double)(*pfVar4 - *(float *)((int)puVar18 + 0xc))) + dVar29;
              puVar18 = puVar18 + 4;
            } while (iVar21 < local_288 + -7);
          }
          pfVar10 = (float *)(iVar20 * 4 + (int)local_24c);
          pfVar11 = (float *)(local_284 + iVar20 * 4);
          do {
            iVar20 = iVar20 + 4;
            dVar29 = dVar29 + ABS((double)(pfVar11[1] - pfVar10[1])) +
                              ABS((double)(*pfVar11 - *pfVar10)) +
                              ABS((double)(pfVar11[2] - pfVar10[2])) +
                              ABS((double)(pfVar11[3] - pfVar10[3]));
            pfVar10 = pfVar10 + 4;
            pfVar11 = pfVar11 + 4;
          } while (iVar20 < local_288 + -3);
          iVar19 = (local_288 - 4U & 0xfffffffc) + 4;
        }
        if (iVar19 < local_288) {
          iVar20 = iVar19 + 1;
          if (iVar20 < local_288 + -7) {
            iVar20 = (iVar19 + 0x13) * 4;
            iVar14 = iVar20 + (int)local_24c;
            iVar21 = local_284 + iVar20;
            do {
              iVar20 = iVar19;
              pfVar10 = (float *)(iVar14 + -0x4c);
              pfVar11 = (float *)(iVar14 + -0x48);
              iVar19 = iVar20 + 8;
              pfVar1 = (float *)(iVar14 + -0x40);
              pfVar2 = (float *)(iVar14 + -0x44);
              HintPreloadData(iVar21);
              pfVar3 = (float *)(iVar14 + -0x3c);
              pfVar4 = (float *)(iVar14 + -0x38);
              pfVar5 = (float *)(iVar14 + -0x34);
              pfVar6 = (float *)(iVar14 + -0x30);
              HintPreloadData(iVar14);
              iVar14 = iVar14 + 0x20;
              dVar29 = ABS((double)(*(float *)(iVar21 + -0x30) - *pfVar6)) +
                       ABS((double)(*(float *)(iVar21 + -0x34) - *pfVar5)) +
                       ABS((double)(*(float *)(iVar21 + -0x38) - *pfVar4)) +
                       ABS((double)(*(float *)(iVar21 + -0x3c) - *pfVar3)) +
                       ABS((double)(*(float *)(iVar21 + -0x40) - *pfVar1)) +
                       ABS((double)(*(float *)(iVar21 + -0x44) - *pfVar2)) +
                       ABS((double)(*(float *)(iVar21 + -0x48) - *pfVar11)) +
                       ABS((double)(*(float *)(iVar21 + -0x4c) - *pfVar10)) + dVar29;
              iVar21 = iVar21 + 0x20;
            } while (iVar20 + 9 < local_288 + -7);
            iVar20 = iVar20 + 9;
          }
          pfVar10 = (float *)(local_284 + iVar19 * 4);
          pfVar11 = (float *)((int)local_24c + iVar19 * 4);
          while( true ) {
            fVar28 = *pfVar11;
            pfVar11 = pfVar11 + 1;
            fVar27 = *pfVar10;
            pfVar10 = pfVar10 + 1;
            dVar29 = dVar29 + ABS((double)(fVar27 - fVar28));
            if (local_288 <= iVar20) break;
            iVar20 = iVar20 + 1;
          }
        }
        dVar29 = dVar29 + 0.0;
        goto LAB_0029a496;
      }
      if (param_3 == 1) {
        local_a8 = 0.0;
        FUN_002972dc(local_284,local_24c,0,&local_a8,local_288,1);
        dVar29 = (double)local_a8;
        goto LAB_0029a496;
      }
    }
    if (local_214 != 0) goto LAB_0029a130;
LAB_0029a2e8:
    if (1 < param_3 - 6) goto LAB_0029a360;
  }
LAB_0029a2f2:
  local_10c = 0;
  if (param_3 == 6) {
    uVar9 = 1;
  }
  else {
    uVar9 = 2;
  }
  local_114 = &local_294;
  local_110 = &local_25c;
  FUN_0028abf0(&local_a8,&local_114,&local_180,0xffffffff);
  uVar26 = local_94;
  iVar19 = 0;
  for (uVar25 = 0; uVar25 < local_98; uVar25 = uVar25 + 1) {
    iVar20 = FUN_00298e44(local_180,uStack_17c,uVar26,uVar9);
    iVar19 = iVar19 + iVar20;
    FUN_00282c00(&local_a8);
  }
  dVar29 = (double)VectorSignedToFloat(iVar19,(byte)(in_fpscr >> 0x16) & 3);
LAB_0029a496:
  if (local_210 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_210);
      iVar19 = *local_210;
      bVar23 = (bool)hasExclusiveAccess(local_210);
    } while (!bVar23);
    *local_210 = iVar19 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar19 == 1) {
      FUN_0028289c(&local_224);
    }
  }
  iVar19 = 0;
  local_204 = 0;
  local_208 = 0;
  local_20c = 0;
  local_214 = 0;
  if (0 < local_220) {
    puVar13 = (undefined4 *)(local_1fc + -4);
    do {
      puVar13 = puVar13 + 1;
      *puVar13 = 0;
      iVar19 = iVar19 + 1;
    } while (iVar19 < local_220);
  }
  local_210 = (int *)0x0;
  if (local_1f8 != auStack_1f4) {
    FUN_0027f94c();
  }
  if (local_248 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_248);
      iVar19 = *local_248;
      bVar23 = (bool)hasExclusiveAccess(local_248);
    } while (!bVar23);
    *local_248 = iVar19 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar19 == 1) {
      FUN_0028289c(&local_25c);
    }
  }
  iVar19 = 0;
  local_23c = 0;
  local_240 = 0;
  local_244 = 0;
  local_24c = (undefined8 *)0x0;
  if (0 < local_258) {
    local_234 = local_234 + -1;
    do {
      local_234 = local_234 + 1;
      *local_234 = 0;
      iVar19 = iVar19 + 1;
    } while (iVar19 < local_258);
  }
  local_248 = (int *)0x0;
  if (local_230 != auStack_22c) {
    FUN_0027f94c();
  }
  if (local_280 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_280);
      iVar19 = *local_280;
      bVar23 = (bool)hasExclusiveAccess(local_280);
    } while (!bVar23);
    *local_280 = iVar19 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar19 == 1) {
      FUN_0028289c(&local_294);
    }
  }
  local_274 = 0;
  local_278 = 0;
  local_27c = 0;
  local_284 = 0;
  if (0 < local_290) {
    local_26c = local_26c + -1;
    iVar19 = 0;
    do {
      local_26c = local_26c + 1;
      *local_26c = 0;
      iVar19 = iVar19 + 1;
    } while (iVar19 < local_290);
  }
  local_280 = (int *)0x0;
  if (local_268 != auStack_264) {
    FUN_0027f94c();
  }
  return SUB84(dVar29,0);
}

