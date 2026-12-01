// rea decompile_all
// name: FUN_002c62b0
// address: 0x2c62b0
// body: available
// range: 0x2c62b0-0x2c6683 inclusive
// range: 0x2c66b0-0x2c70ab inclusive
// range: 0x2c7128-0x2c713d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffeb4 : 0x002c68c6 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002c62b0(undefined4 param_1,int param_2,int param_3,uint param_4,int param_5,int *param_6,
                 uint param_7)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  uint extraout_r2;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  void **ppvVar19;
  uint uVar20;
  int iVar21;
  int *piVar22;
  uint uVar23;
  int *piVar24;
  int iVar25;
  int **ppiVar26;
  int *piVar27;
  bool bVar28;
  uint in_fpscr;
  double dVar29;
  undefined4 in_s8;
  undefined4 in_s9;
  double dVar30;
  int iVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  uint local_404;
  int *local_400;
  int *local_3fc;
  int local_3ec;
  uint local_3cc;
  uint local_3c4;
  uint local_3b0;
  int local_3a4;
  int local_360;
  int local_30c;
  int local_308;
  int local_304;
  int local_300;
  int local_2fc;
  int local_2f8;
  int local_2f4;
  int local_2f0;
  int local_2ec;
  int local_2e8;
  int *local_2e4;
  uint local_2e0;
  int local_2dc;
  int local_2d8;
  int *local_2d4;
  int local_2d0;
  int *local_2cc;
  int local_2c8;
  int *local_2c4;
  int local_2c0;
  int *local_2bc;
  int local_2b8;
  undefined1 auStack_2b4 [12];
  void *local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  void *local_29c;
  uint *local_298;
  uint *local_294;
  undefined1 *local_290 [2];
  undefined1 auStack_288 [16];
  undefined1 *local_278 [2];
  undefined1 auStack_270 [16];
  undefined1 *local_260 [2];
  undefined1 auStack_258 [16];
  int *local_248;
  uint local_244;
  int local_240 [4];
  int *local_230;
  uint local_22c;
  int local_228 [4];
  undefined1 local_218 [32];
  undefined8 local_1f8 [4];
  int aiStack_1d8 [8];
  int local_1b8 [8];
  int *local_198;
  int local_194 [5];
  int *local_180;
  int local_17c;
  uint local_178;
  int local_174;
  int local_168;
  int *local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  int *local_150;
  int *local_14c;
  int local_148 [2];
  undefined1 auStack_140 [12];
  int *local_134;
  int *local_12c;
  int *local_d4;
  uint local_d0;
  int local_cc [3];
  int *local_c0;
  undefined4 local_bc;
  int local_b0;
  
  local_2a8 = (void *)0x0;
  local_2a4 = 0;
  local_2a0 = 0;
  local_29c = (void *)0x0;
  local_298 = (uint *)0x0;
  local_294 = (uint *)0x0;
  memset(local_218,0,0x20);
  memset(local_1f8,0,0x20);
  local_1f8[0] = CONCAT44(in_s9,in_s8);
  FUN_0028e1d0(&local_178,param_1,0,1,0);
  if ((param_5 == 0x10) && ((local_178 & 7) != 0)) {
    param_5 = 8;
  }
  if (param_2 == 0) {
    if (local_164 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_164);
        iVar9 = *local_164;
        bVar28 = (bool)hasExclusiveAccess(local_164);
      } while (!bVar28);
      *local_164 = iVar9 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar9 == 1) {
        FUN_0028289c(&local_178);
      }
    }
    iVar9 = 0;
    local_158 = 0;
    local_15c = 0;
    local_160 = 0;
    local_168 = 0;
    if (0 < local_174) {
      local_150 = local_150 + -1;
      do {
        local_150 = local_150 + 1;
        *local_150 = 0;
        iVar9 = iVar9 + 1;
      } while (iVar9 < local_174);
    }
    local_164 = (int *)0x0;
    if (local_14c != local_148) {
      FUN_0027f94c();
    }
  }
  else {
    if (0xff < (int)param_4) {
      FUN_002c08e4(local_290,"thickness <= 255");
      FUN_002c08e4(local_278,"cvDrawContours");
      FUN_002c08e4(local_260,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/drawing.cpp"
                  );
      FUN_002bfcc8(auStack_140,0xffffff29,local_290,local_278,local_260,0x915);
      FUN_002c01e0(auStack_140);
      FUN_002bfaa0(auStack_140);
      if (local_260[0] != auStack_258) {
        operator_delete(local_260[0]);
      }
      if (local_278[0] != auStack_270) {
        operator_delete(local_278[0]);
      }
      if (local_290[0] != auStack_288) {
        operator_delete(local_290[0]);
      }
    }
    FUN_00284da0(local_218,aiStack_1d8,local_178 & 0xfff,0);
    FUN_00284da0(local_1f8,local_1b8,local_178 & 0xfff,0);
    iVar9 = -0x7ffffffe;
    if (-0x7ffffffe < param_3) {
      iVar9 = param_3;
    }
    if (iVar9 == 0x7fffffff) {
      local_360 = 0;
      iVar9 = 0x7ffffffe;
    }
    else if (iVar9 < 0) {
      iVar9 = 1 - iVar9;
      local_360 = *(int *)(param_2 + 0xc);
      *(undefined4 *)(param_2 + 0xc) = 0;
    }
    else {
      local_360 = 0;
    }
    FUN_002dd8e0(auStack_2b4,param_2,iVar9);
    iVar9 = param_4 * 0x8000;
    if (param_5 < 0x10) {
      iVar10 = 0x8000;
      iVar11 = 0x8000;
    }
    else {
      iVar10 = 0xffff;
      iVar11 = 0;
    }
LAB_002c64b6:
    puVar2 = (uint *)FUN_002dda48(auStack_2b4);
    if (puVar2 != (uint *)0x0) {
      uVar20 = *puVar2;
      uVar12 = puVar2[6];
      piVar13 = aiStack_1d8;
      if ((uVar20 & 0x8000) != 0) {
        piVar13 = local_1b8;
      }
      FUN_002db5a8(puVar2,auStack_140,0);
      if ((int)param_4 < 0) {
        bVar28 = (uint)((int)local_298 - (int)local_29c) >> 3 != 0;
        ppvVar19 = (void **)0x0;
        if (bVar28) {
          ppvVar19 = &local_29c;
        }
        if (bVar28) {
          ppvVar19[1] = local_29c;
        }
      }
      uVar14 = *puVar2;
      if ((uVar14 & 0x3000) == 0x1000) {
        if ((puVar2[7] == 1) && ((int)(uVar14 << 0x11) < 0)) {
          local_230 = (int *)puVar2[0xe];
          local_22c = puVar2[0xf];
          iVar5 = 0;
          if (local_134 != (int *)0x0) {
            iVar5 = (int)(char)*local_134;
          }
          piVar4 = (int *)((int)local_230 + (int)param_6);
          uVar20 = local_22c + param_7;
          if (0 < (int)uVar12) {
            uVar14 = 0;
            do {
              piVar22 = (int *)((int)local_134 + 1);
              iVar6 = (int)(char)*local_134;
              local_134 = piVar22;
              if (piVar22 < local_12c) {
                if (iVar6 == iVar5) goto LAB_002c6e56;
LAB_002c6de4:
                if ((int)param_4 < 0) {
                  if (local_298 == local_294) {
                    FUN_0012e7c0(&local_29c,&local_230);
                  }
                  else {
                    if (local_298 != (uint *)0x0) {
                      *local_298 = (uint)local_230;
                      local_298[1] = local_22c;
                    }
                    local_298 = local_298 + 2;
                  }
                }
                else {
                  local_d4 = local_230;
                  local_d0 = local_22c;
                  FUN_002c6090(&local_178,&local_198,&local_d4,piVar13,param_4,param_5);
                }
                uVar20 = local_22c;
                piVar4 = local_230;
              }
              else {
                FUN_002db6e0(auStack_140,1);
                if (iVar6 != iVar5) goto LAB_002c6de4;
LAB_002c6e56:
              }
              uVar14 = uVar14 + 1;
              local_22c = *(int *)(&DAT_003f3b14 + iVar6 * 8) + local_22c;
              local_230 = (int *)((int)local_230 + *(int *)(&DAT_003f3b10 + iVar6 * 8));
              if (uVar12 == uVar14) break;
              iVar5 = iVar6;
            } while( true );
          }
          if ((int)param_4 < 0) {
            local_d4 = param_6;
            local_d0 = param_7;
            FUN_002c4808(&local_178,local_29c,(int)local_298 - (int)local_29c >> 3,&local_2a8,
                         aiStack_1d8,param_5,0,&local_d4);
          }
          else {
            local_198 = (int *)((int)param_6 + puVar2[0xe]);
            local_194[0] = puVar2[0xf] + param_7;
            local_d4 = piVar4;
            local_d0 = uVar20;
            FUN_002c6090(&local_178,&local_d4,&local_198,piVar13,param_4,param_5);
          }
        }
        else if ((uVar14 & 0xfff) - 0xc < 2) {
          if ((uVar20 & 0xfff) != 0xc) {
            local_30c = 0x15;
            local_248 = local_240;
            local_248 = (int *)std::__cxx11::string::_M_create((uint *)&local_248,(uint)&local_30c);
            local_240[0] = local_30c;
            *local_248 = 0x6d656c65;
            local_248[1] = 0x7079745f;
            local_248[2] = 0x3d3d2065;
            *(char *)(local_248 + 5) = '2';
            local_248[4] = 0x43533233;
            local_248[3] = 0x5f564320;
            local_244 = local_30c;
            *(char *)((int)local_248 + local_30c) = '\0';
            local_194[1]._0_1_ = 'c';
            local_194[1]._1_1_ = 'v';
            local_194[1]._2_1_ = 'D';
            local_194[1]._3_1_ = 'r';
            local_194[2]._0_1_ = 'a';
            local_194[2]._1_1_ = 'w';
            local_194[2]._2_1_ = 'C';
            local_194[2]._3_1_ = 'o';
            local_194[3]._0_1_ = 'n';
            local_194[3]._1_1_ = 't';
            local_194[3]._2_1_ = 'o';
            local_194[3]._3_1_ = 'u';
            local_194[0] = 0xe;
            local_194[4] = CONCAT13(local_194[4]._3_1_,0x7372);
            local_308 = 0x62;
            local_230 = local_228;
            local_198 = local_194 + 1;
            local_230 = (int *)std::__cxx11::string::_M_create((uint *)&local_230,(uint)&local_308);
            local_228[0] = local_308;
            memcpy(local_230,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/drawing.cpp"
                   ,0x62);
            local_22c = local_308;
            *(undefined1 *)((int)local_230 + local_308) = 0;
            FUN_002bfcc8(&local_d4,0xffffff29,&local_248,&local_198,&local_230,0x957);
            FUN_002c01e0(&local_d4);
            FUN_002bfaa0(&local_d4);
            if (local_230 != local_228) {
              operator_delete(local_230);
            }
            if (local_198 != local_194 + 1) {
              operator_delete(local_198);
            }
            if (local_248 != local_240) {
              operator_delete(local_248);
            }
            uVar14 = *puVar2;
          }
          local_230 = (int *)0x0;
          local_22c = 0;
          iVar5 = uVar12 - ((uVar14 & 0x4000) == 0);
          piVar4 = local_134 + 2;
          local_248 = (int *)*local_134;
          local_244 = local_134[1];
          local_134 = piVar4;
          if (local_12c <= piVar4) {
            FUN_002db6e0(auStack_140,1,local_12c,local_240);
          }
          local_248 = (int *)((int)local_248 + (int)param_6);
          local_244 = local_244 + param_7;
          if ((int)param_4 < 0) {
            if (local_298 == local_294) {
              FUN_0012e7c0(&local_29c,&local_248);
            }
            else {
              if (local_298 != (uint *)0x0) {
                *local_298 = (uint)local_248;
                local_298[1] = local_244;
              }
              local_298 = local_298 + 2;
            }
            if (0 < iVar5) goto LAB_002c667e;
          }
          else {
            if (iVar5 < 1) goto LAB_002c64b6;
LAB_002c667e:
            local_3ec = 0;
            do {
              local_230 = (int *)*local_134;
              piVar4 = local_134 + 2;
              local_22c = local_134[1];
              local_134 = piVar4;
              if (local_12c <= piVar4) {
                FUN_002db6e0(auStack_140,1,local_12c,local_228);
              }
              local_230 = (int *)((int)local_230 + (int)param_6);
              local_22c = local_22c + param_7;
              if ((int)param_4 < 0) {
                if (local_298 == local_294) {
                  FUN_0012e7c0(&local_29c,&local_230);
                }
                else {
                  if (local_298 != (uint *)0x0) {
                    *local_298 = (uint)local_230;
                    local_298[1] = local_22c;
                  }
                  local_298 = local_298 + 2;
                }
              }
              else {
                iVar6 = (int)local_230 * 0x10000;
                iVar15 = local_22c * 0x10000;
                iVar25 = (int)local_248 * 0x10000;
                iVar21 = local_244 * 0x10000;
                if ((int)param_4 < 2) {
                  if (param_5 < 0x10) {
                    local_2d8 = iVar21 >> 0x10;
                    local_2dc = iVar25 >> 0x10;
                    local_2e4 = (int *)(iVar6 >> 0x10);
                    local_2e0 = iVar15 >> 0x10;
                    FUN_002c2ff8(&local_178,&local_2dc,&local_2e4,piVar13,param_5);
                  }
                  else {
                    local_2f4 = iVar6;
                    local_2f0 = iVar15;
                    local_2ec = iVar25;
                    local_2e8 = iVar21;
                    FUN_002c312c(&local_178,&local_2ec,&local_2f4,piVar13);
                  }
                }
                else {
                  dVar32 = (double)VectorSignedToFloat(iVar15 + local_244 * -0x10000,
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  local_198 = (int *)0x0;
                  dVar33 = (double)VectorSignedToFloat(iVar25 + (int)local_230 * -0x10000,
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar32 = dVar32 * 1.52587890625e-05;
                  local_194[0] = 0;
                  local_194[1] = 0;
                  dVar33 = dVar33 * 1.52587890625e-05;
                  local_194[2] = 0;
                  local_194[3] = 0;
                  local_194[4] = 0;
                  local_180 = (int *)0x0;
                  local_17c = 0;
                  dVar29 = dVar32 * dVar32 + dVar33 * dVar33;
                  uVar12 = in_fpscr & 0xfffffff;
                  uVar20 = uVar12 | (uint)(dVar29 < 2.220446049250313e-16) << 0x1f |
                           (uint)(dVar29 == 2.220446049250313e-16) << 0x1e;
                  in_fpscr = uVar20 | (uint)NAN(dVar29) << 0x1c;
                  bVar1 = (byte)(uVar20 >> 0x18);
                  uVar20 = local_3b0;
                  if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                    dVar30 = (double)VectorSignedToFloat((param_4 & 1) << 0x10,
                                                         (byte)(in_fpscr >> 0x16) & 3);
                    dVar34 = (double)VectorSignedToFloat(iVar9,(byte)(uVar12 >> 0x16) & 3);
                    in_fpscr = uVar12;
                    if (dVar29 < 0.0) {
                      sqrt(dVar29);
                      in_fpscr = uVar12;
                    }
                    iVar7 = local_168;
                    dVar29 = (dVar34 + dVar30 * 0.5) / SQRT(dVar29);
                    if (local_174 < 1) {
                      iVar16 = 0;
                      local_3b0 = 0;
                      local_3cc = 0;
                    }
                    else {
                      iVar16 = local_174 + 0x3fffffff;
                    }
                    iVar31 = VectorFloatToSigned(dVar32 * dVar29,(byte)(in_fpscr >> 0x16) & 3);
                    local_400 = (int *)(iVar25 + iVar31);
                    local_194[1] = iVar25 - iVar31;
                    iVar25 = VectorFloatToSigned(dVar33 * dVar29,(byte)(in_fpscr >> 0x16) & 3);
                    local_404 = iVar21 + iVar25;
                    local_198 = local_400;
                    local_180 = (int *)(iVar31 + iVar6);
                    local_194[2] = iVar21 - iVar25;
                    local_17c = iVar25 + iVar15;
                    local_194[3] = iVar6 - iVar31;
                    local_194[0] = local_404;
                    local_194[4] = iVar15 - iVar25;
                    uVar12 = local_150[1];
                    iVar21 = *local_150;
                    if (0 < local_174) {
                      local_3cc = local_14c[iVar16];
                      local_3b0 = local_3cc;
                    }
                    local_3fc = (int *)0x0;
                    piVar22 = (int *)0x0;
                    piVar4 = local_400;
                    iVar25 = local_404;
                    if (param_5 < 9) {
                      piVar24 = local_180;
                      iVar16 = local_17c;
                      do {
                        piVar27 = (int *)local_1b8[(int)piVar22 * 2 + 8];
                        iVar31 = local_194[(int)piVar22 * 2];
                        if (iVar31 < iVar25) {
                          local_3fc = piVar22;
                          iVar25 = iVar31;
                        }
                        if ((int)local_404 < iVar31) {
                          local_404 = iVar31;
                        }
                        if ((int)local_400 < (int)piVar27) {
                          local_400 = piVar27;
                        }
                        if ((int)piVar27 <= (int)piVar4) {
                          piVar4 = piVar27;
                        }
                        local_2d4 = piVar24;
                        local_2d0 = iVar16;
                        local_2cc = piVar27;
                        local_2c8 = iVar31;
                        FUN_002c1704(&local_178,&local_2d4,&local_2cc,piVar13);
                        piVar22 = (int *)((int)piVar22 + 1);
                        piVar24 = piVar27;
                        iVar16 = iVar31;
                      } while (piVar22 != (int *)0x4);
                    }
                    else {
                      piVar24 = local_180;
                      iVar16 = local_17c;
                      do {
                        piVar27 = (int *)local_1b8[(int)piVar22 * 2 + 8];
                        iVar31 = local_194[(int)piVar22 * 2];
                        if (iVar31 < iVar25) {
                          local_3fc = piVar22;
                          iVar25 = iVar31;
                        }
                        if ((int)local_404 < iVar31) {
                          local_404 = iVar31;
                        }
                        if ((int)local_400 < (int)piVar27) {
                          local_400 = piVar27;
                        }
                        if ((int)piVar27 <= (int)piVar4) {
                          piVar4 = piVar27;
                        }
                        local_2c4 = piVar24;
                        local_2c0 = iVar16;
                        local_2bc = piVar27;
                        local_2b8 = iVar31;
                        FUN_002c312c(&local_178,&local_2c4,&local_2bc,piVar13);
                        piVar22 = (int *)((int)piVar22 + 1);
                        piVar24 = piVar27;
                        iVar16 = iVar31;
                      } while (piVar22 != (int *)0x4);
                    }
                    local_404 = (int)(local_404 + 0x8000) >> 0x10;
                    iVar25 = iVar25 + 0x8000 >> 0x10;
                    uVar14 = (local_404 | (uint)(local_400 + 0x2000)) >> 0x1f;
                    if ((int)uVar12 <= (int)(piVar4 + 0x2000) >> 0x10) {
                      uVar14 = 1;
                    }
                    if (iVar21 <= iVar25) {
                      uVar14 = 1;
                    }
                    uVar20 = local_3b0;
                    if (uVar14 == 0) {
                      if (iVar21 <= (int)local_404) {
                        local_404 = iVar21 - 1;
                      }
                      iVar16 = 4;
                      local_3a4 = local_148[0];
                      local_3c4 = 1;
                      local_c0 = local_3fc;
                      uVar14 = local_3b0 - 4 >> 2;
                      local_d4 = local_3fc;
                      uVar20 = uVar14 - 8;
                      uVar14 = uVar14 + 1;
                      local_d0 = 1;
                      local_b0 = iVar25;
                      local_3fc = (int *)(local_148[0] * iVar25 + iVar7);
                      local_cc[2] = iVar25;
                      uVar23 = uVar14 * 4;
                      local_400 = (int *)0x0;
                      local_bc = 3;
                      iVar21 = iVar25;
                      do {
                        if ((iVar21 < (int)local_404 || iVar25 == iVar21) || param_5 < 0x10) {
                          uVar3 = 0;
                          ppiVar26 = &local_d4;
                          iVar7 = 0;
                          do {
                            if ((int)ppiVar26[4] <= iVar21) {
                              piVar24 = *ppiVar26;
                              piVar4 = local_1b8 + (int)piVar24 * 2 + 8;
                              piVar22 = (int *)(local_194[(int)piVar24 * 2] + 0x8000 >> 0x10);
                              if (iVar16 == 0 || iVar21 < (int)piVar22) {
                                piVar27 = (int *)0x0;
                              }
                              else {
                                do {
                                  piVar27 = (int *)*piVar4;
                                  if ((int)piVar24 + (int)ppiVar26[1] < 4) {
                                    iVar31 = 0;
                                  }
                                  else {
                                    iVar31 = 4;
                                  }
                                  iVar16 = iVar16 + -1;
                                  piVar24 = (int *)(((int)piVar24 + (int)ppiVar26[1]) - iVar31);
                                  if (iVar16 == 0) {
                                    uVar3 = 1;
                                  }
                                  piVar4 = local_1b8 + (int)piVar24 * 2 + 8;
                                  if (iVar16 != 0) {
                                    uVar3 = 0;
                                  }
                                  piVar22 = (int *)(local_194[(int)piVar24 * 2] + 0x8000 >> 0x10);
                                  if (iVar21 < (int)piVar22) {
                                    uVar3 = uVar3 | 1;
                                  }
                                } while (uVar3 == 0);
                              }
                              iVar31 = *piVar4;
                              if ((int)piVar22 <= iVar21) goto LAB_002c6736;
                              ppiVar26[4] = piVar22;
                              piVar4 = (int *)__aeabi_idiv(((int)piVar22 - iVar21) +
                                                           (iVar31 - (int)piVar27) * 2,
                                                           ((int)piVar22 - iVar21) * 2);
                              ppiVar26[2] = piVar27;
                              ppiVar26[3] = piVar4;
                              *ppiVar26 = piVar24;
                              uVar3 = extraout_r2;
                            }
                            iVar7 = iVar7 + 1;
                            ppiVar26 = ppiVar26 + 5;
                          } while (iVar7 != 2);
                        }
                        iVar7 = local_cc[(int)local_400 * 5];
                        iVar31 = local_cc[local_3c4 * 5];
                        if (iVar31 < iVar7) {
                          local_3c4 = local_3c4 ^ 1;
                          local_400 = (int *)((uint)local_400 ^ 1);
                          iVar7 = local_cc[(int)local_400 * 5];
                          iVar31 = local_cc[local_3c4 * 5];
                        }
                        if (-1 < iVar21) {
                          uVar3 = iVar10 + iVar7 >> 0x10;
                          iVar17 = iVar11 + iVar31 >> 0x10;
                          bVar28 = iVar17 == 0;
                          if (-1 < iVar17) {
                            bVar28 = uVar12 == uVar3;
                          }
                          if (!bVar28 && (-1 < iVar17 && (int)uVar3 <= (int)uVar12)) {
                            if ((int)uVar12 <= iVar17) {
                              iVar17 = uVar12 - 1;
                            }
                            piVar22 = (int *)(local_3b0 * iVar17 + (int)local_3fc);
                            piVar4 = (int *)(local_3b0 * (uVar3 & ~(iVar10 + iVar7 >> 0x1f)) +
                                            (int)local_3fc);
                            if (piVar4 <= piVar22) {
                              if (0 < (int)local_3b0) {
                                do {
                                  if (local_3b0 < 9 || piVar4 < piVar13 + 1 && piVar13 < piVar4 + 1)
                                  {
                                    puVar8 = (undefined1 *)((int)piVar4 + -1);
                                    piVar24 = piVar13;
                                    do {
                                      piVar27 = (int *)((int)piVar24 + 1);
                                      puVar8 = puVar8 + 1;
                                      *puVar8 = (char)*piVar24;
                                      piVar24 = piVar27;
                                    } while ((int *)((int)piVar13 + local_3b0) != piVar27);
                                  }
                                  else {
                                    if (local_3b0 - 1 < 3) {
                                      uVar3 = 0;
                                    }
                                    else {
                                      if (uVar20 < 0xfffffff7) {
                                        uVar3 = 8;
                                        piVar24 = piVar4;
                                        piVar27 = piVar13;
                                        while( true ) {
                                          HintPreloadData(piVar27 + 0x1d);
                                          *piVar24 = *piVar27;
                                          piVar24[1] = piVar27[1];
                                          piVar24[2] = piVar27[2];
                                          piVar24[3] = piVar27[3];
                                          piVar24[4] = piVar27[4];
                                          piVar24[5] = piVar27[5];
                                          piVar24[6] = piVar27[6];
                                          piVar24[7] = piVar27[7];
                                          if ((uVar20 & 0xfffffff8) + 0x10 == uVar3 + 8) break;
                                          uVar3 = uVar3 + 8;
                                          piVar24 = piVar24 + 8;
                                          piVar27 = piVar27 + 8;
                                        }
                                        piVar24 = piVar24 + 8;
                                        piVar27 = piVar27 + 8;
                                      }
                                      else {
                                        uVar3 = 0;
                                        piVar24 = piVar4;
                                        piVar27 = piVar13;
                                      }
                                      do {
                                        uVar3 = uVar3 + 1;
                                        *piVar24 = *piVar27;
                                        piVar24 = piVar24 + 1;
                                        piVar27 = piVar27 + 1;
                                      } while (uVar3 < uVar14);
                                      uVar3 = uVar23;
                                      if (uVar23 == local_3b0) goto LAB_002c6be0;
                                    }
                                    iVar17 = uVar3 + 1;
                                    *(undefined1 *)((int)piVar4 + uVar3) =
                                         *(undefined1 *)((int)piVar13 + uVar3);
                                    if (iVar17 < (int)local_3b0) {
                                      iVar18 = uVar3 + 2;
                                      *(undefined1 *)((int)piVar4 + iVar17) =
                                           *(undefined1 *)((int)piVar13 + iVar17);
                                      if (iVar18 < (int)local_3b0) {
                                        *(undefined1 *)((int)piVar4 + iVar18) =
                                             *(undefined1 *)((int)piVar13 + iVar18);
                                      }
                                    }
                                  }
LAB_002c6be0:
                                  piVar4 = (int *)((int)piVar4 + local_3cc);
                                } while (piVar4 <= piVar22);
                              }
                              local_3a4 = local_148[0];
                            }
                          }
                        }
                        iVar21 = iVar21 + 1;
                        local_3fc = (int *)((int)local_3fc + local_3a4);
                        iVar17 = local_cc[local_3c4 * 5 + 1];
                        local_cc[(int)local_400 * 5] = local_cc[(int)local_400 * 5 + 1] + iVar7;
                        local_cc[local_3c4 * 5] = iVar31 + iVar17;
                      } while (iVar21 <= (int)local_404);
                    }
                  }
LAB_002c6736:
                  local_3b0 = uVar20;
                  if (param_5 < 0x10) {
                    local_d4 = (int *)(iVar6 >> 0x10);
                    local_d0 = iVar15 >> 0x10;
                    FUN_002c094c(&local_178,&local_d4,iVar9 + 0x8000 >> 0x10,piVar13);
                  }
                  else {
                    local_304 = iVar9;
                    local_300 = iVar9;
                    local_2fc = iVar6;
                    local_2f8 = iVar15;
                    FUN_002c4c0c(&local_178,&local_2fc,&local_304,0,0,0x168,piVar13,0xffffffff,
                                 param_5);
                  }
                }
              }
              local_3ec = local_3ec + 1;
              local_248 = local_230;
              local_244 = local_22c;
            } while (local_3ec < iVar5);
            if (-1 < (int)param_4) goto LAB_002c64b6;
          }
          local_d4 = (int *)0x0;
          local_d0 = 0;
          FUN_002c4808(&local_178,local_29c,(int)local_298 - (int)local_29c >> 3,&local_2a8,
                       aiStack_1d8,param_5,0,&local_d4);
        }
      }
      goto LAB_002c64b6;
    }
    if ((int)param_4 < 0) {
      FUN_002c28c8(&local_178,&local_2a8,aiStack_1d8);
    }
    if (local_360 != 0) {
      *(int *)(param_2 + 0xc) = local_360;
    }
    if (local_164 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_164);
        iVar9 = *local_164;
        bVar28 = (bool)hasExclusiveAccess(local_164);
      } while (!bVar28);
      *local_164 = iVar9 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar9 == 1) {
        FUN_0028289c(&local_178);
      }
    }
    iVar9 = 0;
    local_158 = 0;
    local_15c = 0;
    local_160 = 0;
    local_168 = 0;
    if (0 < local_174) {
      local_150 = local_150 + -1;
      do {
        local_150 = local_150 + 1;
        *local_150 = 0;
        iVar9 = iVar9 + 1;
      } while (iVar9 < local_174);
    }
    local_164 = (int *)0x0;
    if (local_14c != local_148) {
      FUN_0027f94c();
    }
  }
  if (local_29c != (void *)0x0) {
    operator_delete(local_29c);
  }
  if (local_2a8 != (void *)0x0) {
    operator_delete(local_2a8);
  }
  return;
}

