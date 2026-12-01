// rea decompile_all
// name: FUN_002cf468
// address: 0x2cf468
// body: available
// range: 0x2cf468-0x2cfd2b inclusive
// range: 0x2cfd5c-0x2d0085 inclusive
// range: 0x2d00a4-0x2d0419 inclusive
// range: 0x2d0454-0x2d05f1 inclusive
// range: 0x2d064a-0x2d065f inclusive
// range: 0x2d06ee-0x2d0709 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x002cfe06 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_002cf468(undefined4 *param_1,undefined4 *param_2,int *param_3,uint param_4)

{
  float fVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  double *pdVar13;
  float *pfVar14;
  int iVar15;
  double *pdVar16;
  uint uVar17;
  bool bVar18;
  float fVar19;
  undefined8 in_d0;
  undefined4 uVar22;
  double dVar20;
  double dVar21;
  float fVar23;
  float fVar24;
  double dVar25;
  float fVar26;
  float fVar27;
  double dVar28;
  float fVar29;
  double dVar30;
  float fVar31;
  double dVar32;
  float fVar33;
  double dVar34;
  double dVar35;
  float fVar36;
  float fVar37;
  double dVar38;
  float fVar39;
  float fVar40;
  double dVar41;
  float fVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  float fVar46;
  float fVar47;
  double dVar48;
  double dVar49;
  uint local_1408;
  uint local_13e4;
  undefined1 *local_13d8;
  int local_13d4;
  uint *local_13cc;
  undefined1 *apuStack_13c0 [2];
  undefined1 auStack_13b8 [16];
  undefined1 *apuStack_13a8 [2];
  undefined1 auStack_13a0 [16];
  undefined1 *apuStack_1390 [2];
  undefined1 auStack_1388 [16];
  undefined1 *apuStack_1378 [2];
  undefined1 auStack_1370 [16];
  undefined1 *apuStack_1360 [2];
  undefined1 auStack_1358 [16];
  undefined1 *apuStack_1348 [2];
  undefined1 auStack_1340 [16];
  undefined1 *apuStack_1330 [2];
  undefined1 auStack_1328 [16];
  undefined1 *apuStack_1318 [2];
  undefined1 auStack_1310 [16];
  undefined1 *apuStack_1300 [2];
  undefined1 auStack_12f8 [16];
  uint local_12e8;
  int local_12e4;
  uint local_12e0;
  uint local_12dc;
  double *local_12d8;
  int *local_12d4;
  undefined4 local_12d0;
  undefined4 local_12cc;
  undefined4 local_12c8;
  int local_12c0;
  int *local_12bc;
  int local_12b8 [2];
  uint uStack_12b0;
  int local_12ac;
  undefined4 local_12a8;
  uint local_12a4;
  double *local_12a0;
  int *local_129c;
  undefined4 local_1298;
  undefined4 local_1294;
  undefined4 local_1290;
  undefined4 local_128c;
  int local_1288;
  int *local_1284;
  int local_1280 [2];
  uint uStack_1278;
  int local_1274;
  undefined4 local_1270;
  uint local_126c;
  double *local_1268;
  int *local_1264;
  undefined4 local_1260;
  undefined4 local_125c;
  undefined4 local_1258;
  undefined4 local_1254;
  undefined4 *local_1250;
  undefined4 *local_124c;
  undefined4 local_1248;
  undefined4 local_1244;
  undefined1 auStack_1240 [4];
  int local_123c;
  undefined4 local_1230;
  int *local_122c;
  undefined4 local_1228;
  undefined4 local_1224;
  undefined4 local_1220;
  int local_1218;
  undefined1 *local_1214;
  undefined1 local_1210 [8];
  uint local_1208;
  int local_1204;
  uint local_1200;
  uint local_11fc;
  uint local_11f8;
  int *local_11f4;
  uint local_11f0;
  int local_11ec;
  int local_11e8;
  undefined4 local_11e4;
  uint *local_11e0;
  uint *local_11dc;
  uint local_11d8;
  int local_11d4;
  uint auStack_11d0 [3];
  uint local_11c4;
  uint local_11c0;
  undefined4 local_11bc;
  uint local_11b8;
  int local_11b4;
  int local_11b0;
  undefined4 local_11ac;
  uint *local_11a8;
  uint *local_11a4;
  uint local_11a0;
  int local_119c;
  undefined1 auStack_1164 [16];
  undefined4 local_1154;
  uint auStack_10f8 [3];
  uint local_10ec;
  uint local_10e8;
  int local_10e4;
  uint local_10e0;
  int local_10dc;
  int local_10d8;
  int local_10d4;
  uint *local_10d0;
  int *local_10cc;
  int local_10c8;
  int local_10c4;
  undefined1 *local_1088;
  uint local_1084;
  undefined1 auStack_1080 [8];
  double *local_1078;
  int local_1058;
  
  (**(code **)*param_1)(&local_12e8,param_1,0xffffffff);
  (**(code **)*param_2)(&uStack_12b0,param_2,0xffffffff);
  uVar7 = local_12e8;
  uVar10 = param_4 & 0x10;
  uVar5 = local_12e8 & 0xfff;
  if ((uVar5 != (uStack_12b0 & 0xfff)) || (1 < uVar5 - 5)) {
    FUN_002c84a8(apuStack_13c0,"type == _src2.type() && (type == CV_32F || type == CV_64F)");
    FUN_002c84a8(apuStack_13a8,"solve");
    FUN_002c84a8(apuStack_1390,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/lapack.cpp"
                );
    FUN_002bfcc8(auStack_11d0,0xffffff29,apuStack_13c0,apuStack_13a8);
    FUN_002c01e0(auStack_11d0);
    FUN_002bfaa0(auStack_11d0);
    if (apuStack_1390[0] != auStack_1388) {
      operator_delete(apuStack_1390[0]);
    }
    if (apuStack_13a8[0] != auStack_13a0) {
      operator_delete(apuStack_13a8[0]);
    }
    if (apuStack_13c0[0] != auStack_13b8) {
      operator_delete(apuStack_13c0[0]);
    }
  }
  param_4 = param_4 & 0xffffffef;
  if ((param_4 == 3 || param_4 == 0) && (uVar10 == 0)) {
    local_1408 = local_12dc;
    if (local_12e0 != local_12dc) {
      FUN_002c84a8(apuStack_1378,
                   "(method != DECOMP_LU && method != DECOMP_CHOLESKY) || is_normal || src.rows == src.cols"
                  );
      FUN_002c84a8(apuStack_1360,"solve");
      FUN_002c84a8(apuStack_1348,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/lapack.cpp"
                  );
      FUN_002bfcc8(auStack_1164,0xffffff29,apuStack_1378,apuStack_1360);
      FUN_002c01e0(auStack_1164);
      FUN_002bfaa0(auStack_1164);
      if (apuStack_1348[0] != auStack_1340) {
        operator_delete(apuStack_1348[0]);
      }
      if (apuStack_1360[0] != auStack_1358) {
        operator_delete(apuStack_1360[0]);
      }
      if (apuStack_1378[0] != auStack_1370) {
        operator_delete(apuStack_1378[0]);
      }
      goto LAB_002cf608;
    }
  }
  else {
LAB_002cf608:
    local_1408 = local_12e0;
  }
  uVar2 = local_12dc;
  uVar11 = (uint)(uVar10 == 0);
  uVar17 = (uint)(uVar10 == 0 && (param_4 == 3 || param_4 == 0));
  if ((((uVar17 != 0) && ((int)local_1408 < 4)) && (local_1408 == local_12dc)) && (local_12a4 == 1))
  {
    (**(code **)(*param_3 + 0x44))(param_3,local_1408,1,local_12e8 & 0xfff);
    (**(code **)*param_3)(&local_1088,param_3,0xffffffff);
    if (local_12e0 == 2) {
      pdVar16 = (double *)(local_12b8[0] + (int)local_12d8);
      if (uVar5 == 5) {
        fVar40 = *(float *)((int)local_12d8 + 4);
        fVar24 = *(float *)((int)pdVar16 + 4);
        fVar1 = *(float *)local_12d8 * fVar24 - fVar40 * *(float *)pdVar16;
        if (fVar1 == 0.0) goto LAB_002d0282;
        fVar23 = *(float *)(local_1280[0] + (int)local_12a0);
        fVar1 = 1.0 / fVar1;
        fVar27 = *(float *)local_12a0;
        *(float *)(local_1058 + (int)local_1078) =
             (*(float *)local_12d8 * fVar23 - *(float *)pdVar16 * fVar27) * fVar1;
        *(float *)local_1078 = (fVar24 * fVar27 - fVar40 * fVar23) * fVar1;
      }
      else {
        dVar45 = local_12d8[1];
        dVar20 = pdVar16[1];
        dVar25 = *local_12d8 * dVar20 - dVar45 * *pdVar16;
        if (dVar25 == 0.0) {
LAB_002d0282:
          uVar17 = 0;
        }
        else {
          dVar28 = *(double *)(local_1280[0] + (int)local_12a0);
          dVar25 = 1.0 / dVar25;
          dVar30 = *local_12a0;
          *(double *)(local_1058 + (int)local_1078) =
               (*local_12d8 * dVar28 - *pdVar16 * dVar30) * dVar25;
          *local_1078 = (dVar20 * dVar30 - dVar45 * dVar28) * dVar25;
        }
      }
    }
    else if (local_12e0 == 3) {
      pdVar16 = (double *)((int)local_12d8 + local_12b8[0]);
      if (uVar5 == 5) {
        pfVar14 = (float *)(local_12b8[0] + (int)pdVar16);
        fVar39 = *(float *)(pdVar16 + 1);
        fVar33 = *pfVar14;
        fVar26 = pfVar14[2];
        fVar46 = *(float *)pdVar16;
        fVar31 = pfVar14[1];
        fVar23 = *(float *)((int)pdVar16 + 4);
        fVar36 = *(float *)((int)local_12d8 + 4);
        fVar42 = *(float *)local_12d8;
        fVar24 = fVar26 * fVar46 - fVar39 * fVar33;
        fVar47 = *(float *)(local_12d8 + 1);
        fVar40 = fVar23 * fVar26 - fVar39 * fVar31;
        fVar27 = fVar31 * fVar46 - fVar23 * fVar33;
        fVar1 = (fVar42 * fVar40 - fVar36 * fVar24) + fVar47 * fVar27;
        if (fVar1 == 0.0) goto LAB_002d0282;
        fVar19 = *(float *)local_12a0;
        fVar29 = *(float *)((int)local_12a0 + local_1280[0]);
        fVar37 = *(float *)(local_1280[0] + (int)local_12a0 + local_1280[0]);
        fVar33 = fVar46 * fVar37 - fVar33 * fVar29;
        fVar1 = 1.0 / fVar1;
        *(float *)local_1078 =
             ((fVar40 * fVar19 - (fVar26 * fVar29 - fVar39 * fVar37) * fVar36) +
             (fVar31 * fVar29 - fVar23 * fVar37) * fVar47) * fVar1;
        *(float *)((int)local_1078 + local_1058) =
             (((fVar26 * fVar29 - fVar39 * fVar37) * fVar42 - fVar24 * fVar19) + fVar47 * fVar33) *
             fVar1;
        *(float *)(local_1058 + (int)local_1078 + local_1058) =
             (((fVar23 * fVar37 - fVar31 * fVar29) * fVar42 - fVar36 * fVar33) + fVar27 * fVar19) *
             fVar1;
      }
      else {
        pdVar13 = (double *)(local_12b8[0] + (int)pdVar16);
        dVar30 = *pdVar16;
        dVar25 = pdVar13[2];
        dVar20 = *pdVar13;
        dVar28 = pdVar16[2];
        dVar43 = pdVar13[1];
        dVar32 = pdVar16[1];
        dVar34 = local_12d8[1];
        dVar41 = *local_12d8;
        dVar38 = local_12d8[2];
        dVar48 = dVar32 * dVar25 - dVar28 * dVar43;
        dVar49 = dVar43 * dVar30 - dVar32 * dVar20;
        dVar45 = (dVar41 * dVar48 - (dVar25 * dVar30 - dVar28 * dVar20) * dVar34) + dVar38 * dVar49;
        if (dVar45 == 0.0) goto LAB_002d0282;
        dVar21 = *local_12a0;
        dVar45 = 1.0 / dVar45;
        dVar44 = *(double *)((int)local_12a0 + local_1280[0]);
        dVar35 = *(double *)(local_1280[0] + (int)local_12a0 + local_1280[0]);
        *local_1078 = (dVar48 * dVar21 + (dVar43 * dVar38 - dVar25 * dVar34) * dVar44 +
                      (dVar28 * dVar34 - dVar32 * dVar38) * dVar35) * dVar45;
        *(double *)((int)local_1078 + local_1058) =
             ((dVar28 * dVar20 - dVar25 * dVar30) * dVar21 +
              (dVar41 * dVar25 - dVar20 * dVar38) * dVar44 +
             (dVar30 * dVar38 - dVar41 * dVar28) * dVar35) * dVar45;
        *(double *)(local_1058 + (int)local_1078 + local_1058) =
             (dVar49 * dVar21 + (dVar34 * dVar20 - dVar41 * dVar43) * dVar44 +
             (dVar41 * dVar32 - dVar34 * dVar30) * dVar35) * dVar45;
      }
    }
    else if (uVar5 == 5) {
      if (*(float *)local_12d8 == 0.0) goto LAB_002d0282;
      *(float *)local_1078 = *(float *)local_12a0 / *(float *)local_12d8;
    }
    else {
      if (*local_12d8 == 0.0) goto LAB_002d0282;
      *local_1078 = *local_12a0 / *local_12d8;
    }
    FUN_00050150(&local_1088);
    goto LAB_002cfa12;
  }
  bVar18 = param_4 != 4;
  uVar17 = local_12a4;
  if (bVar18) {
    uVar17 = param_4 - 1;
  }
  if (bVar18) {
    uVar17 = LZCOUNT(uVar17);
  }
  if (bVar18) {
    uVar17 = uVar17 >> 5;
  }
  else {
    param_4 = 1;
  }
  if (!bVar18) {
    uVar17 = param_4;
  }
  iVar6 = ((int)uVar5 >> 3) + 1 << (0xba50U >> ((uVar7 & 7) << 1) & 3);
  local_13e4 = local_12dc * iVar6;
  uVar7 = local_13e4 + 0xf & 0xfffffff0;
  bVar18 = (uVar11 & uVar17) != 0;
  if (bVar18) {
    uVar11 = local_1408;
  }
  local_1088 = auStack_1080;
  local_1084 = 0x1008;
  uVar12 = uVar7;
  if (bVar18) {
    uVar12 = iVar6 * uVar11 + 0xf & 0xfffffff0;
  }
  local_1250 = &local_1270;
  uStack_1278 = uStack_12b0;
  local_126c = local_12a4;
  local_1270 = local_12a8;
  local_1268 = local_12a0;
  local_1260 = local_1298;
  local_125c = local_1294;
  local_1258 = local_1290;
  local_124c = &local_1248;
  local_1254 = local_128c;
  local_1274 = local_12ac;
  local_1264 = local_129c;
  local_1244 = 0;
  local_1248 = 0;
  if (local_129c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_129c);
      bVar18 = (bool)hasExclusiveAccess(local_129c);
    } while (!bVar18);
    *local_129c = *local_129c + 1;
    DataMemoryBarrier(0x1b);
  }
  if (2 < local_12ac) {
    local_1274 = 0;
    FUN_00288510(&uStack_1278,&uStack_12b0);
  }
  (**(code **)(*param_3 + 0x44))(param_3,local_12dc,local_126c,local_12e8 & 0xfff);
  (**(code **)*param_3)(auStack_1240,param_3,0xffffffff);
  if ((int)local_1408 < (int)uVar2) {
    FUN_002c84a8(apuStack_1330,"The function can not solve under-determined linear systems");
    FUN_002c84a8(apuStack_1318,"solve");
    FUN_002c84a8(apuStack_1300,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/lapack.cpp"
                );
    FUN_002bfcc8(auStack_10f8,0xfffffffb,apuStack_1330,apuStack_1318);
    FUN_002c01e0(auStack_10f8);
    FUN_002bfaa0(auStack_10f8);
    if (apuStack_1300[0] != auStack_12f8) {
      operator_delete(apuStack_1300[0]);
    }
    if (apuStack_1318[0] != auStack_1310) {
      operator_delete(apuStack_1318[0]);
    }
    if (apuStack_1330[0] != auStack_1328) {
      operator_delete(apuStack_1330[0]);
    }
LAB_002cf784:
    if (uVar10 == 0) {
      if (uVar17 == 0) goto LAB_002cfb40;
      iVar15 = uVar2 * uVar12;
      uVar10 = param_4 - 1;
      local_13d8 = (undefined1 *)0x0;
    }
    else {
      if (param_4 == 1) {
        param_4 = 2;
        uVar10 = 1;
      }
      else {
        uVar10 = param_4 - 1;
      }
      local_1408 = uVar2;
      local_13d8 = (undefined1 *)0x1;
      iVar15 = iVar6 * local_12a4 * uVar2 + uVar2 * uVar12;
    }
    local_13d4 = uVar2 * uVar12;
    uVar11 = iVar15 + 0x20;
    if (uVar10 < 2) goto LAB_002cfb5e;
  }
  else {
    if (local_1408 != uVar2) goto LAB_002cf784;
    if (param_4 == 1) {
      local_13d4 = local_1408 * uVar12;
      local_13d8 = (undefined1 *)0x0;
      uVar11 = local_13d4 + 0x20;
    }
    else {
LAB_002cfb40:
      local_13d8 = (undefined1 *)0x0;
      local_13d4 = uVar12 * local_1408;
      uVar11 = local_13d4 + 0x20;
      if (1 < param_4 - 1) goto LAB_002cf7c6;
    }
LAB_002cfb5e:
    uVar11 = uVar11 + uVar7 * uVar2 + local_13e4 * 5 + 0x20 + local_12a4 * 8;
  }
LAB_002cf7c6:
  if (local_1084 < uVar11) {
    if (local_1088 != auStack_1080) {
      if (local_1088 != (undefined1 *)0x0) {
        operator_delete__(local_1088);
      }
      local_1088 = auStack_1080;
    }
    local_1084 = uVar11;
    if (uVar11 < 0x1009) {
      puVar3 = auStack_1080;
    }
    else {
      puVar3 = operator_new__(uVar11);
      local_1088 = puVar3;
    }
  }
  else {
    puVar3 = local_1088;
  }
  uVar11 = (uint)(puVar3 + 0xf) & 0xfffffff0;
  local_11dc = &local_11d8;
  local_1204 = 2;
  local_11e0 = &local_1200;
  local_1208 = 0;
  local_1200 = local_1408;
  uVar10 = uVar5 + 0x42ff0000;
  local_11fc = uVar2;
  local_11f4 = (int *)0x0;
  local_11e4 = 0;
  local_11d8 = local_13e4;
  if (uVar12 == 0) {
    local_1208 = uVar10 | 0x4000;
    local_11ec = 0;
  }
  else {
    if (local_1408 == 1) {
      local_11ec = 0;
      local_1208 = 0x4000;
    }
    else {
      local_11d8 = uVar12;
      if (uVar12 == local_13e4) {
        local_11ec = 0;
        local_1208 = 0x4000;
      }
      else {
        local_11ec = local_13e4 - uVar12;
      }
    }
    local_1208 = local_1208 | uVar10;
  }
  local_11e8 = local_1408 * local_11d8 + uVar11;
  local_11ec = local_11ec + local_11e8;
  uVar22 = (undefined4)((ulonglong)in_d0 >> 0x20);
  local_11f8 = uVar11;
  local_11f0 = uVar11;
  local_11d4 = iVar6;
  if (local_13d8 == (undefined1 *)0x0) {
    if (param_4 == 1) {
      local_10cc = &local_10c8;
      local_10d0 = auStack_10f8 + 2;
      auStack_10f8[1] = 2;
      auStack_10f8[2] = uVar2;
      local_10ec = local_1408;
      local_10e4 = (int)local_13d8;
      local_10dc = (int)local_13d8;
      local_10d8 = (int)local_13d8;
      local_10d4 = (int)local_13d8;
      local_10c4 = (int)local_13d8;
      local_10c8 = (int)local_13d8;
      if (uVar12 == 0) {
        auStack_10f8[0] = uVar10 | 0x4000;
      }
      else {
        if ((uVar2 == 1) || (uVar12 == local_1408 * iVar6)) {
          auStack_10f8[0] = 0x4000;
        }
        else {
          auStack_10f8[0] = 0;
        }
        auStack_10f8[0] = auStack_10f8[0] | uVar10;
      }
      local_10e8 = uVar11;
      local_10e0 = uVar11;
      FUN_0012aa90(&local_1208,auStack_10f8);
      FUN_00050150(auStack_10f8);
      FUN_0028297c(auStack_1164,&local_12e8);
      FUN_002829f4(auStack_10f8,&local_1208);
      FUN_00287cd4(auStack_1164,auStack_10f8);
      local_13d4 = local_13d4 + uVar11;
    }
    else {
      FUN_002829f4(auStack_10f8,&local_1208);
      FUN_0029c588(&local_12e8,auStack_10f8);
      if (param_4 == 3 || param_4 == 0) {
        FUN_002829f4(auStack_10f8,auStack_1240);
        FUN_0029c588(&uStack_1278,auStack_10f8);
        goto LAB_002cfcd4;
      }
LAB_002cf886:
      local_13d4 = local_13d4 + uVar11;
      if (param_4 == 3) {
        if (uVar5 == 5) {
          uVar17 = FUN_002ca310(local_11f8,local_11d8,uVar2,local_1230);
        }
        else {
          uVar17 = FUN_002ca878();
        }
        goto LAB_002cf8b0;
      }
    }
LAB_002cfe24:
    local_13cc = auStack_11d0 + 2;
    local_13d8 = auStack_1164;
    auStack_11d0[0] = 0;
    local_11c0 = local_13d4 + 0xfU & 0xfffffff0;
    local_11a4 = &local_11a0;
    auStack_11d0[2] = uVar2;
    local_11c4 = uVar2;
    auStack_11d0[1] = 2;
    local_11bc = 0;
    local_11a8 = local_13cc;
    local_11ac = 0;
    if (uVar7 == 0) {
      auStack_11d0[0] = uVar10 | 0x4000;
      local_11b4 = 0;
    }
    else {
      if ((uVar2 == 1) || (local_13e4 == uVar7)) {
        local_11b4 = 0;
        auStack_11d0[0] = 0x4000;
      }
      else {
        local_11b4 = local_13e4 - uVar7;
        local_13e4 = uVar7;
      }
      auStack_11d0[0] = uVar10 | auStack_11d0[0];
    }
    local_11a0 = local_13e4;
    local_11b0 = local_13e4 * uVar2 + local_11c0;
    local_11b4 = local_11b0 + local_11b4;
    local_11b8 = local_11c0;
    local_119c = iVar6;
    FUN_002c95a8(local_13d8,uVar2,1,uVar5);
    auStack_10f8[0] = 0x42ff0000;
    if (param_4 == 2) {
      if (uVar5 == 5) {
        FUN_002cac40(local_11f8,local_11d8,local_1154,local_11c0);
      }
      else {
        FUN_002cbea8();
      }
      FUN_0012aa90(auStack_10f8,auStack_11d0);
    }
    else {
      if (uVar5 == 5) {
        FUN_002ccdc8(0,uVar22,0x34800000,local_11f8,local_11d8,local_1154);
      }
      else {
        FUN_002ce470(0,uVar22,0);
      }
      FUN_0012aa90(auStack_10f8,&local_1208);
    }
    if (uVar5 == 5) {
      FUN_002c8b08(local_1408,uVar2,local_1154,1);
    }
    else {
      FUN_002c8510(local_1408,uVar2,local_1154,1);
    }
    uVar17 = 1;
    FUN_00050150(auStack_10f8);
    FUN_00050150(local_13d8);
    FUN_00050150(auStack_11d0);
  }
  else {
    FUN_0028297c(auStack_1164,&local_12e8);
    FUN_002829f4(auStack_10f8,&local_1208);
    uVar4 = FUN_00282bf4();
    FUN_002f7c20(0,auStack_1164,auStack_10f8,1,uVar4);
    if (param_4 != 3 && param_4 != 0) {
      FUN_002c95a8(auStack_1164,uVar2,local_12a4,uVar5);
      local_13d4 = iVar6 * local_12a4 * uVar2 + local_13d4 + uVar11;
      FUN_0028297c(apuStack_1330,&local_12e8);
      FUN_0028297c(apuStack_1318,&uStack_1278);
      auStack_10f8[0] = 0x42ff0000;
      FUN_0028297c();
      FUN_002829f4(auStack_11d0,auStack_1164);
      FUN_002f53c8(0,uVar22,0,apuStack_1330,apuStack_1318,apuStack_1300,auStack_11d0);
      FUN_00050150(auStack_10f8);
      FUN_0012aa90(&uStack_1278,auStack_1164);
      FUN_00050150(auStack_1164);
      goto LAB_002cfe24;
    }
    FUN_0028297c(apuStack_1318,&local_12e8);
    FUN_0028297c(apuStack_1300,&uStack_1278);
    auStack_10f8[0] = 0x42ff0000;
    FUN_0028297c(auStack_11d0);
    FUN_002829f4(auStack_1164,auStack_1240);
    FUN_002f53c8(0,uVar22,0,apuStack_1318,apuStack_1300,auStack_11d0,auStack_1164);
    FUN_00050150(auStack_10f8);
LAB_002cfcd4:
    if (param_4 != 0) goto LAB_002cf886;
    if (uVar5 == 5) {
      iVar6 = FUN_002c960c(local_11f8,local_11d8,uVar2,local_1230);
    }
    else {
      iVar6 = FUN_002c9d58();
    }
    uVar17 = (uint)(iVar6 != 0);
LAB_002cf8b0:
    if (uVar17 == 0) {
      memset(auStack_10f8,0,0x20);
      auStack_10f8[0] = 0;
      auStack_10f8[1] = 0;
      FUN_0029c3c0(auStack_1240,auStack_10f8);
    }
  }
  if (local_11f4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_11f4);
      iVar6 = *local_11f4;
      bVar18 = (bool)hasExclusiveAccess(local_11f4);
    } while (!bVar18);
    *local_11f4 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&local_1208);
    }
  }
  iVar6 = 0;
  local_11e8 = 0;
  local_11ec = 0;
  local_11f0 = 0;
  local_11f8 = 0;
  if (0 < local_1204) {
    puVar8 = local_11e0 + -1;
    do {
      puVar8 = puVar8 + 1;
      *puVar8 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_1204);
  }
  local_11f4 = (int *)0x0;
  if (local_11dc != &local_11d8) {
    FUN_0027f94c();
  }
  if (local_122c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_122c);
      iVar6 = *local_122c;
      bVar18 = (bool)hasExclusiveAccess(local_122c);
    } while (!bVar18);
    *local_122c = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(auStack_1240);
    }
  }
  iVar6 = 0;
  local_1220 = 0;
  local_1224 = 0;
  local_1228 = 0;
  local_1230 = 0;
  if (0 < local_123c) {
    puVar9 = (undefined4 *)(local_1218 + -4);
    do {
      puVar9 = puVar9 + 1;
      *puVar9 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_123c);
  }
  local_122c = (int *)0x0;
  if (local_1214 != local_1210) {
    FUN_0027f94c();
  }
  if (local_1264 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_1264);
      iVar6 = *local_1264;
      bVar18 = (bool)hasExclusiveAccess(local_1264);
    } while (!bVar18);
    *local_1264 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&uStack_1278);
    }
  }
  iVar6 = 0;
  local_1258 = 0;
  local_125c = 0;
  local_1260 = 0;
  local_1268 = (double *)0x0;
  if (0 < local_1274) {
    puVar9 = local_1250 + -1;
    do {
      puVar9 = puVar9 + 1;
      *puVar9 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_1274);
  }
  local_1264 = (int *)0x0;
  if (local_124c != &local_1248) {
    FUN_0027f94c();
  }
  if (local_1088 != (undefined1 *)0x0 && local_1088 != auStack_1080) {
    operator_delete__(local_1088);
  }
LAB_002cfa12:
  if (local_129c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_129c);
      iVar6 = *local_129c;
      bVar18 = (bool)hasExclusiveAccess(local_129c);
    } while (!bVar18);
    *local_129c = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&uStack_12b0);
    }
  }
  iVar6 = 0;
  local_1290 = 0;
  local_1294 = 0;
  local_1298 = 0;
  local_12a0 = (double *)0x0;
  if (0 < local_12ac) {
    puVar9 = (undefined4 *)(local_1288 + -4);
    do {
      puVar9 = puVar9 + 1;
      *puVar9 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_12ac);
  }
  local_129c = (int *)0x0;
  if (local_1284 != local_1280) {
    FUN_0027f94c();
  }
  if (local_12d4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_12d4);
      iVar6 = *local_12d4;
      bVar18 = (bool)hasExclusiveAccess(local_12d4);
    } while (!bVar18);
    *local_12d4 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&local_12e8);
    }
  }
  iVar6 = 0;
  local_12c8 = 0;
  local_12cc = 0;
  local_12d0 = 0;
  local_12d8 = (double *)0x0;
  if (0 < local_12e4) {
    puVar9 = (undefined4 *)(local_12c0 + -4);
    do {
      puVar9 = puVar9 + 1;
      *puVar9 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_12e4);
  }
  local_12d4 = (int *)0x0;
  if (local_12bc != local_12b8) {
    FUN_0027f94c();
  }
  return uVar17;
}

