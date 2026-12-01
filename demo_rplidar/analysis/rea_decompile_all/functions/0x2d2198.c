// rea decompile_all
// name: FUN_002d2198
// address: 0x2d2198
// body: available
// range: 0x2d2198-0x2d255d inclusive
// range: 0x2d258c-0x2d2a31 inclusive
// range: 0x2d2a4c-0x2d2d7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_002d2198(undefined4 *param_1,int *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined4 *puVar4;
  double *pdVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  double *pdVar9;
  int iVar10;
  bool bVar11;
  uint in_fpscr;
  float fVar12;
  double dVar13;
  float fVar14;
  double dVar15;
  float fVar16;
  double dVar17;
  float fVar18;
  double dVar19;
  float fVar20;
  double dVar21;
  float fVar22;
  double dVar23;
  float fVar24;
  double dVar25;
  float fVar26;
  float fVar27;
  double dVar28;
  undefined4 uVar29;
  undefined8 uVar30;
  float fVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  undefined1 *apuStack_1350 [2];
  undefined1 auStack_1348 [16];
  undefined1 *apuStack_1338 [2];
  undefined1 auStack_1330 [16];
  undefined1 *apuStack_1320 [2];
  undefined1 auStack_1318 [16];
  undefined1 *apuStack_1308 [2];
  undefined1 auStack_1300 [16];
  undefined1 *apuStack_12f0 [2];
  undefined1 auStack_12e8 [16];
  undefined1 *apuStack_12d8 [2];
  undefined1 auStack_12d0 [16];
  undefined1 *apuStack_12c0 [2];
  undefined1 auStack_12b8 [16];
  undefined1 *apuStack_12a8 [2];
  undefined1 auStack_12a0 [16];
  undefined1 *apuStack_1290 [2];
  undefined1 auStack_1288 [16];
  uint uStack_1278;
  int local_1274;
  int local_1270;
  int local_126c;
  double *local_1268;
  int *local_1264;
  undefined4 local_1260;
  undefined4 local_125c;
  undefined4 local_1258;
  int local_1250;
  int *local_124c;
  int local_1248 [2];
  undefined1 auStack_1240 [16];
  double *local_1230;
  int local_1210;
  uint local_1208 [3];
  int local_11fc;
  undefined1 *local_11f8;
  undefined4 local_11f4;
  undefined1 *local_11f0;
  undefined1 *local_11ec;
  undefined1 *local_11e8;
  undefined4 local_11e4;
  uint *local_11e0;
  int *local_11dc;
  int local_11d8;
  int local_11d4;
  uint local_11d0 [2];
  undefined1 local_11c8 [4];
  undefined4 local_11c4;
  double *local_11c0;
  undefined4 local_11bc;
  double *local_11b8;
  double *local_11b4;
  double *local_11b0;
  undefined4 local_11ac;
  undefined1 *local_11a8;
  int *local_11a4;
  int local_11a0;
  int local_119c;
  uint auStack_1164 [2];
  undefined1 local_115c [4];
  int local_1158;
  double *pdStack_1154;
  undefined4 local_1150;
  double *local_114c;
  double *local_1148;
  double *local_1144;
  undefined4 local_1140;
  undefined1 *local_113c;
  int *local_1138;
  int local_1134;
  int local_1130;
  undefined4 uStack_10f8;
  undefined4 local_10f4;
  undefined4 local_10f0;
  undefined4 local_10ec;
  undefined4 local_10e8;
  undefined4 local_10e4;
  undefined4 local_10e0;
  undefined4 local_10dc;
  undefined4 local_10d8;
  undefined4 local_10d4;
  undefined4 *local_10d0;
  undefined4 *local_10cc;
  undefined4 local_10c8;
  undefined4 local_10c4;
  undefined1 *local_1088;
  uint local_1084;
  undefined1 auStack_1080 [4124];
  
  (**(code **)*param_1)(&uStack_1278,param_1,0xffffffff);
  uVar3 = uStack_1278 & 0xfff;
  if (1 < (uStack_1278 & 0xfff) - 5) {
    FUN_002c84a8(apuStack_1350,"type == CV_32F || type == CV_64F");
    FUN_002c84a8(apuStack_1338,"invert");
    FUN_002c84a8(apuStack_1320,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/lapack.cpp"
                );
    FUN_002bfcc8(local_11d0,0xffffff29,apuStack_1350,apuStack_1338,apuStack_1320,0x3aa);
    FUN_002c01e0(local_11d0);
    FUN_002bfaa0(local_11d0);
    if (apuStack_1320[0] != auStack_1318) {
      operator_delete(apuStack_1320[0]);
    }
    if (apuStack_1338[0] != auStack_1330) {
      operator_delete(apuStack_1338[0]);
    }
    if (apuStack_1350[0] != auStack_1348) {
      operator_delete(apuStack_1350[0]);
    }
  }
  iVar8 = ((int)uVar3 >> 3) + 1 << (0xba50U >> ((uStack_1278 & 7) << 1) & 3);
  if (param_3 == 1) {
    iVar10 = local_1270;
    if (local_126c <= local_1270) {
      iVar10 = local_126c;
    }
    local_1088 = auStack_1080;
    local_1084 = iVar8 * ((local_1270 + local_126c) * iVar10 + iVar10) + 8;
    if (local_1084 < 0x1009) {
      local_1084 = 0x1008;
    }
    else {
      local_1088 = operator_new__(local_1084);
    }
    local_11f8 = (undefined1 *)(-iVar8 & (uint)(local_1088 + iVar8 + -1));
    local_1134 = local_126c * iVar8;
    local_11d8 = iVar10 * iVar8;
    local_11c0 = (double *)(local_11f8 + iVar8 * iVar10 * local_1270);
    local_1208[2] = local_1270;
    local_11ec = local_11f8 + local_11d8 * local_1270;
    local_11b4 = (double *)(local_11d8 + (int)local_11c0);
    local_11a8 = local_11c8;
    local_1148 = (double *)(iVar10 * local_1134 + (int)local_11b4);
    local_11a4 = &local_11a0;
    local_11dc = &local_11d8;
    local_1208[0] = uVar3 + 0x42ff0000 | 0x4000;
    local_11c4 = 1;
    local_11e0 = local_1208 + 2;
    local_1138 = &local_1134;
    local_11d0[1] = 2;
    local_113c = local_115c;
    auStack_1164[1] = 2;
    local_1158 = local_126c;
    local_1208[1] = 2;
    local_11bc = 0;
    local_11ac = 0;
    local_11f4 = 0;
    local_11e4 = 0;
    local_1150 = 0;
    local_1140 = 0;
    local_11fc = iVar10;
    local_11f0 = local_11f8;
    local_11e8 = local_11ec;
    local_11d4 = iVar8;
    local_11d0[0] = local_1208[0];
    local_11b8 = local_11c0;
    local_11b0 = local_11b4;
    local_11a0 = iVar8;
    local_119c = iVar8;
    auStack_1164[0] = local_1208[0];
    pdStack_1154 = local_11b4;
    local_114c = local_11b4;
    local_1144 = local_1148;
    local_1130 = iVar8;
    FUN_0028297c(apuStack_12a8,&uStack_1278);
    FUN_002829f4(apuStack_1290,local_11d0);
    FUN_002829f4(auStack_1240,local_1208);
    FUN_002829f4(&uStack_10f8,auStack_1164);
    thunk_FUN_002d0ea8(apuStack_12a8,apuStack_1290,auStack_1240,&uStack_10f8,0);
    FUN_0028297c(apuStack_12c0,local_11d0);
    FUN_0028297c(apuStack_12a8,local_1208);
    FUN_0028297c(apuStack_1290,auStack_1164);
    local_10d0 = &local_10f0;
    local_10cc = &local_10c8;
    local_10c4 = 0;
    local_10c8 = 0;
    local_10ec = 0;
    uStack_10f8 = 0x42ff0000;
    local_10f0 = 0;
    local_10f4 = 0;
    local_10d8 = 0;
    local_10dc = 0;
    local_10e0 = 0;
    local_10e8 = 0;
    local_10e4 = 0;
    local_10d4 = 0;
    FUN_0028297c(auStack_1240,&uStack_10f8);
    FUN_002d17e4(apuStack_12c0,apuStack_12a8,apuStack_1290,auStack_1240,param_2);
  }
  else {
    if (local_1270 != local_126c) {
      FUN_002c84a8(apuStack_1308,"m == n");
      FUN_002c84a8(apuStack_12f0,"invert");
      FUN_002c84a8(apuStack_12d8,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/lapack.cpp"
                  );
      FUN_002bfcc8(auStack_1164,0xffffff29,apuStack_1308,apuStack_12f0,apuStack_12d8,0x3c2);
      FUN_002c01e0(auStack_1164);
      FUN_002bfaa0(auStack_1164);
      if (apuStack_12d8[0] != auStack_12d0) {
        operator_delete(apuStack_12d8[0]);
      }
      if (apuStack_12f0[0] != auStack_12e8) {
        operator_delete(apuStack_12f0[0]);
      }
      if (apuStack_1308[0] != auStack_1300) {
        operator_delete(apuStack_1308[0]);
      }
    }
    if (param_3 != 2) {
      if (param_3 == 3 || param_3 == 0) {
        bVar11 = true;
      }
      else {
        bVar11 = false;
        FUN_002c84a8(apuStack_12c0,"method == DECOMP_LU || method == DECOMP_CHOLESKY");
        FUN_002c84a8(apuStack_12a8,"invert");
        FUN_002c84a8(apuStack_1290,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/lapack.cpp"
                    );
        FUN_002bfcc8(&uStack_10f8,0xffffff29,apuStack_12c0,apuStack_12a8,apuStack_1290,0x3d6);
        FUN_002c01e0(&uStack_10f8);
        FUN_002bfaa0(&uStack_10f8);
        if (apuStack_1290[0] != auStack_1288) {
          operator_delete(apuStack_1290[0]);
        }
        if (apuStack_12a8[0] != auStack_12a0) {
          operator_delete(apuStack_12a8[0]);
        }
        if (apuStack_12c0[0] != auStack_12b8) {
          operator_delete(apuStack_12c0[0]);
        }
      }
      (**(code **)(*param_2 + 0x44))(param_2,local_126c,local_126c,uVar3,0xffffffff,0,0);
      (**(code **)*param_2)(auStack_1240,param_2,0xffffffff);
      if (3 < local_126c) {
        local_1088 = auStack_1080;
        local_1084 = iVar8 * local_126c * local_126c;
        if ((int)local_1084 < 0x1009) {
          local_1084 = 0x1008;
        }
        else {
          local_1088 = operator_new__(local_1084);
        }
        local_11d8 = local_126c * iVar8;
        local_11e0 = local_1208 + 2;
        local_11ec = local_1088 + local_11d8 * local_126c;
        local_1208[0] = uVar3 + 0x42ff0000 | 0x4000;
        local_11dc = &local_11d8;
        local_1208[2] = local_126c;
        local_11fc = local_126c;
        local_1208[1] = 2;
        local_11f4 = 0;
        local_11e4 = 0;
        local_11f8 = local_1088;
        local_11f0 = local_1088;
        local_11e8 = local_11ec;
        local_11d4 = iVar8;
        FUN_002829f4(&uStack_10f8,local_1208);
        FUN_0029c588(&uStack_1278,&uStack_10f8);
        FUN_002829f4(auStack_1164,auStack_1240);
        memset(&uStack_10f8,0,0x20);
        local_10e0 = 0;
        local_10dc = 0;
        local_10e8 = 0;
        local_10e4 = 0;
        local_10f0 = 0;
        local_10ec = 0;
        uStack_10f8 = 0;
        local_10f4 = 0x3ff00000;
        FUN_0028ae28(auStack_1164,&uStack_10f8);
        if (param_3 == 0) {
          if (uVar3 == 5) {
            iVar8 = FUN_002c960c(local_11f8,local_11d8,local_126c,local_1230,local_1210,local_126c);
          }
          else {
            if (uVar3 != 6) goto LAB_002d24f0;
            iVar8 = FUN_002c9d58(local_11f8,local_11d8,local_126c,local_1230,local_1210,local_126c);
          }
          uVar3 = (uint)(iVar8 != 0);
        }
        else {
          if (uVar3 != 5) {
            bVar11 = false;
          }
          if (bVar11) {
            uVar3 = FUN_002ca310(local_11f8,local_11d8,local_126c,local_1230,local_1210,local_126c);
          }
          else {
LAB_002d24f0:
            uVar3 = FUN_002ca878(local_11f8,local_11d8,local_126c,local_1230,local_1210,local_126c);
          }
        }
        if (uVar3 == 0) {
          memset(&uStack_10f8,0,0x20);
          local_10e0 = 0;
          local_10dc = 0;
          uStack_10f8 = 0;
          local_10f4 = 0;
          local_10e8 = 0;
          local_10e4 = 0;
          local_10f0 = 0;
          local_10ec = 0;
          FUN_0029c3c0(auStack_1240,&uStack_10f8);
        }
        uVar30 = VectorUnsignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
        uVar29 = (undefined4)uVar30;
        FUN_00050150(local_1208);
        if (local_1088 != auStack_1080 && local_1088 != (undefined1 *)0x0) {
          operator_delete__(local_1088);
        }
        goto LAB_002d2556;
      }
      if (local_126c == 2) {
        pdVar9 = (double *)(local_1248[0] + (int)local_1268);
        if (uVar3 == 5) {
          fVar27 = *(float *)((int)pdVar9 + 4);
          fVar1 = *(float *)local_1268 * fVar27 - *(float *)((int)local_1268 + 4) * *(float *)pdVar9
          ;
          if (fVar1 == 0.0) goto LAB_002d2404;
          uVar29 = 0;
          fVar1 = 1.0 / fVar1;
          ((float *)(local_1210 + (int)local_1230))[1] = *(float *)local_1268 * fVar1;
          *(float *)local_1230 = fVar27 * fVar1;
          fVar27 = *(float *)pdVar9;
          *(float *)((int)local_1230 + 4) = -*(float *)((int)local_1268 + 4) * fVar1;
          *(float *)(local_1210 + (int)local_1230) = -fVar27 * fVar1;
        }
        else {
          dVar15 = pdVar9[1];
          dVar13 = *local_1268 * dVar15 - local_1268[1] * *pdVar9;
          if (dVar13 == 0.0) {
LAB_002d2404:
            memset(&local_1088,0,0x20);
            FUN_0029c3c0(auStack_1240,&local_1088);
            uVar29 = 0;
          }
          else {
            uVar29 = 0;
            dVar13 = 1.0 / dVar13;
            ((double *)(local_1210 + (int)local_1230))[1] = *local_1268 * dVar13;
            *local_1230 = dVar15 * dVar13;
            dVar15 = *pdVar9;
            local_1230[1] = -(local_1268[1] * dVar13);
            *(double *)(local_1210 + (int)local_1230) = -(dVar15 * dVar13);
          }
        }
      }
      else if (local_126c == 3) {
        pdVar9 = (double *)((int)local_1268 + local_1248[0]);
        if (uVar3 == 5) {
          pfVar6 = (float *)(local_1248[0] + (int)pdVar9);
          fVar18 = *(float *)pdVar9;
          fVar14 = pfVar6[2];
          fVar12 = *pfVar6;
          fVar16 = *(float *)(pdVar9 + 1);
          fVar31 = pfVar6[1];
          fVar20 = *(float *)((int)pdVar9 + 4);
          fVar26 = *(float *)((int)local_1268 + 4);
          fVar24 = *(float *)local_1268;
          fVar22 = *(float *)(local_1268 + 1);
          fVar2 = fVar20 * fVar14 - fVar16 * fVar31;
          fVar27 = fVar31 * fVar18 - fVar20 * fVar12;
          fVar1 = (fVar24 * fVar2 - (fVar14 * fVar18 - fVar16 * fVar12) * fVar26) + fVar22 * fVar27;
          if (fVar1 == 0.0) goto LAB_002d2404;
          pfVar7 = (float *)((int)local_1230 + local_1210);
          pfVar6 = (float *)(local_1210 + (int)pfVar7);
          fVar1 = 1.0 / fVar1;
          uVar29 = 0;
          *(float *)local_1230 = fVar2 * fVar1;
          *(float *)((int)local_1230 + 4) = (fVar31 * fVar22 - fVar14 * fVar26) * fVar1;
          *(float *)(local_1230 + 1) = (fVar16 * fVar26 - fVar20 * fVar22) * fVar1;
          *pfVar7 = (fVar16 * fVar12 - fVar14 * fVar18) * fVar1;
          pfVar7[1] = (fVar24 * fVar14 - fVar12 * fVar22) * fVar1;
          pfVar7[2] = (fVar18 * fVar22 - fVar24 * fVar16) * fVar1;
          *pfVar6 = fVar27 * fVar1;
          pfVar6[1] = (fVar26 * fVar12 - fVar24 * fVar31) * fVar1;
          pfVar6[2] = (fVar24 * fVar20 - fVar26 * fVar18) * fVar1;
        }
        else {
          pdVar5 = (double *)(local_1248[0] + (int)pdVar9);
          dVar21 = *pdVar9;
          dVar17 = pdVar5[2];
          dVar15 = *pdVar5;
          dVar19 = pdVar9[2];
          dVar13 = pdVar5[1];
          dVar23 = pdVar9[1];
          dVar28 = local_1268[1];
          dVar32 = *local_1268;
          dVar33 = local_1268[2];
          dVar34 = dVar23 * dVar17 - dVar19 * dVar13;
          dVar35 = dVar13 * dVar21 - dVar23 * dVar15;
          dVar25 = (dVar32 * dVar34 - (dVar17 * dVar21 - dVar19 * dVar15) * dVar28) +
                   dVar33 * dVar35;
          if (dVar25 == 0.0) goto LAB_002d2404;
          pdVar5 = (double *)((int)local_1230 + local_1210);
          pdVar9 = (double *)(local_1210 + (int)pdVar5);
          uVar29 = 0;
          dVar25 = 1.0 / dVar25;
          *local_1230 = dVar34 * dVar25;
          local_1230[1] = (dVar13 * dVar33 - dVar17 * dVar28) * dVar25;
          local_1230[2] = (dVar19 * dVar28 - dVar23 * dVar33) * dVar25;
          *pdVar5 = (dVar19 * dVar15 - dVar17 * dVar21) * dVar25;
          pdVar5[1] = (dVar32 * dVar17 - dVar15 * dVar33) * dVar25;
          pdVar5[2] = (dVar21 * dVar33 - dVar32 * dVar19) * dVar25;
          *pdVar9 = dVar35 * dVar25;
          pdVar9[1] = (dVar28 * dVar15 - dVar32 * dVar13) * dVar25;
          pdVar9[2] = (dVar32 * dVar23 - dVar28 * dVar21) * dVar25;
        }
      }
      else if (uVar3 == 5) {
        if (*(float *)local_1268 == 0.0) goto LAB_002d2404;
        uVar29 = 0;
        *(float *)local_1230 = 1.0 / *(float *)local_1268;
      }
      else {
        if (*local_1268 == 0.0) goto LAB_002d2404;
        uVar29 = 0;
        *local_1230 = 1.0 / *local_1268;
      }
LAB_002d2556:
      FUN_00050150(auStack_1240);
      goto LAB_002d27ac;
    }
    local_1088 = auStack_1080;
    local_1084 = iVar8 * (local_126c + local_126c * local_126c * 2) + 8;
    if (local_1084 < 0x1009) {
      local_1084 = 0x1008;
    }
    else {
      local_1088 = operator_new__(local_1084);
    }
    FUN_002c95a8(local_1208,local_126c,local_126c,uVar3,-iVar8 & (uint)(local_1088 + iVar8 + -1));
    FUN_002c95a8(local_11d0,local_126c,1,uVar3,local_11f8 + iVar8 * local_126c * local_126c);
    FUN_002c95a8(auStack_1164,local_126c,local_126c,uVar3,
                 (double *)(local_126c * iVar8 + (int)local_11c0));
    FUN_0028297c(apuStack_1290,&uStack_1278);
    FUN_002829f4(auStack_1240,local_11d0);
    FUN_002829f4(&uStack_10f8,auStack_1164);
    FUN_002d0e98(apuStack_1290,auStack_1240,&uStack_10f8,0xffffffff,0xffffffff);
    FUN_0028297c(auStack_1240,auStack_1164);
    FUN_002829f4(&uStack_10f8,local_1208);
    FUN_00287cd4(auStack_1240,&uStack_10f8);
    FUN_0028297c(apuStack_12c0,local_11d0);
    FUN_0028297c(apuStack_12a8,local_1208);
    FUN_0028297c(apuStack_1290,auStack_1164);
    local_10d0 = &local_10f0;
    local_10cc = &local_10c8;
    local_10c4 = 0;
    local_10c8 = 0;
    local_10ec = 0;
    uStack_10f8 = 0x42ff0000;
    local_10f0 = 0;
    local_10f4 = 0;
    local_10d8 = 0;
    local_10dc = 0;
    local_10e0 = 0;
    local_10e8 = 0;
    local_10e4 = 0;
    local_10d4 = 0;
    FUN_0028297c(auStack_1240,&uStack_10f8);
    FUN_002d17e4(apuStack_12c0,apuStack_12a8,apuStack_1290,auStack_1240,param_2);
  }
  FUN_00050150(&uStack_10f8);
  if (uVar3 == 5) {
    if (*(float *)local_11c0 < 1.1920929e-07) goto LAB_002d2784;
    uVar29 = SUB84((double)(*(float *)((int)local_11c0 + local_126c * 4 + -4) / *(float *)local_11c0
                           ),0);
  }
  else if (2.220446049250313e-16 <= *local_11c0) {
    uVar29 = SUB84(local_11c0[local_126c + -1] / *local_11c0,0);
  }
  else {
LAB_002d2784:
    uVar29 = 0;
  }
  FUN_00050150(auStack_1164);
  FUN_00050150(local_11d0);
  FUN_00050150(local_1208);
  if (local_1088 != auStack_1080 && local_1088 != (undefined1 *)0x0) {
    operator_delete__(local_1088);
  }
LAB_002d27ac:
  if (local_1264 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_1264);
      iVar8 = *local_1264;
      bVar11 = (bool)hasExclusiveAccess(local_1264);
    } while (!bVar11);
    *local_1264 = iVar8 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar8 == 1) {
      FUN_0028289c(&uStack_1278);
    }
  }
  iVar8 = 0;
  local_1258 = 0;
  local_125c = 0;
  local_1260 = 0;
  local_1268 = (double *)0x0;
  if (0 < local_1274) {
    puVar4 = (undefined4 *)(local_1250 + -4);
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_1274);
  }
  local_1264 = (int *)0x0;
  if (local_124c != local_1248) {
    FUN_0027f94c();
  }
  return uVar29;
}

