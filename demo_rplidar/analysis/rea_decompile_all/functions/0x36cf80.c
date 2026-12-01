// rea decompile_all
// name: FUN_0036cf80
// address: 0x36cf80
// body: available
// range: 0x36cf80-0x36d4cd inclusive
// range: 0x36d4fc-0x36d855 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0036cf80(uint *param_1,double *param_2,undefined4 param_3,int param_4)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  double *pdVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  bool bVar15;
  uint in_fpscr;
  uint uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  int extraout_s15;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  undefined8 unaff_d11;
  float unaff_s24;
  double dVar27;
  double dVar28;
  double dVar29;
  double local_1c8;
  int local_1a0;
  double *local_19c;
  int local_198;
  double *local_194;
  double *local_190;
  undefined4 uStack_18c;
  undefined1 auStack_188 [20];
  float *local_174;
  float local_170;
  float local_16c [4];
  float *local_15c;
  float local_158;
  float local_154;
  char acStack_150 [12];
  double **local_144;
  double *local_140;
  double *local_13c;
  char acStack_138 [12];
  float **local_12c;
  float *local_128;
  float *local_124 [20];
  float local_d4 [3];
  float *local_c8;
  float *local_c0;
  
  if ((param_1 == (uint *)0x0) || (uVar6 = *param_1, (uVar6 & 0xffff0000) != 0x42990000)) {
    param_1 = (uint *)FUN_00328b70(0x1000,param_1,&local_12c,auStack_188);
  }
  else if (((uVar6 & 0x3000) != 0x1000) || (1 < (uVar6 & 0xfff) - 0xc)) {
    local_d4[0] = 3.50325e-44;
    local_15c = &local_154;
    local_15c = (float *)std::__cxx11::string::_M_create((uint *)&local_15c,(uint)local_d4);
    local_154 = local_d4[0];
    local_15c[1] = (float)0x726f7070;
    *local_15c = (float)0x75736e55;
    local_15c[2] = (float)0x20646574;
    local_15c[3] = (float)0x75716573;
    local_15c[4] = (float)0x65636e65;
    *(char *)(local_15c + 6) = 'e';
    local_15c[5] = (float)0x70797420;
    local_158 = local_d4[0];
    *(char *)((int)local_15c + (int)local_d4[0]) = '\0';
    local_13c = (double *)0x6f437663;
    builtin_strncpy(acStack_138,"ntourArea",10);
    local_140 = (double *)0xd;
    local_174 = (float *)0x68;
    local_144 = &local_13c;
    local_12c = local_124;
    local_12c = (float **)std::__cxx11::string::_M_create((uint *)&local_12c,(uint)&local_174);
    local_124[0] = local_174;
    memcpy(local_12c,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/shapedescr.cpp"
           ,0x68);
    local_128 = local_174;
    *(undefined1 *)((int)local_12c + (int)local_174) = 0;
    FUN_002bfcc8(local_d4,0xfffffffb,&local_15c,&local_144,&local_12c,0x2ef);
    FUN_002c01e0(local_d4);
    FUN_002bfaa0(local_d4);
    if (local_12c != local_124) {
      operator_delete(local_12c);
    }
    if (local_144 != &local_13c) {
      operator_delete(local_144);
    }
    if (local_15c != &local_154) {
      operator_delete(local_15c);
    }
  }
  uVar6 = FUN_002d9de4(param_2,param_3,param_1);
  if (uVar6 == param_1[6]) {
    if (uVar6 != 0) {
      uVar16 = *param_1 & 0xfff;
      FUN_002db5a8(param_1,local_d4,0);
      if (uVar16 == 0xd) {
        dVar27 = (double)CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*local_c8);
        unaff_s24 = local_c8[1];
        iVar13 = extraout_s15;
      }
      else {
        dVar27 = (double)VectorSignedToFloat(*local_c8,(byte)(in_fpscr >> 0x16) & 3);
        iVar13 = (int)local_c8[1];
      }
      local_c8 = (float *)((int)local_c8 + param_1[7]);
      if (uVar16 == 0xd) {
        dVar27 = (double)SUB84(dVar27,0);
        dVar24 = (double)unaff_s24;
      }
      else {
        dVar24 = (double)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
      }
      if (local_c0 <= local_c8) {
        FUN_002db6e0(local_d4,1);
      }
      iVar13 = uVar6 - 1;
      if (0 < (int)uVar6) {
        dVar23 = 0.0;
        if (uVar16 == 0xd) {
          do {
            fVar7 = *local_c8;
            fVar9 = local_c8[1];
            local_c8 = (float *)((int)local_c8 + param_1[7]);
            if (local_c0 <= local_c8) {
              FUN_002db6e0(local_d4,1);
            }
            bVar15 = iVar13 != 0;
            dVar23 = dVar23 + (dVar27 * (double)fVar9 - (double)fVar7 * dVar24);
            iVar13 = iVar13 + -1;
            dVar27 = (double)fVar7;
            dVar24 = (double)fVar9;
          } while (bVar15);
        }
        else {
          do {
            fVar7 = *local_c8;
            pfVar11 = local_c8 + 1;
            local_c8 = (float *)((int)local_c8 + param_1[7]);
            dVar25 = (double)VectorSignedToFloat(fVar7,(byte)(in_fpscr >> 0x16) & 3);
            dVar20 = (double)VectorSignedToFloat(*pfVar11,(byte)(in_fpscr >> 0x16) & 3);
            if (local_c0 <= local_c8) {
              FUN_002db6e0(local_d4,1);
            }
            bVar15 = iVar13 != 0;
            dVar23 = dVar23 + (dVar20 * dVar27 - dVar25 * dVar24);
            iVar13 = iVar13 + -1;
            dVar27 = dVar25;
            dVar24 = dVar20;
          } while (bVar15);
        }
        dVar23 = dVar23 * 0.5;
        goto LAB_0036d2ca;
      }
    }
  }
  else {
    if ((*param_1 & 0xfff) == 0xc) {
      uVar6 = 0xc;
    }
    else {
      local_d4[0] = 1.05097e-43;
      local_174 = local_16c;
      local_174 = (float *)std::__cxx11::string::_M_create((uint *)&local_174,(uint)local_d4);
      local_16c[0] = local_d4[0];
      memcpy(local_174,"Only curves with integer coordinates are supported in case of contour slice"
             ,0x4b);
      local_170 = local_d4[0];
      *(undefined1 *)((int)local_174 + (int)local_d4[0]) = 0;
      local_154 = (float)0x6f437663;
      builtin_strncpy(acStack_150,"ntourArea",10);
      local_190 = (double *)0x68;
      local_158 = 1.82169e-44;
      local_15c = &local_154;
      local_144 = &local_13c;
      local_144 = (double **)std::__cxx11::string::_M_create((uint *)&local_144,(uint)&local_190);
      local_13c = local_190;
      memcpy(local_144,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/shapedescr.cpp"
             ,0x68);
      local_140 = local_190;
      *(undefined1 *)((int)local_144 + (int)local_190) = 0;
      FUN_002bfcc8(local_d4,0xffffff2e,&local_174,&local_15c,&local_144,0x2fe);
      FUN_002c01e0(local_d4);
      FUN_002bfaa0(local_d4);
      if (local_144 != &local_13c) {
        operator_delete(local_144);
      }
      if (local_15c != &local_154) {
        operator_delete(local_15c);
      }
      if (local_174 != local_16c) {
        operator_delete(local_174);
      }
      uVar6 = *param_1 & 0xfff;
    }
    local_1a0 = 2;
    local_190 = param_2;
    uStack_18c = param_3;
    if (uVar6 - 0xc < 2) {
      iVar5 = FUN_002d9de4(param_2,param_3,param_1);
      bVar15 = param_1[6] != 0;
      iVar13 = 0;
      if (bVar15) {
        iVar13 = iVar5 + -2;
      }
      if ((bVar15 && iVar5 != 2) && iVar13 < 0 == (bVar15 && SBORROW4(iVar5,2))) {
        local_19c = (double *)thunk_FUN_0027f95c(local_1a0 << 3);
        if (local_19c != (double *)0x0) {
          local_198 = 0;
          local_194 = local_19c;
          FUN_002db5a8(param_1,local_d4,0);
          FUN_002db8d0(local_d4,param_2,0);
          local_15c = (float *)*local_c8;
          pfVar11 = local_c8 + 2;
          local_158 = local_c8[1];
          local_c8 = pfVar11;
          if (local_c0 <= pfVar11) {
            FUN_002db6e0(local_d4,1,pfVar11,&local_154);
          }
          FUN_002db8d0(local_d4,param_3,0);
          local_c8 = local_c8 + 2;
          if (local_c0 <= local_c8) {
            FUN_002db6e0(local_d4,1);
          }
          fVar7 = local_158;
          pfVar14 = local_15c;
          dVar27 = 0.0;
          bVar15 = false;
          iVar13 = 0;
          local_1c8 = 0.0;
          dVar21 = (double)VectorSignedToFloat((int)local_158 - (int)local_140,
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar19 = (double)VectorSignedToFloat((int)local_144 - (int)local_15c,
                                               (byte)(in_fpscr >> 0x16) & 3);
          FUN_002db8d0(local_d4,param_2);
          dVar24 = dVar27;
          dVar23 = dVar27;
          dVar25 = dVar27;
          dVar20 = dVar27;
          dVar29 = dVar27;
          pfVar11 = local_c8;
          while (0 < iVar5) {
            iVar5 = iVar5 + -1;
            local_174 = (float *)*pfVar11;
            local_c8 = pfVar11 + 2;
            local_170 = pfVar11[1];
            if (local_c8 < local_c0) {
              if (!bVar15) goto LAB_0036d1fe;
LAB_0036d2f6:
              dVar17 = (double)VectorSignedToFloat(fVar7,(byte)(in_fpscr >> 0x16) & 3);
              dVar22 = (double)VectorSignedToFloat(local_170,(byte)(in_fpscr >> 0x16) & 3);
              dVar26 = (double)VectorSignedToFloat(local_174,(byte)(in_fpscr >> 0x16) & 3);
              dVar18 = (double)VectorSignedToFloat(pfVar14,(byte)(in_fpscr >> 0x16) & 3);
              dVar28 = (dVar22 - dVar17) * dVar19 + (dVar26 - dVar18) * dVar21;
              in_fpscr = in_fpscr & 0xfffffff;
              if (iVar5 < 1 || 1e-05 <= ABS(dVar28)) {
                if (-1e-05 <= dVar28 * dVar20) {
                  local_1c8 = dVar22 * dVar23 - dVar26 * dVar24;
                  dVar29 = dVar29 + local_1c8;
                }
                else {
                  if (ABS(dVar28) < 1e-05) goto LAB_0036d350;
                  dVar20 = dVar26 - dVar23;
                  if (ABS(dVar20) <= 1e-05) {
                    dVar20 = (dVar23 - dVar18) / dVar19;
                  }
                  else {
                    dVar20 = ((dVar18 - dVar23) * (dVar22 - dVar24) + (dVar24 - dVar17) * dVar20) /
                             (dVar20 * -dVar21 - dVar19 * (dVar22 - dVar24));
                  }
                  uVar6 = in_fpscr | (uint)(dVar20 < 1e-05) << 0x1f |
                          (uint)(dVar20 == 1e-05) << 0x1e;
                  uVar16 = uVar6 | (uint)NAN(dVar20) << 0x1c;
                  bVar4 = (byte)(uVar6 >> 0x18);
                  if (((bool)(bVar4 >> 6 & 1) || bVar4 >> 7 != ((byte)(uVar16 >> 0x1c) & 1)) ||
                     (uVar16 = in_fpscr, 0.99999 <= dVar20)) {
                    in_fpscr = uVar16;
                    dVar29 = dVar29 + local_1c8;
                  }
                  else {
                    dVar18 = dVar18 + dVar19 * dVar20;
                    dVar17 = dVar17 + -dVar21 * dVar20;
                    if (local_1a0 <= iVar13) {
                      FUN_0036c088(&local_19c,&local_198,&local_194,&local_1a0);
                    }
                    local_1c8 = dVar22 * dVar18 - dVar26 * dVar17;
                    pdVar8 = local_194 + iVar13;
                    iVar13 = iVar13 + 1;
                    *pdVar8 = ((dVar25 * dVar18 - dVar27 * dVar17) +
                              (dVar23 * dVar17 - dVar24 * dVar18) + dVar29) * 0.5;
                    dVar29 = local_1c8 + 0.0;
                    dVar27 = dVar18;
                    dVar25 = dVar17;
                  }
                }
              }
              else {
LAB_0036d350:
                dVar24 = (dVar22 * dVar23 - dVar26 * dVar24) + dVar29;
                if (local_1a0 <= iVar13) {
                  FUN_0036c088(&local_19c,&local_198,&local_194,&local_1a0);
                }
                dVar29 = 0.0;
                pdVar8 = local_194 + iVar13;
                iVar13 = iVar13 + 1;
                local_1c8 = 0.0;
                *pdVar8 = ((dVar26 * dVar25 - dVar22 * dVar27) + dVar24) * 0.5;
                dVar27 = dVar26;
                dVar25 = dVar22;
              }
            }
            else {
              FUN_002db6e0(local_d4,1);
              if (bVar15) goto LAB_0036d2f6;
LAB_0036d1fe:
              dVar28 = 0.0;
              dVar27 = (double)VectorSignedToFloat(local_174,(byte)(in_fpscr >> 0x16) & 3);
              dVar22 = (double)VectorSignedToFloat(local_170,(byte)(in_fpscr >> 0x16) & 3);
              dVar26 = dVar27;
              dVar25 = dVar22;
            }
            bVar15 = true;
            dVar24 = dVar22;
            dVar23 = dVar26;
            dVar20 = dVar28;
            pfVar11 = local_c8;
          }
          local_c8 = pfVar11;
          if (local_1a0 <= iVar13) {
            FUN_0036c088(&local_19c,&local_198,&local_194,&local_1a0);
          }
          local_194[iVar13] = ((dVar23 * dVar25 - dVar24 * dVar27) + dVar29) * 0.5;
          if (iVar13 < 4) {
            dVar23 = 0.0;
            iVar5 = 0;
          }
          else {
            dVar23 = 0.0;
            iVar5 = 0;
            pdVar8 = local_194;
            do {
              dVar27 = *pdVar8;
              iVar5 = iVar5 + 4;
              pdVar1 = pdVar8 + 1;
              pdVar2 = pdVar8 + 2;
              pdVar3 = pdVar8 + 3;
              HintPreloadData(pdVar8 + 0x17);
              pdVar8 = pdVar8 + 4;
              dVar23 = ABS(dVar27) + dVar23 + ABS(*pdVar1) + ABS(*pdVar2) + ABS(*pdVar3);
            } while ((iVar13 - 4U & 0xfffffffc) + 4 != iVar5);
          }
          pdVar8 = local_194 + iVar5;
          do {
            dVar27 = *pdVar8;
            pdVar8 = pdVar8 + 1;
            iVar5 = iVar5 + 1;
            dVar23 = dVar23 + ABS(dVar27);
          } while (iVar5 <= iVar13);
          if ((local_19c != (double *)0x0) || (local_198 != 0)) {
            thunk_FUN_0027f94c();
          }
          goto LAB_0036d2ca;
        }
      }
    }
    local_d4[0] = 6.86636e-44;
    local_174 = local_16c;
    local_174 = (float *)std::__cxx11::string::_M_create((uint *)&local_174,(uint)local_d4);
    local_16c[0] = local_d4[0];
    pfVar11 = local_174;
    pfVar14 = (float *)"(icvContourSecArea( contour, slice, &area )) >= 0";
    do {
      pfVar12 = pfVar11 + 4;
      fVar7 = pfVar14[1];
      fVar9 = pfVar14[2];
      fVar10 = pfVar14[3];
      bVar15 = pfVar14 != (float *)0x412364;
      *pfVar11 = *pfVar14;
      pfVar11[1] = fVar7;
      pfVar11[2] = fVar9;
      pfVar11[3] = fVar10;
      pfVar11 = pfVar12;
      pfVar14 = pfVar14 + 4;
    } while (bVar15);
    *(char *)pfVar12 = '0';
    local_170 = local_d4[0];
    *(char *)((int)local_174 + (int)local_d4[0]) = '\0';
    local_154 = (float)0x6f437663;
    builtin_strncpy(acStack_150,"ntourArea",10);
    local_194 = (double *)0x68;
    local_158 = 1.82169e-44;
    local_15c = &local_154;
    local_144 = &local_13c;
    local_144 = (double **)std::__cxx11::string::_M_create((uint *)&local_144,(uint)&local_194);
    local_13c = local_194;
    memcpy(local_144,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/shapedescr.cpp"
           ,0x68);
    local_140 = local_194;
    *(undefined1 *)((int)local_144 + (int)local_194) = 0;
    FUN_002bfcc8(local_d4,0xffffff29,&local_174,&local_15c,&local_144,0x2ff);
    FUN_002c01e0(local_d4);
    FUN_002bfaa0(local_d4);
    if (local_144 != &local_13c) {
      operator_delete(local_144);
    }
    if (local_15c != &local_154) {
      operator_delete(local_15c);
    }
    if (local_174 != local_16c) {
      operator_delete(local_174);
    }
  }
  dVar23 = 0.0;
LAB_0036d2ca:
  if (param_4 == 0) {
    dVar23 = ABS(dVar23);
  }
  return SUB84(dVar23,0);
}

